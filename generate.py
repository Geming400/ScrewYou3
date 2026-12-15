"""Used to generate everything in the './src/generated' folder
"""

from dataclasses import dataclass
from enum import Enum
from pathlib import Path
import re
import argparse
import os
import time
from typing import Final, Iterable, Literal, Optional, Self, TypeAlias, cast, overload
    

parser = argparse.ArgumentParser(
    description='Used to generated "./src/generated/"'
)

parser.add_argument("bindings_path", help="The path where the bindings for a game version is located. Those can be fetched from 'https://github.com/geode-sdk/bindings'")
parser.add_argument("-o", "--output", default="./src/",
                    help="The location of the output")

SKIP_VIRTUAL_FUNCS: Final[bool] = False


class ScrewYou3Macro(str, Enum):
    BEGIN = "SCREWYOU3_HOOK_BEGIN"
    HOOK = "SCREWYOU3_HOOK"
    FUNC_HOOK = "SCREWYOU3_HOOK_IMPL"
    MENULAYER_FUNC_HOOK = "SCREWYOU3_MENULAYER_CUSTOM_INIT"
    END = "SCREWYOU3_HOOK_END"
    
class Param:
    NULLPTR_POINTER: Final[str] = "nullptr"
    NULLPTR_REFERENCE: Final[str] = "*(int*)0)" # fire
    NUMERIC_TYPES: Final[tuple[str, ...]] = (
        "char", "signed char", "unsigned char",
        "short", "unsigned short",
        "int", "unsigned int",
        "long", "unsigned long",
        "long long", "unsigned long long",
        "float", "double", "long double",

        "int8_t", "uint8_t",
        "int16_t", "uint16_t",
        "int32_t", "uint32_t",
        "int64_t", "uint64_t", "size_t",

        "int_least8_t", "uint_least8_t",
        "int_least16_t", "uint_least16_t",
        "int_least32_t", "uint_least32_t",
        "int_least64_t", "uint_least64_t",

        "int_fast8_t", "uint_fast8_t",
        "int_fast16_t", "uint_fast16_t",
        "int_fast32_t", "uint_fast32_t",
        "int_fast64_t", "uint_fast64_t",

        "intmax_t", "uintmax_t",
        "intptr_t", "uintptr_t"
    )
    STRING_TYPES: Final[tuple[str, ...]] = ("std::string", "gd::string", "const char*")
    BOOL_TYPES: Final[tuple[str, ...]] = ("bool", )
    
    name: str
    typeName: str
    
    def __init__(self, name: str, typeName: str) -> None:
        self.name = name
        self.typeName = typeName
    
    @property
    def isPointer(self) -> bool:
        return "*" in self.typeName
    
    @property
    def isReference(self) -> bool:
        return "&" in self.typeName
    
    def isNumerical(self):
        return any(x in self.typeName for x in Param.NUMERIC_TYPES)
    
    def isString(self):
        return any(x in self.typeName for x in Param.STRING_TYPES)
    
    def isBoolean(self):
        return self.typeName in Param.BOOL_TYPES
    
    def isTypeValid(self):
        return self.isNumerical() or self.isString() or self.isBoolean()
    
    def typeNameAsVar(self):
        return self.typeName.replace("*", "").replace("&", "")
    
    @overload
    def getValueChanger(self, finalVarName: str):
        """Returns a snippet of code to dynamically change the value
        
        Params:
            finalVarName: the name of the variable from which to set the new value

        Returns:
            a snippet of code to dynamically change the value
        """
        ...
        
    @overload
    def getValueChanger(self):
        """Returns a snippet of code to dynamically change the value as is it's being returned in a function

        Returns:
            a snippet of code to dynamically change the value
        """
        ...
    
    def getValueChanger(self, finalVarName: Optional[str] = None) -> str:
        """Returns a snippet of code to dynamically change the value
        
        Params:
            finalVarName: the name of the variable from which to set the new value

        Returns:
            a snippet of code to dynamically change the value
        """
        
        prefix = "\treturn" if finalVarName == None else finalVarName + " ="
        res = ""
        
        if self.typeName == "void":
            if finalVarName: raise Exception(f"Cannot set a 'void' value to a local var ('{finalVarName}')")
            else: return f"return;"
        
        baseNullptrCase = f"""
if (Mod::get()->getSettingValue<bool>("can-be-nullptr") && modUtils::chooseRandomNum(100) >= (100 - Mod::get()->getSettingValue<int64_t>("nullptr-chance")))
    {prefix} {Param.NULLPTR_POINTER if self.isPointer else Param.NULLPTR_REFERENCE};
"""

        if self.isPointer or self.isReference:
            res += baseNullptrCase
        
        if finalVarName: res += f"{self.typeName.replace("const", "").replace("static", "")} {finalVarName};\n"
        if self.isTypeValid():
            if self.isString():
                # bad assumption but we'll assume that pointer strings are always c strings (aka const char*)
                randomCharsFunc = "getRandomCharSequence_c" if self.isPointer else "getRandomCharSequence"
                res += f'{prefix} modUtils::{randomCharsFunc}(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));'
            elif self.isNumerical() or self.isBoolean():
                min = "0" if self.isBoolean() else 'Mod::get()->getSettingValue<double>("gibberish-data-numerical-min")'
                max = "1" if self.isBoolean() else 'Mod::get()->getSettingValue<double>("gibberish-data-numerical-max")'
                res += f'{prefix} modUtils::chooseRandomNum({min}, {max});'
        else:
            # kinda hacky to replace 'const' and 'unsigned' like that but shh
            #
            # let's just pray it has a default ctor
            # we'll see when the mod is building anyway
            res += f"\n{prefix} {"new" if self.isPointer or self.isReference else ""} {self.typeNameAsVar()}();" \
                .replace("const", "", 1).replace("unsigned", "", 1).replace("signed", "", 1)
                                         
        return res
    
    def __str__(self) -> str:
        return f"{self.typeName} {self.name}"
    
    def __repr__(self) -> str:
        return f"Param({str(self)}, isPointer = {self.isPointer}, isReference = {self.isReference})"
    
    @classmethod
    def fromRaw(cls, rawStr: str, templateReconstructor: Optional[str] = None) -> Self:
        # removing everything after the equal sign
        # (if there's one)
        if "=" in rawStr:
            rawStr = rawStr[:rawStr.find("=")].strip()
        
        withoutPointer = rawStr.replace("*", "").replace("&", "")
        name = withoutPointer.split(" ")[-1]
        # getting everything except the last word
        typeName = " ".join(rawStr.split(" ")[:-1]).strip()
        
        if templateReconstructor:
            typeName = typeName.replace("[TEMPLATE]", f"<{templateReconstructor}>")
        
        inst = cls.__new__(cls)
        inst.__init__(name, typeName)
        return inst
    
    @classmethod
    def fromRaws(cls, raws: list[str], templateReconstructor: list[str]) -> list[Self]:
        res: list[Self] = []
        
        templateReconstructorIndex = 0
        for raw in raws:
            reconstructor: Optional[str] = None
            if "[TEMPLATE]" in raw:
                reconstructor = templateReconstructor[templateReconstructorIndex]
                templateReconstructorIndex += 1
                
            res.append(cls.fromRaw(raw, reconstructor))
        
        return res
    
    @staticmethod
    def getParamName(fullParamSig: str) -> Optional[str]:
        name = fullParamSig.split(" ")[-1]
        if name in Param.NUMERIC_TYPES or name in Param.STRING_TYPES or name in Param.BOOL_TYPES:
            return None
        
        if name != "ID" and name[0].isupper() or "::" in name: # hardcoded case :3
            return None # we will assume names that start with a uppercase are classes, so not actual param names
        return name

class CPPFunction:
    Platform: TypeAlias = Literal["win", "imac", "m1", "ios", "android"]
    
    originClass: str
    params: list[Param]
    platforms: set[Platform]
    signature: str
    
    def __init__(self, signature: str, originClass: str, params: str, platforms: set[Platform], templateReconstructor: list[str]) -> None:
        self.signature = reconstructTemplates(signature, templateReconstructor)
        self.originClass = originClass
        self.platforms = platforms
        self.params = Param.fromRaws(params.split(","), templateReconstructor) if params else []
    
    @property
    def funcName(self) -> str:
        return CPPFunction.getFuncName(self.signature)
    
    @property
    def returnType(self) -> str:
        return CPPFunction.getReturnType(self.signature)

    @property
    def isStatic(self) -> bool:
        return CPPFunction.getIfIsStatic(self.signature)

    @property
    def isVirtual(self) -> bool:
        return CPPFunction.getIfIsVirtual(self.signature)
    
    def isWin(self): return "win" in self.platforms
    def isMac(self): return "imac" in self.platforms or "m1" in self.platforms
    def isIntelMac(self): return "imac" in self.platforms
    def isArmMac(self): return "m1" in self.platforms
    def isIos(self): return "ios" in self.platforms
    def isAndroid(self): return "android" in self.platforms
    
    def isBindingAvalaible(self):
        return self.originClass != "" and (self.isWin() or self.isMac() or self.isIos() or self.isAndroid())
    
    def isAvalaibleOnAllPlatforms(self):
        return self.isWin() and self.isMac() and self.isIos() and self.isAndroid()
    
    def createIfdefs(self):
        if not self.isBindingAvalaible() or self.isAvalaibleOnAllPlatforms(): return ""
        if self.platforms or self.platforms != ['']:
            ret = ""
            
            DEFINED_TEXT = "defined "
            
            win = "GEODE_IS_WINDOWS" if self.isWin() else ""
            android = "GEODE_IS_ANDROID" if self.isAndroid() else ""
            intel_mac = "GEODE_IS_INTEL_MAC" if self.isIntelMac() else ""
            arm_mac = "GEODE_IS_ARM_MAC" if self.isArmMac() else ""
            ios = "GEODE_IS_IOS" if self.isIos() else ""
            
            if win:
                ret += DEFINED_TEXT + win + " || "
            if android:
                ret += DEFINED_TEXT + android + " || "
            if intel_mac:
                ret += DEFINED_TEXT + intel_mac + " || "
            if arm_mac:
                ret += DEFINED_TEXT + arm_mac + " || "
            if ios:
                ret += DEFINED_TEXT + ios + " || "
            return "#if " + ret.removesuffix(" || ")
        
        return ""
    
    def createReturnOverride(self) -> str:
        return Param(self.funcName + "_return", self.returnType).getValueChanger()
    
    def createParamsOverride(self) -> str:
        dynamicValueChanges: list[str] = []
        
        for param in self.params:
            dynamicValueChanges.append(param.getValueChanger(param.name))
            
        return "\n".join(dynamicValueChanges)
    
    def paramsToStr(self) -> str:
        return ", ".join(str(param) for param in self.params)
    
    # This is the most unreadable thing ever
    def codegen(self, hook_macro: ScrewYou3Macro = ScrewYou3Macro.HOOK, func_hook: ScrewYou3Macro = ScrewYou3Macro.FUNC_HOOK) -> str:
        """'Codegen' the given function into a geode hook

        Args:
            hook_macro: The macro used to **hook** the function.
            func_hook: The macro that will have the **content** of the hook.
        """
        
        return CPPFunction.codegenHooks([self], hook_macro, func_hook)
    
    def __repr__(self) -> str:
        return f"CPPFunction({self.returnType} {self.funcName}({self.paramsToStr()}); , params = {self.params}, platforms = {self.platforms}))"
    
    def __hash__(self) -> int:
        return hash(frozenset(self.params)) + hash(self.returnType) + hash(self.funcName)
    
    def __eq__(self, value: object) -> bool:
        if isinstance(value, CPPFunction): # func == anotherFunc
            return self.params == value.params and self.returnType == value.returnType and self.funcName == value.funcName and self.platforms == value.platforms
        elif isinstance(value, str): # func == "myClass::func"
            return self.originClass + "::" + self.funcName == value
        else:
            return False
    
    @staticmethod
    def codegenHooks(functions: "list[CPPFunction]", hook_macro: ScrewYou3Macro = ScrewYou3Macro.HOOK, func_hook: ScrewYou3Macro = ScrewYou3Macro.FUNC_HOOK) -> str:
        if len(functions) == 0: return ""
        
        originClass = functions[0].originClass
        funcName = functions[0].funcName
        
        hookBegin = f"{ScrewYou3Macro.BEGIN.value}({originClass})"
        includeCall = f"#include <Geode/modify/{originClass}.hpp>"
        
        ret = includeCall + "\n\n"
        
        # stores the name of the classes which return overrider already got written
        returnOverridesWritten: list[str] = []
        returnOverrides: str = ""
        for func in functions:
            if func.isVirtual and SKIP_VIRTUAL_FUNCS: # we're not hooking virtual functions
                functions.remove(func)
                continue
            if func.funcName in returnOverridesWritten:
                continue
            
            if func.originClass != originClass: raise Exception(f"Func {func} has not the same origin class as the other functions (which is '{originClass}')")
            
            funcReturnOverrideName = f"{originClass}_{func.funcName}_override()"
            funcReturnOverride = func.returnType + " " + funcReturnOverrideName + " {" + f"\n{func.createReturnOverride()}" + "\n}"
            
            returnOverrides += f"{funcReturnOverride}\n\n"
            returnOverridesWritten.append(func.funcName)
        
        ret += returnOverrides + "\n" + hookBegin
        
        for func in functions:
            # applying custom hook macro for MenuLayer::init
            _funcHook: ScrewYou3Macro
            if func == "MenuLayer::init":
                _funcHook = ScrewYou3Macro.MENULAYER_FUNC_HOOK
            else:
                _funcHook = func_hook
        
            if func.isVirtual and SKIP_VIRTUAL_FUNCS:
                continue
            
            ifDefs = func.createIfdefs()
            
            hookCall = f"{hook_macro.value}({func.signature.replace("virtual", "", 1).strip()})"
            
            platformsStr = '"' + " ".join(func.platforms) + '"'
            if func.params == []:
                funcHookCall = f"{_funcHook.value}({originClass}, {func.funcName}, {platformsStr}, )"
            else:
                funcHookCall = f"{_funcHook.value}({originClass}, {func.funcName}, {platformsStr}, {removeTypes(func.paramsToStr())})"
            
            if ifDefs:
                ret += f"""
{ifDefs}
{hookCall}
{funcHookCall}
#endif"""
            else:
                ret += f"""
{hookCall}
{funcHookCall}"""
        
        return ret + f"\n{ScrewYou3Macro.END.value}(\"{originClass}::{funcName}\")\n\n"
    
    @staticmethod
    def getReturnType(funcSignature: str) -> str:
        splitted = funcSignature.split(" ")
        for i, thing in enumerate(splitted):
            if "(" in thing:
                return " ".join(splitted[:i]).replace("static", "", 1).replace("virtual", "", 1).strip()
        
        raise ValueError(f"Was given '{funcSignature}' but it wasn't indentified as a valid function")
    
    @staticmethod
    def getFuncName(funcSignature: str) -> str:
        splitted = funcSignature.split(" ")
        for i, thing in enumerate(splitted):
            if "(" in thing:
                return thing[:thing.find("(")]
        
        raise ValueError(f"Was given '{funcSignature}' but it wasn't indentified as a valid function")
    
    @staticmethod
    def getIfIsStatic(funcSignature: str) -> bool:
        splitted = funcSignature.split(" ")
        for i, thing in enumerate(splitted):
            if "(" in thing:
                return "static" in " ".join(splitted[:i])
        
        raise ValueError(f"Was given '{funcSignature}' but it wasn't indentified as a valid function")

    @staticmethod
    def getIfIsVirtual(funcSignature: str) -> bool:
        splitted = funcSignature.split(" ")
        for i, thing in enumerate(splitted):
            if "(" in thing:
                return "virtual" in " ".join(splitted[:i])
        
        raise ValueError(f"Was given '{funcSignature}' but it wasn't indentified as a valid function")
    
    @staticmethod
    def getParamsAsStr(funcSignature: str) -> str:
        return funcSignature[funcSignature.find("(") + 1:funcSignature.find(")")]
        
def removeTemplateFormatting(params: str, replaceWith = "[TEMPLATE]") -> str:
    if not "<" in params: return params
    
    # ret = ""
    
    # lastPos = 0
    # for i in range(params.count("<")): # opening of a template thingy
    #     openerPos = params.find("<", lastPos + 1)
    #     ret += params[lastPos:openerPos]
    #     ret += params[openerPos:params.find(">", lastPos) + 1].replace(" ", "").replace(",", "[THIS IS A SOMETHING BTW]")
        
    #     lastPos = openerPos
    
    # return ret
    
    ret = ""
    
    openingTemplates: list[int] = []
    closingTemplates: list[int] = []
    for i, char in enumerate(params):
        if char == "<":
            openingTemplates.append(i)
        elif char == ">":
            closingTemplates.append(i)
            
        if len(openingTemplates) == 0 and len(closingTemplates) == 0:
            ret += char
        
        # we have finished parsing a full template parameter
        if len(openingTemplates) == len(closingTemplates) and len(openingTemplates) > 0 and len(closingTemplates) > 0:
            ret += replaceWith
            
            openingTemplates.clear()
            closingTemplates.clear()
            
    return ret
    
    openingTemplatePos = params.find("<")
    endTemplatePos = params.rfind(">", openingTemplatePos)
    return params[:openingTemplatePos] + replaceWith + params[endTemplatePos + 1:]
    # return re.sub(r"<\w+(|.+?)>", replaceWith, params)

def getTemplates(params: str) -> list[str]:
    if not "<" in params: return []
    
    ret = []
    
    openingTemplates: list[int] = []
    closingTemplates: list[int] = []
    for i, char in enumerate(params):
        if char == "<":
            openingTemplates.append(i)
        elif char == ">":
            closingTemplates.append(i)
        
        # we have finished parsing a full template parameter
        if len(openingTemplates) == len(closingTemplates) and len(openingTemplates) > 0 and len(closingTemplates) > 0:
            ret.append(params[openingTemplates[0] + 1:closingTemplates[-1]])

            openingTemplates.clear()
            closingTemplates.clear()
            
    return ret
    
    # openingTemplatePos = params.find("<")
    # endTemplatePos = params.rfind(">", openingTemplatePos)
    
    # return params[openingTemplatePos + 1:endTemplatePos]
    
    # for match in re.finditer(r"<\w+(|.+?)>", params):
    #     res.append(match.group())
    
    # return res

def reconstructTemplates(params: str, templateReconstructor: list[str]) -> str:
    ret = params
    
    for i in range(params.count("[TEMPLATE]")):
        ret = ret.replace("[TEMPLATE]", f"<{templateReconstructor[i]}>", count=1)
        
    return ret

def addArgs(string: str) -> tuple[str, list[str]]:
    """Adds arguments to a c++ function

    Args:
        string: the arguments

    Returns:
        The arguments
    """
    
    # :trol:
    def removeTotallyNotNeededCPPfeaturesThatNobodyWillEverNeed(string: str):
        return string.replace("const", "").replace("*", "").replace("&", "").strip()
    
    if string == "": return ("", [])
    
    templates = getTemplates(string)
    
    params = removeTemplateFormatting(string).replace(", ", ",").strip().split(",")
    newParams: list[str] = list()
    for i, param in enumerate(params):
        _param = removeTotallyNotNeededCPPfeaturesThatNobodyWillEverNeed(param).replace("[THIS IS A SOMETHING BTW]", ",")
        
        if Param.getParamName(_param) == None:
            newParams.append(f"{param} p{i}")
        else:
            newParams.append(param)
        
    if len(newParams) == 0:
        return (string.strip(), templates)
    
    ret = ", ".join(newParams)
    return (ret, templates)

def removeTypes(string: str):
    """Removes the arguments from a c++ function

    Args:
        string: the argument string

    Returns:
        The arguments (without the types)
    """
    
    if string == "": return ""
    
    params = removeTemplateFormatting(string.replace(", ", ",").strip(), replaceWith="").split(",")
    newParams: list[str] = []
    for param in params:
        splittedParams = param.split(" ")
        newParams.append(splittedParams[len(splittedParams) - 1])
    if len(newParams) == 0:
        return string.strip()
    
    ret = ", ".join(newParams)
    return ret

def path(file: str):
    return os.path.normpath(args.output + "\\generated\\" + file)

@dataclass
class BromaReturn:
    functions: dict[str, list[CPPFunction]]
    unavailableFuncs: int
    classesFoundByPlatforms: dict[CPPFunction.Platform, int]
    totalInlinedPlatforms: int
    
def parseBromaFile(path: str | Path) -> BromaReturn:
    currentClass: str = ""
    isValidForAndroid: bool = False
    
    functions: dict[str, list[CPPFunction]] = {}
    unavailableFuncs: int = 0
    classesFoundByPlatforms: dict[CPPFunction.Platform, int] = {
        "win": 0,
        "android": 0,
        "ios": 0,
        "imac": 0,
        "m1": 0
    }
    totalInlinedPlatforms = 0
    
    # incredible code below
    # WARNING: You have no right to get jealous of my coding skills
    with open(path) as bromaFile:
        # regex = r"(|.+?link\(android.+?\n)(class (\w)+)|((bool init\(.+\))|(bool init\(\))) =[\w, ]+;" # fire regex
        bromaParserRegex = r"(|.+?link\(android.+?\n)(class (\w)+)|(.+\(.+\)|(.+\(\))) =[\w, ]+;" # it's maybe worse now
        
        classesFormatted = re.sub(r"class \w+(?=::)::", "class ", bromaFile.read())
        matches = re.finditer(bromaParserRegex, classesFormatted, re.MULTILINE | re.IGNORECASE)
        
        for match in matches:
            if ";" in match.group(): # a function declaration
                if "=" in match.group():
                    funcSignature, unparsedPlatforms = match.group().strip().split("=")
                else:
                    continue
                    #funcSignature, unparsedPlatforms = (match.group().strip(), "")
                
                funcSignature = funcSignature.strip()
                unparsedPlatforms = unparsedPlatforms.strip()
                if funcSignature.startswith("//"):
                    print(f"Skipping function '{funcSignature.removeprefix("//").strip()}' because it's commented")
                    continue
                
                paramsAsStr = CPPFunction.getParamsAsStr(funcSignature)
                params, templatesReconstructor = addArgs(paramsAsStr)
                # we replace the old params with the new formatted ones
                # ex:
                # bool init(gd::string)
                # Turns into
                # bool init(gd::string p0)
                funcSignature = funcSignature.replace(paramsAsStr, params)
                if currentClass == "":
                    print(f"Ignoring top-level function {funcSignature}. Cannot hook top level functions")
                    continue
            
                if any(x in unparsedPlatforms for x in ("win", "m1", "imac", "ios")):
                    # this regex is used to remove the adresses of the platform's functions
                    # it starts from the first adress up until the semicolon
                    removePlatformsRegex = r" 0x.+?(,|;)|inline(,|;)"
                    findInlinePlatformsRegex = r"\w+ inline(,|;)"
                    inlinedPlatforms: set[CPPFunction.Platform] = set()
                    
                    for inlinePlatMatch in re.finditer(findInlinePlatformsRegex, unparsedPlatforms):
                        totalInlinedPlatforms += 1
                        inlinedPlatforms.add(
                            cast(
                                CPPFunction.Platform,
                                re.sub(removePlatformsRegex, "", inlinePlatMatch.group()).strip()
                            )
                        )
                    
                    platforms: set[CPPFunction.Platform] = cast(
                        set[CPPFunction.Platform],
                        set(
                            re.sub(removePlatformsRegex, "", unparsedPlatforms)
                                .strip()
                                .removeprefix("=")
                                .strip()
                                .split(" ")
                        )
                    )
                    
                    for inlinePlat in inlinedPlatforms:
                        platforms.remove(inlinePlat)
                    
                    if isValidForAndroid: platforms.add("android")
                    for platform in platforms:
                        if classesFoundByPlatforms.get(platform) == None:
                            if platform != "": # We don't need to print it when empty because it spams the console
                                print(f"  Platform '{platform}' not found in 'classesFoundByPlatforms'")
                        else:
                            classesFoundByPlatforms[platform] += 1
                    
                    if functions.get(currentClass) == None:
                        functions[currentClass] = [CPPFunction(funcSignature, currentClass, params, platforms, templatesReconstructor)]
                    else:
                        functions[currentClass].append(CPPFunction(funcSignature, currentClass, params, platforms, templatesReconstructor))
            else:
                isValidForAndroid = False
                if not functions.get(currentClass) and currentClass != "":
                    unavailableFuncs += 1
                    #print(f"    {currentClass} is not avalaible on any platforms")
                
                if "link(android)" in "".join([match.group(), match.group(1)]):
                    isValidForAndroid = True
                    currentClass = match.group().replace("class ", "").split("\n")[1]
                else:
                    currentClass = match.group().replace("class ", "")
    
    return BromaReturn(functions, unavailableFuncs, classesFoundByPlatforms, totalInlinedPlatforms)

def combineParsedBromaFiles(parsedBromaFiles: Iterable[BromaReturn]) -> BromaReturn:
    ret = BromaReturn({}, 0, {}, 0)
    for bromaFile in parsedBromaFiles:
        ret.unavailableFuncs += bromaFile.unavailableFuncs
        ret.totalInlinedPlatforms += bromaFile.totalInlinedPlatforms
        
        for clazz, funcs in bromaFile.functions.items():
            if ret.functions.get(clazz) == None:
                ret.functions[clazz] = funcs
            else:
                ret.functions[clazz] += funcs
                
        for platform, n in bromaFile.classesFoundByPlatforms.items():
            if ret.classesFoundByPlatforms.get(platform) == None:
                ret.classesFoundByPlatforms[platform] = n
            else:
                ret.classesFoundByPlatforms[platform] += n
        
    return ret

def tests():
    assert removeTemplateFormatting("std::string") == "std::string"
    assert removeTemplateFormatting("std::vector<std::string>") == "std::vector[TEMPLATE]"
    assert removeTemplateFormatting("std::vector<std::string> p0, std::map<int, std::string> p1") == "std::vector[TEMPLATE] p0, std::map[TEMPLATE] p1"
    assert removeTemplateFormatting("std::map<std::string, std::vector<std::optional<std::map<int, std::optional<float>>>>>") == "std::map[TEMPLATE]"
    
    assert getTemplates("std::string") == []
    assert getTemplates("std::vector<std::string>") == ["std::string"]
    assert getTemplates("std::map<std::string, std::vector<int>>") == ["std::string, std::vector<int>"]
    assert getTemplates("std::map<std::string, std::vector<int>> p0, std::vector<int> p1") == ["std::string, std::vector<int>", "int"]
    

# yeah std::string isn't a primitive type but I don't care
# so shut up
PRIMITIVE_TYPES: Final[list[str]] = list(Param.NUMERIC_TYPES) + list(Param.STRING_TYPES) + ["bool"]
ALLOWED_TYPES: Final[list[str]] = PRIMITIVE_TYPES

    
if __name__ == "__main__":
    tests()
    
    args = parser.parse_args()
    gdBromaFile = (Path(args.bindings_path) / "GeometryDash.bro").resolve()
    # cocosBromaFile = (Path(args.bindings_path) / "Cocos2d.bro").resolve()
    # cocos = parseBromaFile(cocosBromaFile)
    # parsedBroFile = combineParsedBromaFiles([parseBromaFile(gdBromaFile), cocos])
    parsedBroFile = parseBromaFile(gdBromaFile)

    numOfHookedFuncs: int = 0
    

    if not os.path.exists(os.path.normpath(f"{args.output}/generated/")):
        print("Creating path", os.path.normpath(f"{args.output}/generated/"))
        os.mkdir(os.path.normpath(f"{args.output}/generated/"))

    print(f"Finding classes from {gdBromaFile}")

    time1 = time.time()
    
    print(f"Found {len(parsedBroFile.functions)} classes with {parsedBroFile.unavailableFuncs} unavailable classes (= they don't have bindings) !")
    print("Now creating files...")
    
    # functions.hpp
    
    with open(path("functions.hpp"), "w") as f:
        print("Creating 'functions.hpp'")
        getClassesFunc = """
constexpr std::vector<std::string> getClasses() {
	std::vector<std::string> ret;
    ret.reserve(getFuncs().size());

    for (auto& [clazz, funcs] : getFuncs()) {
        ret.push_back(clazz);
    }

	return ret;
}
"""
        
        text = """// Generated using 'generate.py'
#include <map>
#include <string>

using ScrewYouFuncsT = std::map<std::string, std::vector<std::string>>;

template<typename K, typename V>
constexpr void addToMap(std::map<K, V>& map, std::string clazz, std::string func) {
    if (map.contains(clazz)) {
        map.at(clazz).push_back(func);
	} else {
		std::vector<std::string> toInsert;
		toInsert.push_back(func);
        map[clazz] = toInsert;
	}
}

constexpr ScrewYouFuncsT getFuncs() {
    ScrewYouFuncsT classes;
    
"""

        for classFuncs in parsedBroFile.functions.values():
            for func in classFuncs:
                if not func.returnType in ALLOWED_TYPES: continue
                
                if func.isBindingAvalaible():
                    ifDef = func.createIfdefs()
                    if ifDef:
                        text += f"""\t{ifDef}
\taddToMap(classes, \"{func.originClass}\", \"{func.funcName}\");
\t#endif
"""
                    else:
                        text += f"\taddToMap(classes, \"{func.originClass}\", \"{func.funcName}\");\n"
                else:
                    text += f"\t// Bindings not avalaible for {func.originClass}::{func.funcName};\n"
                    
        text += "\n\treturn classes;\n}"
        f.write(text + "\n" + getClassesFunc)
    
        # hooks.cpp
    
        with open(path("hooks.cpp"), "w") as f:
            print("Creating 'hooks.cpp'")
            text = """// Generated using 'generate.py'
#include <Geode/Geode.hpp>
#include <Geode/ui/GeodeUI.hpp>
#include "../ScrewYou3Manager.hpp"
#include "../utils.hpp"

using namespace geode::prelude;

// Cursed macros but whatever, this isn't supposed to be the most readable thing after all
// Also haii !!!
// :3

#define SCREWYOU3_MENULAYER_CUSTOM_INIT(className, funcName, platforms, ...) \\
    if (ScrewYou3Manager::get()->isKilled(fmt::format("{}::{}", className::CLASS_NAME, #funcName)) && Mod::get()->getSettingValue<bool>("enabled")) \\
        return className##_##funcName##_override(); \\
    else \\
		if (Mod::get()->getSavedValue<bool>("first-time-loading", true)) { \\
			Mod::get()->setSavedValue<bool>("first-time-loading", false); \\
			auto alert = FLAlertLayer::create( \\
				"Before you continue", \\
				"This mod CAN corrupt the game. Be sure to read this mod's description before continuing", \\
				"Dismiss" \\
			); \\
			alert->m_scene = this; \\
			alert->show(); \\
		} \\
        return className::funcName(__VA_ARGS__); \\
};

#define SCREWYOU3_HOOK_BEGIN(className) class $modify(Screwd##className, className) {
// I'm putting the min value for an int32 for the hook priority
// I'm terribly sorry but I had no choice
// (It's for the funnies :33)
#define SCREWYOU3_HOOK_END(hookedFunction) \\
    static void onModify(auto& self) { \\
        if (!self.setHookPriority(hookedFunction, -2147483648)) { \\
            geode::log::warn("hi"); \\
        } \\
    } \\
};

#define SCREWYOU3_HOOK(funcSignature) funcSignature {
#define SCREWYOU3_HOOK_IMPL(className, funcName, platforms, ...) \\
    if (Mod::get()->getSettingValue<bool>("log-more")) \\
        log::info("{}::{}({}) got called :3 (platforms = {})", className::CLASS_NAME, #funcName, #__VA_ARGS__, platforms); \\
    if (ScrewYou3Manager::get()->isKilled(fmt::format("{}::{}", className::CLASS_NAME, #funcName)) && Mod::get()->getSettingValue<bool>("enabled")) \\
        return className##_##funcName##_override(); \\
    else \\
        return className::funcName(__VA_ARGS__); \\
    };

// Hooking classes
// You might notice that the 'GEODE_IS_DEKSTOP' and 'GEODE_IS_MOBILE' macros aren't used, this is just because
// this file was automatically generated, so I just didn't want to bother with that, not like it was going
// to change a thing either way

"""

            for className, classFuncs in parsedBroFile.functions.items():
                funcsToCodegen: list[CPPFunction] = []
                for func in classFuncs:
                    if func.returnType in ALLOWED_TYPES: funcsToCodegen.append(func)
                text += CPPFunction.codegenHooks(funcsToCodegen)
                
                numOfHookedFuncs += len(funcsToCodegen)
                
                # for func in classFuncs:
                #     funcHookMacro = ScrewYou3Macro.MENULAYER_INIT if className == "MenuLayer" and func.funcName == "init" else ScrewYou3Macro.FUNC_HOOK
                #     if not func.isVirtual and SKIP_VIRTUAL_FUNCS: # We can't hook virtuals I think so yeah
                #         text += func.codegen(func_hook=funcHookMacro)
                    
            f.write(text)
            
    time2 = time.time()
    
    numOfFuncs = 0
    for funcs in parsedBroFile.functions:
        numOfFuncs += len(funcs)
    
    print("-" * 100)
    print("Done !")
    print(f"Finished in {time2 - time1} seconds !")
    print("Stats:")
    print(f"  Found {numOfFuncs} valid functions")
    print(f"  Found {parsedBroFile.unavailableFuncs} unavailable functions (They didn't have any binding)")
    print(f"  Hooked {numOfHookedFuncs} functions")
    print("  Platforms:")
    print(f"    Windows:      {parsedBroFile.classesFoundByPlatforms['win']}")
    print(f"    m1 (arm mac): {parsedBroFile.classesFoundByPlatforms['m1']}")
    print(f"    Android:      {parsedBroFile.classesFoundByPlatforms['android']}")
    print(f"    Imac:         {parsedBroFile.classesFoundByPlatforms['imac']}")
    print(f"    Ios:          {parsedBroFile.classesFoundByPlatforms['ios']}")
    print(f"    A total of {parsedBroFile.totalInlinedPlatforms} functions were not able to be generated on specific platforms because they were inlined")
                
