// Generated using 'generate.py'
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
    
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "AccountBanPopup", "banStateShort");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "AccountBanPopup", "banStateText");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "AccountBanPopup", "init");
	#endif
	addToMap(classes, "AccountLoginLayer", "init");
	addToMap(classes, "AccountRegisterLayer", "init");
	addToMap(classes, "AccountRegisterLayer", "allowTextInput");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "AccountRegisterLayer", "validEmail");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "AccountRegisterLayer", "validUser");
	#endif
	addToMap(classes, "AccountReviewPopup", "requestPage");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "AccountReviewPopup", "deleteEntry");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "AccountReviewPopup", "deleteFilterEntry");
	#endif
	addToMap(classes, "AccountReviewPopup", "init");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "AccountReviewPopup", "selectedDeletable");
	#endif
	addToMap(classes, "AchievementBar", "init");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "AchievementCell", "init");
	#endif
	addToMap(classes, "AchievementManager", "init");
	addToMap(classes, "AchievementManager", "achievementForUnlock");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "AchievementManager", "areAchievementsEarned");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "AchievementManager", "isAchievementAvailable");
	#endif
	addToMap(classes, "AchievementManager", "isAchievementEarned");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "AchievementManager", "limitForAchievement");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "AchievementManager", "percentageForCount");
	#endif
	addToMap(classes, "AchievementManager", "percentForAchievement");
	addToMap(classes, "AchievementNotifier", "init");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "AdminActionConfirmPopup", "init");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "AdToolbox", "hasCachedInterstitial");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "AdToolbox", "hasCachedRewardedVideo");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "AdToolbox", "isShowingAd");
	#endif
	addToMap(classes, "AdvancedFollowEditObject", "getSaveString");
	#if defined GEODE_IS_ANDROID
	addToMap(classes, "AdvancedFollowEditObject", "init");
	#endif
	addToMap(classes, "AdvancedFollowTriggerObject", "getSaveString");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "AdvancedFollowTriggerObject", "getAdvancedFollowID");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "AdvancedFollowTriggerObject", "init");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "AnimatedGameObject", "animationForID");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "AnimatedGameObject", "getTweenTime");
	#endif
	addToMap(classes, "AnimatedGameObject", "init");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "AnimatedShopKeeper", "init");
	#endif
	addToMap(classes, "AppDelegate", "applicationDidFinishLaunching");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "AppDelegate", "bgScale");
	#endif
	addToMap(classes, "ArtistCell", "init");
	addToMap(classes, "ArtTriggerGameObject", "getSaveString");
	#if defined GEODE_IS_ANDROID
	addToMap(classes, "ArtTriggerGameObject", "init");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "AudioAssetsBrowser", "cellPerformedAction");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "AudioAssetsBrowser", "getSelectedCellIdx");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "AudioAssetsBrowser", "getCellDelegateType");
	#endif
	addToMap(classes, "AudioAssetsBrowser", "init");
	addToMap(classes, "AudioAssetsPopup", "init");
	addToMap(classes, "AudioEffectsLayer", "init");
	addToMap(classes, "AudioLineGuideGameObject", "init");
	addToMap(classes, "AudioLineGuideGameObject", "getSaveString");
	addToMap(classes, "AutoBackupOptionsPopup", "getValue");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "AutoBackupOptionsPopup", "init");
	#endif
	addToMap(classes, "AutoBackupPopup", "requestPage");
	addToMap(classes, "AutoBackupPopup", "backupDirectory");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_IOS
	addToMap(classes, "AutoBackupPopup", "init");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "AutoBackupPopup", "pruneBackups");
	#endif
	addToMap(classes, "AutoSaveSettingsLayer", "init");
	addToMap(classes, "AutoSaveSettingsLayer", "getValue");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "AutoSaveSettingsLayer", "getBackupCap");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "AutoSaveSettingsLayer", "getBackupDirectory");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "AutoSaveSettingsLayer", "getCustomBackupDirectory");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "BitmapFontCache", "init");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "BonusDropdown", "init");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "BoomListLayer", "init");
	#endif
	addToMap(classes, "BoomListView", "cellHeightForRowAtIndexPath");
	addToMap(classes, "BoomListView", "numberOfRowsInSection");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "BoomListView", "numberOfSectionsInTableView");
	#endif
	addToMap(classes, "BoomListView", "init");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "BoomListView", "restoreListOffset");
	#endif
	addToMap(classes, "BoomScrollLayer", "ccTouchBegan");
	addToMap(classes, "BoomScrollLayer", "touchInsideClip");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "BoomScrollLayer", "getRelativePageForNum");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "BoomScrollLayer", "getTotalPages");
	#endif
	addToMap(classes, "BoomScrollLayer", "init");
	addToMap(classes, "BoomScrollLayer", "pageNumberForPosition");
	addToMap(classes, "BrowseSmartKeyLayer", "init");
	addToMap(classes, "BrowseSmartTemplateLayer", "init");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "ButtonPage", "init");
	#endif
	addToMap(classes, "ButtonSprite", "init");
	addToMap(classes, "ButtonSprite", "init");
	addToMap(classes, "CameraTriggerGameObject", "getSaveString");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "CameraTriggerGameObject", "init");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "CCAlertCircle", "init");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "CCAnimatedSprite", "initWithType");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "CCAnimateFrameCache", "init");
	#endif
	addToMap(classes, "CCBlockLayer", "init");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "CCBlockLayer", "ccTouchBegan");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "CCCircleAlert", "init");
	#endif
	addToMap(classes, "CCCircleWave", "init");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "CCCountdown", "init");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "CCCounterLabel", "getTargetCount");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "CCCounterLabel", "init");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "CCLightFlash", "init");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "CCLightStrip", "init");
	#endif
	#if defined GEODE_IS_ANDROID
	addToMap(classes, "CCMenuExtra", "ccTouchBegan");
	#endif
	addToMap(classes, "CCMenuItemSpriteExtra", "init");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "CCMenuItemToggler", "init");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "CCMoveCNode", "init");
	#endif
	addToMap(classes, "CCNodeContainer", "init");
	addToMap(classes, "CCPartAnimSprite", "isFrameDisplayed");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "CCPartAnimSprite", "countParts");
	#endif
	addToMap(classes, "CCPartAnimSprite", "initWithAnimDesc");
	addToMap(classes, "CCScrollLayerExt", "ccTouchBegan");
	addToMap(classes, "CCScrollLayerExt", "touchInsideClip");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "CCScrollLayerExt", "getMaxY");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "CCScrollLayerExt", "getMinY");
	#endif
	addToMap(classes, "CCSpriteGrayscale", "getShaderName");
	addToMap(classes, "CCSpriteGrayscale", "shaderBody");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "CCSpritePart", "getBeingUsed");
	#endif
	addToMap(classes, "CCSpritePlus", "initWithTexture");
	addToMap(classes, "CCSpritePlus", "initWithSpriteFrameName");
	addToMap(classes, "CCSpriteWithHue", "initWithTexture");
	addToMap(classes, "CCSpriteWithHue", "initWithTexture");
	addToMap(classes, "CCSpriteWithHue", "initWithTexture");
	addToMap(classes, "CCSpriteWithHue", "initWithSpriteFrame");
	addToMap(classes, "CCSpriteWithHue", "getShaderName");
	addToMap(classes, "CCSpriteWithHue", "shaderBody");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "CCSpriteWithHue", "getAlpha");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "CCSpriteWithHue", "getHue");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "CCTextInputMenu", "ccTouchBegan");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "CCTextInputMenu", "rightClick");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "CCTextInputMenu", "init");
	#endif
	addToMap(classes, "CCTextInputNode", "ccTouchBegan");
	addToMap(classes, "CCTextInputNode", "onTextFieldInsertText");
	addToMap(classes, "CCTextInputNode", "onTextFieldDeleteBackward");
	addToMap(classes, "CCTextInputNode", "onTextFieldAttachWithIME");
	addToMap(classes, "CCTextInputNode", "onTextFieldDetachWithIME");
	addToMap(classes, "CCTextInputNode", "scrollWheel");
	addToMap(classes, "CCTextInputNode", "rightClick");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "CCTextInputNode", "canCopyText");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_IOS
	addToMap(classes, "CCTextInputNode", "containsTouchPoint");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "CCTextInputNode", "getString");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "CCTextInputNode", "getTextRowCount");
	#endif
	addToMap(classes, "CCTextInputNode", "init");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_IOS
	addToMap(classes, "CCTextInputNode", "isVisibleInTree");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "CCURLObject", "init");
	#endif
	addToMap(classes, "ChallengeNode", "init");
	addToMap(classes, "ChallengesPage", "init");
	addToMap(classes, "ChallengesPage", "canCollectQuests");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "ChanceTriggerGameObject", "containsTargetID");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "ChanceTriggerGameObject", "init");
	#endif
	addToMap(classes, "CharacterColorPage", "init");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "CharacterColorPage", "activeColorForMode");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "CharacterColorPage", "checkColor");
	#endif
	addToMap(classes, "CharacterColorPage", "colorForIndex");
	addToMap(classes, "CheckpointGameObject", "init");
	addToMap(classes, "CheckpointGameObject", "getSaveString");
	addToMap(classes, "CheckpointObject", "init");
	addToMap(classes, "ClearPlatformerSavesOptionsPopup", "init");
	addToMap(classes, "ClearPlatformerSavesPopup", "init");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_IOS
	addToMap(classes, "CollisionBlockPopup", "init");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "ColorAction", "init");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "ColorAction", "isInUse");
	#endif
	addToMap(classes, "ColorActionSprite", "init");
	addToMap(classes, "ColorChannelSprite", "init");
	addToMap(classes, "ColorSelectLiveOverlay", "init");
	addToMap(classes, "ColorSelectPopup", "colorToHex");
	addToMap(classes, "ColorSelectPopup", "init");
	addToMap(classes, "CommentCell", "init");
	addToMap(classes, "CommentOptionsPopup", "init");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "CommunityCreditNode", "init");
	#endif
	addToMap(classes, "CommunityCreditsPage", "init");
	addToMap(classes, "ConfigureHSVWidget", "init");
	addToMap(classes, "ConfigureValuePopup", "init");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_IOS
	addToMap(classes, "ControllerInputNode", "init");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "ControlMenuTouch", "began");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "ControlSlotsPopup", "init");
	#endif
	addToMap(classes, "CountTriggerGameObject", "getSaveString");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "CountTriggerGameObject", "init");
	#endif
	addToMap(classes, "CreateGuidelinesLayer", "ccTouchBegan");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "CreateGuidelinesLayer", "getMergedRecordString");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "CreateGuidelinesLayer", "init");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "CreateMenuItem", "init");
	#endif
	addToMap(classes, "CreateParticlePopup", "ccTouchBegan");
	addToMap(classes, "CreateParticlePopup", "init");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "CreateParticlePopup", "maxSliderValueForType");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "CreateParticlePopup", "minSliderValueForType");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "CreateParticlePopup", "particleValueIsInt");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "CreateParticlePopup", "titleForParticleValue");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "CreateParticlePopup", "valueForParticleValue");
	#endif
	addToMap(classes, "CreateStartPosPopup", "init");
	addToMap(classes, "CreatorLayer", "init");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "CreatorLayer", "canPlayOnlineLevels");
	#endif
	addToMap(classes, "CreatorSettingsPopup", "init");
	addToMap(classes, "CurrencyRewardLayer", "init");
	addToMap(classes, "CurrencySprite", "spriteTypeToStat");
	addToMap(classes, "CurrencySprite", "init");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "CurrencySprite", "initWithSprite");
	#endif
	addToMap(classes, "CustomizeObjectLayer", "getActiveMode");
	addToMap(classes, "CustomizeObjectLayer", "init");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "CustomizeObjectSettingsPopup", "init");
	#endif
	addToMap(classes, "CustomListView", "getCellHeight");
	addToMap(classes, "CustomSFXCell", "init");
	addToMap(classes, "CustomSFXCell", "getActiveSFXID");
	addToMap(classes, "CustomSFXCell", "getActiveCustomSFXID");
	addToMap(classes, "CustomSFXCell", "isCustomEntrySelected");
	addToMap(classes, "CustomSFXCell", "inCustomSFXTree");
	addToMap(classes, "CustomSFXCell", "showsSFXInfoButton");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "CustomSFXCell", "shouldReload");
	#endif
	addToMap(classes, "CustomSFXRowMenu", "ccTouchBegan");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "CustomSFXWidget", "infoBtnWidth");
	#endif
	addToMap(classes, "CustomSFXWidget", "init");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "CustomSFXWidget", "verifySFXID");
	#endif
	addToMap(classes, "CustomSongCell", "init");
	addToMap(classes, "CustomSongCell", "getActiveSongID");
	addToMap(classes, "CustomSongCell", "getSongFileName");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "CustomSongCell", "shouldReload");
	#endif
	addToMap(classes, "CustomSongLayer", "init");
	addToMap(classes, "CustomSongWidget", "init");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "CustomSongWidget", "verifySongID");
	#endif
	addToMap(classes, "DailyLevelNode", "init");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "DailyLevelPage", "getDailyTime");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "DailyLevelPage", "getDailyTimeString");
	#endif
	addToMap(classes, "DailyLevelPage", "init");
	addToMap(classes, "DailyRecallUnlockPopup", "init");
	addToMap(classes, "DashRingObject", "getSaveString");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "DashRingObject", "init");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "DeathHistogram", "handleTouchBegan");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "DeathHistogram", "restoreScroll");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "DeathMarkerLayer", "init");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "DeathMarkerLayer", "timescale");
	#endif
	addToMap(classes, "DeathMarkerSettingsPopup", "init");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_IOS
	addToMap(classes, "DeathStatsPopup", "init");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "DeathTrackerOptionsPopup", "init");
	#endif
	addToMap(classes, "DeathTrackerPopup", "ccTouchBegan");
	addToMap(classes, "DeathTrackerPopup", "virtualRowCount");
	addToMap(classes, "DeathTrackerPopup", "virtualRowHeight");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "DeathTrackerPopup", "dtScrollKey");
	#endif
	addToMap(classes, "DeathTrackerPopup", "init");
	addToMap(classes, "DemonFilterSelectLayer", "init");
	addToMap(classes, "DemonInfoPopup", "init");
	addToMap(classes, "DialogLayer", "ccTouchBegan");
	addToMap(classes, "DialogLayer", "init");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "DialogObject", "init");
	#endif
	addToMap(classes, "DpadMenu", "ccTouchBegan");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "DrawGridLayer", "init");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "DrawGridLayer", "timeForPos");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "Dropdown", "init");
	#endif
	addToMap(classes, "DropdownListPopup", "ccTouchBegan");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "DropdownListPopup", "init");
	#endif
	addToMap(classes, "DungeonBarsSprite", "init");
	addToMap(classes, "EasingSelectPopup", "init");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "EditButtonBar", "getPage");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "EditButtonBar", "init");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "EditGameObjectPopup", "init");
	#endif
	addToMap(classes, "EditLevelLayer", "init");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "EditorCommandsPopup", "init");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "EditorOptionsLayer", "init");
	#endif
	addToMap(classes, "EditorPauseLayer", "init");
	addToMap(classes, "EditorSFXActionConfigLayer", "ccTouchBegan");
	addToMap(classes, "EditorSFXActionConfigLayer", "getValue");
	addToMap(classes, "EditorSFXActionConfigLayer", "init");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "EditorSFXManager", "actionToString");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "EditorSFXManager", "applyMyConfig");
	#endif
	addToMap(classes, "EditorSFXManager", "deserializeAll");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "EditorSFXManager", "encodeSound");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "EditorSFXManager", "getCustomSFXRawPath");
	#endif
	addToMap(classes, "EditorSFXManager", "importFromString");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "EditorSFXManager", "init");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "EditorSFXManager", "overwriteMyConfigFromLive");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "EditorSFXManager", "serializeAll");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "EditorSFXManager", "serializeCompressed");
	#endif
	addToMap(classes, "EditorSFXSettingsPopup", "getValue");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "EditorSFXSettingsPopup", "init");
	#endif
	addToMap(classes, "EditorSoundBrowserLayer", "cellPerformedAction");
	addToMap(classes, "EditorSoundBrowserLayer", "getSelectedCellIdx");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "EditorSoundBrowserLayer", "init");
	#endif
	addToMap(classes, "EditorSoundConfigCell", "init");
	addToMap(classes, "EditorSoundConfigInfoLayer", "ccTouchBegan");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "EditorSoundConfigInfoLayer", "init");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "EditorSoundConfigUploadPopup", "init");
	#endif
	addToMap(classes, "EditorSoundsLayer", "ccTouchBegan");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_IOS
	addToMap(classes, "EditorSoundsLayer", "init");
	#endif
	addToMap(classes, "EditorSoundsSettingsPopup", "init");
	addToMap(classes, "EditorUI", "getRandomStartKey");
	addToMap(classes, "EditorUI", "getSmartObjectKey");
	addToMap(classes, "EditorUI", "smartTypeForKey");
	addToMap(classes, "EditorUI", "ccTouchBegan");
	addToMap(classes, "EditorUI", "handleAction");
	addToMap(classes, "EditorUI", "scrollWheel");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "EditorUI", "arrayContainsClass");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "EditorUI", "canAllowMultiActivate");
	#endif
	addToMap(classes, "EditorUI", "canSelectObject");
	addToMap(classes, "EditorUI", "convertKeyBasedOnNeighbors");
	addToMap(classes, "EditorUI", "convertToBaseKey");
	addToMap(classes, "EditorUI", "copyObjects");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "EditorUI", "copyObjectsDetailed");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "EditorUI", "edgeForObject");
	#endif
	addToMap(classes, "EditorUI", "editButton2Usable");
	addToMap(classes, "EditorUI", "editButtonUsable");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "EditorUI", "editColorButtonUsable");
	#endif
	addToMap(classes, "EditorUI", "editorLayerForArray");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_IOS
	addToMap(classes, "EditorUI", "findPassesFilters");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "EditorUI", "getSnapAngle");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "EditorUI", "getViewButtonState");
	#endif
	addToMap(classes, "EditorUI", "getXMin");
	addToMap(classes, "EditorUI", "handleEditorAction");
	addToMap(classes, "EditorUI", "init");
	addToMap(classes, "EditorUI", "isFreeMoveTouch");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "EditorUI", "isLiveColorSelectTrigger");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "EditorUI", "liveEditColorUsable");
	#endif
	addToMap(classes, "EditorUI", "onCreate");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "EditorUI", "positionIsInSnapped");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "EditorUI", "rotationforCommand");
	#endif
	addToMap(classes, "EditorUI", "shouldDeleteObject");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "EditorUI", "shouldSnap");
	#endif
	addToMap(classes, "EditorUI", "showTransformControl");
	addToMap(classes, "EditorUI", "swipeToPosition");
	addToMap(classes, "EditorUI", "toggleViewOption");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "EditorUI", "valueFromXPos");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "EditorUI", "xPosFromValue");
	#endif
	addToMap(classes, "EditorWindowPopup", "ccTouchBegan");
	addToMap(classes, "EditorWindowPopup", "handleAction");
	addToMap(classes, "EditorWindowPopup", "initWindow");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "EditorWindowPopup", "beginTouch");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_IOS
	addToMap(classes, "EditorWindowPopup", "touchIsOnField");
	#endif
	addToMap(classes, "EditTriggersPopup", "init");
	addToMap(classes, "EffectGameObject", "getSaveString");
	addToMap(classes, "EffectGameObject", "spawnXPosition");
	addToMap(classes, "EffectGameObject", "canReverse");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "EffectGameObject", "isSpecialSpawnObject");
	#endif
	addToMap(classes, "EffectGameObject", "canBeOrdered");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "EffectGameObject", "canSpawnTriggers");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "EffectGameObject", "getTargetColorIndex");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "EffectGameObject", "hasSpawnTargetID");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "EffectGameObject", "init");
	#endif
	addToMap(classes, "EmotePickerPopup", "ccTouchBegan");
	addToMap(classes, "EmotePickerPopup", "canAddEmote");
	addToMap(classes, "EmotePickerPopup", "init");
	addToMap(classes, "EmoteSprite", "translateUnicodeEmoji");
	#if defined GEODE_IS_ANDROID
	addToMap(classes, "EmoteSprite", "heightFactor");
	#endif
	#if defined GEODE_IS_ANDROID
	addToMap(classes, "EmoteSprite", "jumboMaxAspect");
	#endif
	#if defined GEODE_IS_ANDROID
	addToMap(classes, "EmoteSprite", "jumboMultiScale");
	#endif
	#if defined GEODE_IS_ANDROID
	addToMap(classes, "EmoteSprite", "jumboScale");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "EmoteSprite", "maxEmotesComment");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "EmoteSprite", "maxEmotesMessage");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "EmoteSprite", "defCount");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_IOS
	addToMap(classes, "EmoteSprite", "characterCount");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_IOS
	addToMap(classes, "EmoteSprite", "charIndexForByte");
	#endif
	addToMap(classes, "EmoteSprite", "effectiveLength");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_IOS
	addToMap(classes, "EmoteSprite", "initWithDef");
	#endif
	addToMap(classes, "EmoteSprite", "parseTokens");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_IOS
	addToMap(classes, "EmoteSprite", "replaceTokens");
	#endif
	addToMap(classes, "EndLevelLayer", "getCoinString");
	addToMap(classes, "EndLevelLayer", "getEndText");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "EndLevelLayer", "init");
	#endif
	addToMap(classes, "EndPortalObject", "init");
	addToMap(classes, "EndTriggerGameObject", "init");
	addToMap(classes, "EndTriggerGameObject", "getSaveString");
	addToMap(classes, "EnhancedGameObject", "getSaveString");
	addToMap(classes, "EnhancedGameObject", "hasBeenActivatedByPlayer");
	addToMap(classes, "EnhancedGameObject", "hasBeenActivated");
	addToMap(classes, "EnhancedGameObject", "canAllowMultiActivate");
	addToMap(classes, "EnhancedGameObject", "getHasSyncedAnimation");
	addToMap(classes, "EnhancedGameObject", "getHasRotateAction");
	addToMap(classes, "EnhancedGameObject", "canMultiActivate");
	addToMap(classes, "EnhancedGameObject", "init");
	addToMap(classes, "EnhancedTriggerObject", "getSaveString");
	#if defined GEODE_IS_ANDROID
	addToMap(classes, "EnhancedTriggerObject", "init");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "EnterEffectInstance", "getValue");
	#endif
	addToMap(classes, "EnterEffectObject", "getSaveString");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "EnterEffectObject", "init");
	#endif
	addToMap(classes, "EventLinkTrigger", "init");
	addToMap(classes, "EventLinkTrigger", "getSaveString");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "ExplodeItemNode", "init");
	#endif
	addToMap(classes, "ExplodeItemSprite", "init");
	addToMap(classes, "ExtendedLayer", "init");
	#if defined GEODE_IS_WINDOWS
	addToMap(classes, "GDFileWriter", "writeAtomic");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "FileOperation", "getFilePath");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "FileSaveManager", "init");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "FindBPMLayer", "init");
	#endif
	addToMap(classes, "FindObjectOptionsLayer", "init");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "FindObjectPopup", "init");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_IOS
	addToMap(classes, "FLAlertLayer", "keyboardRaise");
	#endif
	addToMap(classes, "FLAlertLayer", "ccTouchBegan");
	addToMap(classes, "FLAlertLayer", "init");
	addToMap(classes, "FLAlertLayer", "init");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "FMODAudioEngine", "pitchForIdx");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "FMODAudioEngine", "reverbToString");
	#endif
	addToMap(classes, "FMODAudioEngine", "channelIDForUniqueID");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "FMODAudioEngine", "countActiveEffects");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "FMODAudioEngine", "countActiveMusic");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "FMODAudioEngine", "getActiveMusic");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "FMODAudioEngine", "getBackgroundMusicVolume");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_IOS
	addToMap(classes, "FMODAudioEngine", "getEffectsVolume");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "FMODAudioEngine", "getFMODStatus");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "FMODAudioEngine", "getMeteringValue");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "FMODAudioEngine", "getMusicChannelID");
	#endif
	addToMap(classes, "FMODAudioEngine", "getMusicLengthMS");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "FMODAudioEngine", "getMusicTime");
	#endif
	addToMap(classes, "FMODAudioEngine", "getMusicTimeMS");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "FMODAudioEngine", "getNextChannelID");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "FMODAudioEngine", "isAnyPersistentPlaying");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "FMODAudioEngine", "isChannelStopping");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "FMODAudioEngine", "isEffectLoaded");
	#endif
	addToMap(classes, "FMODAudioEngine", "isMusicPlaying");
	addToMap(classes, "FMODAudioEngine", "isMusicPlaying");
	addToMap(classes, "FMODAudioEngine", "isPersistentMatchPlaying");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "FMODAudioEngine", "isSoundReady");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "FMODAudioEngine", "lengthForSound");
	#endif
	addToMap(classes, "FMODAudioEngine", "playEffect");
	addToMap(classes, "FMODAudioEngine", "playEffect");
	addToMap(classes, "FMODAudioEngine", "playEffectAdvanced");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "FMODAudioEngine", "playEffectAsync");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "FMODAudioEngine", "queuePlayEffect");
	#endif
	addToMap(classes, "FMODAudioEngine", "registerChannel");
	addToMap(classes, "FMODAudioEngine", "stopAndGetFade");
	addToMap(classes, "FMODLevelVisualizer", "init");
	addToMap(classes, "FollowRewardPage", "init");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "FontObject", "getFontAdvance");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "FontObject", "getFontWidth");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "FontObject", "initWithConfigFile");
	#endif
	addToMap(classes, "FontPreviewCell", "init");
	addToMap(classes, "ForceBlockGameObject", "getSaveString");
	#if defined GEODE_IS_ANDROID
	addToMap(classes, "ForceBlockGameObject", "init");
	#endif
	addToMap(classes, "FRequestProfilePage", "init");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "FRequestProfilePage", "isCorrect");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "FRequestProfilePage", "selectedCount");
	#endif
	addToMap(classes, "FriendPickerPopup", "requestPage");
	addToMap(classes, "FriendPickerPopup", "virtualRowCount");
	addToMap(classes, "FriendPickerPopup", "virtualRowHeight");
	addToMap(classes, "FriendPickerPopup", "init");
	addToMap(classes, "FriendRequestPopup", "init");
	addToMap(classes, "FriendsProfilePage", "requestPage");
	addToMap(classes, "FriendsProfilePage", "virtualRowCount");
	addToMap(classes, "FriendsProfilePage", "virtualRowHeight");
	addToMap(classes, "FriendsProfilePage", "init");
	addToMap(classes, "GameCell", "init");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameEffectsManager", "init");
	#endif
	addToMap(classes, "GameLevelManager", "init");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameLevelManager", "acceptFriendRequest");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GameLevelManager", "accountIDForUserID");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "GameLevelManager", "adminClearReportedContent");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "GameLevelManager", "adminCloseCase");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameLevelManager", "adminCommentUnban");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameLevelManager", "adminDeleteUserComments");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "GameLevelManager", "adminGetAbuseInfo");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "GameLevelManager", "adminGetAccountReview");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "GameLevelManager", "adminGetReportedContent");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "GameLevelManager", "adminGetReportQueue");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "GameLevelManager", "adminGetUserHistory");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "GameLevelManager", "adminThreadAction");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "GameLevelManager", "applyDeathBlob");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GameLevelManager", "areGauntletsLoaded");
	#endif
	addToMap(classes, "GameLevelManager", "blockUser");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameLevelManager", "claimNotificationReward");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameLevelManager", "createPageInfo");
	#endif
	addToMap(classes, "GameLevelManager", "deleteFriendRequests");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "GameLevelManager", "deleteLevelControls");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GameLevelManager", "deleteSentFriendRequest");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameLevelManager", "deleteUserMessages");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "GameLevelManager", "followUserOnline");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameLevelManager", "getAccountCommentKey");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GameLevelManager", "getActiveDailyID");
	#endif
	addToMap(classes, "GameLevelManager", "getBasePostString");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GameLevelManager", "getBoolForKey");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GameLevelManager", "getCommentKey");
	#endif
	addToMap(classes, "GameLevelManager", "getCompletedDailyLevels");
	addToMap(classes, "GameLevelManager", "getCompletedEventLevels");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GameLevelManager", "getCompletedGauntletDemons");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GameLevelManager", "getCompletedGauntletLevels");
	#endif
	addToMap(classes, "GameLevelManager", "getCompletedWeeklyLevels");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GameLevelManager", "getDailyID");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameLevelManager", "getDailyTimer");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "GameLevelManager", "getDeathDisplayData");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameLevelManager", "getDeleteCommentKey");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameLevelManager", "getDeleteMessageKey");
	#endif
	addToMap(classes, "GameLevelManager", "getDemonLevelsString");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameLevelManager", "getDescKey");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameLevelManager", "getDifficultyStr");
	#endif
	#if defined GEODE_IS_ANDROID
	addToMap(classes, "GameLevelManager", "getDiffKey");
	#endif
	#if defined GEODE_IS_ANDROID
	addToMap(classes, "GameLevelManager", "getDiffVal");
	#endif
	addToMap(classes, "GameLevelManager", "getFolderName");
	#if defined GEODE_IS_ANDROID
	addToMap(classes, "GameLevelManager", "getFriendRequestKey");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameLevelManager", "getGauntletKey");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GameLevelManager", "getGauntletSearchKey");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameLevelManager", "getGJChallenges");
	#endif
	addToMap(classes, "GameLevelManager", "getGJDailyLevelState");
	addToMap(classes, "GameLevelManager", "getGJRewards");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameLevelManager", "getGJSecretReward");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameLevelManager", "getHighestLevelOrder");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GameLevelManager", "getIntForKey");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GameLevelManager", "getLeaderboardKey");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameLevelManager", "getLengthStr");
	#endif
	#if defined GEODE_IS_ANDROID
	addToMap(classes, "GameLevelManager", "getLenKey");
	#endif
	#if defined GEODE_IS_ANDROID
	addToMap(classes, "GameLevelManager", "getLenVal");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameLevelManager", "getLevelDownloadKey");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameLevelManager", "getLevelKey");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameLevelManager", "getLevelLeaderboardKey");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameLevelManager", "getLevelListKey");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameLevelManager", "getLikeAccountItemKey");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameLevelManager", "getLikeItemKey");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameLevelManager", "getLowestLevelOrder");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameLevelManager", "getMapPackKey");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameLevelManager", "getMessageKey");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameLevelManager", "getMessagesKey");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameLevelManager", "getNextFreeTemplateID");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameLevelManager", "getNextLevelName");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameLevelManager", "getNotifications");
	#endif
	addToMap(classes, "GameLevelManager", "getPageInfo");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameLevelManager", "getPostCommentKey");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameLevelManager", "getRateStarsKey");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameLevelManager", "getReportKey");
	#endif
	addToMap(classes, "GameLevelManager", "getSplitIntFromKey");
	addToMap(classes, "GameLevelManager", "getStarLevelsString");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameLevelManager", "getThreadInvites");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "GameLevelManager", "getThreadMessages");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameLevelManager", "getThreads");
	#endif
	addToMap(classes, "GameLevelManager", "getTimeLeft");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameLevelManager", "getTopArtistsKey");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameLevelManager", "getUploadMessageKey");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameLevelManager", "getUserInfoKey");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameLevelManager", "hasDailyStateBeenLoaded");
	#endif
	addToMap(classes, "GameLevelManager", "hasDownloadedLevel");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameLevelManager", "hasDownloadedList");
	#endif
	addToMap(classes, "GameLevelManager", "hasLikedAccountItem");
	addToMap(classes, "GameLevelManager", "hasLikedItem");
	addToMap(classes, "GameLevelManager", "hasLikedItemFullCheck");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GameLevelManager", "hasNewDaily");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GameLevelManager", "hasNewGauntlets");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "GameLevelManager", "hasRatedDemon");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "GameLevelManager", "hasRatedLevelStars");
	#endif
	addToMap(classes, "GameLevelManager", "isDLActive");
	addToMap(classes, "GameLevelManager", "isFollowingUser");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameLevelManager", "isPastDailyCopy");
	#endif
	addToMap(classes, "GameLevelManager", "isTimeValid");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GameLevelManager", "isUpdateValid");
	#endif
	#if defined GEODE_IS_ANDROID
	addToMap(classes, "GameLevelManager", "itemIDFromLikeKey");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "GameLevelManager", "keyHasTimer");
	#endif
	addToMap(classes, "GameLevelManager", "levelIDFromCommentKey");
	#if defined GEODE_IS_ANDROID
	addToMap(classes, "GameLevelManager", "levelIDFromPostCommentKey");
	#endif
	#if defined GEODE_IS_ANDROID
	addToMap(classes, "GameLevelManager", "likeFromLikeKey");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "GameLevelManager", "muteUser");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameLevelManager", "notificationMask");
	#endif
	#if defined GEODE_IS_ANDROID
	addToMap(classes, "GameLevelManager", "pageFromCommentKey");
	#endif
	addToMap(classes, "GameLevelManager", "rateDemon");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameLevelManager", "rateLevelAdmin");
	#endif
	addToMap(classes, "GameLevelManager", "removeFriend");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "GameLevelManager", "requestThreadMembers");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameLevelManager", "requestUserAccess");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "GameLevelManager", "rewardSessionToken");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "GameLevelManager", "searchThreadMessages");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameLevelManager", "sendAdminAction");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameLevelManager", "sendThreadMessage");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameLevelManager", "setLevelStars");
	#endif
	#if defined GEODE_IS_ANDROID
	addToMap(classes, "GameLevelManager", "specialFromLikeKey");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "GameLevelManager", "suggestLevelStars");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameLevelManager", "tryGetUsername");
	#endif
	addToMap(classes, "GameLevelManager", "unblockUser");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameLevelManager", "unrateLevelAdmin");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameLevelManager", "updateDescription");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "GameLevelManager", "updateEditorSoundDescription");
	#endif
	#if defined GEODE_IS_ANDROID
	addToMap(classes, "GameLevelManager", "updateLevelRankAdmin");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameLevelManager", "updateThread");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameLevelManager", "uploadFriendRequest");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "GameLevelManager", "uploadLevelControls");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameLevelManager", "userIDForAccountID");
	#endif
	addToMap(classes, "GameLevelManager", "userNameForUserID");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GameLevelManager", "vaultTimedType");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameLevelManager", "verifyContainerOnlyHasLevels");
	#endif
	addToMap(classes, "GameLevelManager", "writeSpecialFilters");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GameLevelOptionsLayer", "init");
	#endif
	addToMap(classes, "GameManager", "init");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GameManager", "accountPostsRestricted");
	#endif
	addToMap(classes, "GameManager", "activeIconForType");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameManager", "canShowRewardedVideo");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameManager", "colorForPos");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameManager", "colorKey");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GameManager", "commentsRestricted");
	#endif
	addToMap(classes, "GameManager", "countForType");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameManager", "defaultFrameForAnimation");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameManager", "dpadConfigToString");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameManager", "framesForAnimation");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameManager", "frameTimeForAnimation");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameManager", "generateSecretNumber");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GameManager", "getBGTexture");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameManager", "getFontFile");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GameManager", "getFontTexture");
	#endif
	addToMap(classes, "GameManager", "getGameVariable");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameManager", "getGTexture");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameManager", "getIconRequestID");
	#endif
	addToMap(classes, "GameManager", "getIntGameVariable");
	addToMap(classes, "GameManager", "getMenuMusicFile");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameManager", "getMGTexture");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameManager", "getNextUniqueObjectKey");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameManager", "getNextUsedKey");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GameManager", "getPracticeMusicFile");
	#endif
	addToMap(classes, "GameManager", "getUGV");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameManager", "groundHasSecondaryColor");
	#endif
	addToMap(classes, "GameManager", "iconKey");
	addToMap(classes, "GameManager", "isColorUnlocked");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameManager", "isIconLoaded");
	#endif
	addToMap(classes, "GameManager", "isIconUnlocked");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameManager", "keyForIcon");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameManager", "levelIsPremium");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GameManager", "modUIRank");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GameManager", "offlineModeEnabled");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GameManager", "onlyCuratedLevels");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameManager", "parentalOptionsActive");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameManager", "playSFXTrigger");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameManager", "reorderKey");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GameManager", "safeModeEnabled");
	#endif
	addToMap(classes, "GameManager", "safePopScene");
	addToMap(classes, "GameManager", "sheetNameForIcon");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameManager", "shouldShowInterstitial");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameManager", "showInterstitial");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameManager", "showInterstitialForced");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameManager", "showMainMenuAd");
	#endif
	addToMap(classes, "GameManager", "stringForCustomObject");
	addToMap(classes, "GameManager", "toggleGameVariable");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameObject", "isBasicEnterEffect");
	#endif
	addToMap(classes, "GameObject", "initWithTexture");
	addToMap(classes, "GameObject", "getSaveString");
	addToMap(classes, "GameObject", "isFlipX");
	addToMap(classes, "GameObject", "isFlipY");
	addToMap(classes, "GameObject", "getRScaleX");
	addToMap(classes, "GameObject", "getRScaleY");
	addToMap(classes, "GameObject", "getObjectRotation");
	addToMap(classes, "GameObject", "addToGroup");
	addToMap(classes, "GameObject", "spawnXPosition");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GameObject", "shouldDrawEditorHitbox");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GameObject", "belongsToGroup");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameObject", "canChangeCustomColor");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameObject", "canChangeMainColor");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameObject", "canChangeSecondaryColor");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameObject", "canRotateFree");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameObject", "didScaleXChange");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameObject", "didScaleYChange");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameObject", "dontCountTowardsLimit");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GameObject", "getBallFrame");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "GameObject", "getColorFrame");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameObject", "getColorIndex");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameObject", "getColorKey");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "GameObject", "getGlowFrame");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GameObject", "getGroupDisabled");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameObject", "getGroupID");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameObject", "getGroupString");
	#endif
	addToMap(classes, "GameObject", "getMainColorMode");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameObject", "getObjectDirection");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GameObject", "getObjectRadius");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GameObject", "getObjectZOrder");
	#endif
	addToMap(classes, "GameObject", "getParentMode");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GameObject", "getSecondaryColorMode");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameObject", "getSlopeAngle");
	#endif
	addToMap(classes, "GameObject", "groupOpacityMod");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GameObject", "hasSecondaryColor");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameObject", "ignoreEditorDuration");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameObject", "ignoreEnter");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameObject", "ignoreFade");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GameObject", "init");
	#endif
	addToMap(classes, "GameObject", "isBasicTrigger");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GameObject", "isColorObject");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameObject", "isColorTrigger");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameObject", "isConfigurablePortal");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameObject", "isEditorSpawnableTrigger");
	#endif
	addToMap(classes, "GameObject", "isFacingDown");
	addToMap(classes, "GameObject", "isFacingLeft");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameObject", "isSettingsObject");
	#endif
	addToMap(classes, "GameObject", "isSpawnableTrigger");
	addToMap(classes, "GameObject", "isSpecialObject");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GameObject", "isSpeedObject");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameObject", "isStoppableTrigger");
	#endif
	addToMap(classes, "GameObject", "isTrigger");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GameObject", "opacityModForMode");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameObject", "perspectiveColorFrame");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameObject", "perspectiveFrame");
	#endif
	addToMap(classes, "GameObject", "shouldBlendColor");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameObject", "shouldLockX");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameObject", "shouldNotHideAnimFreeze");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GameObject", "shouldShowPickupEffects");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameObject", "slopeFloorTop");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameObject", "slopeWallLeft");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameObject", "slopeYPos");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GameObject", "slopeYPos");
	#endif
	addToMap(classes, "GameObject", "slopeYPos");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameObject", "usesFreezeAnimation");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameObject", "usesSpecialAnimation");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GameObjectCopy", "init");
	#endif
	addToMap(classes, "GameOptionsTrigger", "getSaveString");
	#if defined GEODE_IS_ANDROID
	addToMap(classes, "GameOptionsTrigger", "init");
	#endif
	addToMap(classes, "GameSettingsLayer", "getValue");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GameSettingsLayer", "init");
	#endif
	addToMap(classes, "GameStatsManager", "init");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameStatsManager", "accountIDForIcon");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameStatsManager", "areChallengesLoaded");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameStatsManager", "areRewardsLoaded");
	#endif
	addToMap(classes, "GameStatsManager", "awardCurrencyForLevel");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameStatsManager", "awardDiamondsForLevel");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameStatsManager", "awardSecretKey");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameStatsManager", "canItemBeUnlocked");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GameStatsManager", "claimListReward");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GameStatsManager", "countSecretChests");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GameStatsManager", "countUnlockedSecretChests");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GameStatsManager", "getAwardedCurrencyForLevel");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameStatsManager", "getAwardedCurrencyForLevel");
	#endif
	addToMap(classes, "GameStatsManager", "getAwardedDiamondsForLevel");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GameStatsManager", "getBaseCurrency");
	#endif
	addToMap(classes, "GameStatsManager", "getBaseCurrencyForLevel");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GameStatsManager", "getBaseDiamonds");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GameStatsManager", "getBonusDiamonds");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameStatsManager", "getChallengeKey");
	#endif
	addToMap(classes, "GameStatsManager", "getCollectedCoinsForLevel");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameStatsManager", "getCurrencyKey");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameStatsManager", "getDailyLevelKey");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameStatsManager", "getDailyStarKey");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameStatsManager", "getDemonLevelKey");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameStatsManager", "getEventRewardKey");
	#endif
	addToMap(classes, "GameStatsManager", "getGauntletRewardKey");
	addToMap(classes, "GameStatsManager", "getItemKey");
	addToMap(classes, "GameStatsManager", "getItemUnlockState");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameStatsManager", "getItemUnlockStateLite");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameStatsManager", "getLevelKey");
	#endif
	addToMap(classes, "GameStatsManager", "getLevelKey");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameStatsManager", "getListRewardKey");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameStatsManager", "getMapPackKey");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameStatsManager", "getNextGoldChestID");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameStatsManager", "getNextVideoAdReward");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameStatsManager", "getNotificationRewardKey");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameStatsManager", "getPathRewardKey");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameStatsManager", "getRewardKey");
	#endif
	addToMap(classes, "GameStatsManager", "getSecretChestForItem");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameStatsManager", "getSecretCoinKey");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameStatsManager", "getSecretOnlineRewardKey");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameStatsManager", "getSpecialRewardDescription");
	#endif
	addToMap(classes, "GameStatsManager", "getSpecialUnlockDescription");
	addToMap(classes, "GameStatsManager", "getStat");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameStatsManager", "getStatFromKey");
	#endif
	addToMap(classes, "GameStatsManager", "getTotalCollectedCurrency");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameStatsManager", "getTotalCollectedDiamonds");
	#endif
	addToMap(classes, "GameStatsManager", "hasClaimedListReward");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameStatsManager", "hasCompletedChallenge");
	#endif
	addToMap(classes, "GameStatsManager", "hasCompletedDailyLevel");
	addToMap(classes, "GameStatsManager", "hasCompletedDailyStars");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameStatsManager", "hasCompletedDemonLevel");
	#endif
	addToMap(classes, "GameStatsManager", "hasCompletedGauntletLevel");
	addToMap(classes, "GameStatsManager", "hasCompletedLevel");
	addToMap(classes, "GameStatsManager", "hasCompletedMainLevel");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameStatsManager", "hasCompletedMapPack");
	#endif
	addToMap(classes, "GameStatsManager", "hasCompletedOnlineLevel");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameStatsManager", "hasCompletedStarLevel");
	#endif
	addToMap(classes, "GameStatsManager", "hasPendingUserCoin");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameStatsManager", "hasRewardBeenCollected");
	#endif
	addToMap(classes, "GameStatsManager", "hasSecretCoin");
	addToMap(classes, "GameStatsManager", "hasUserCoin");
	addToMap(classes, "GameStatsManager", "isDailyRecall");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GameStatsManager", "isGauntletChestUnlocked");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GameStatsManager", "isGauntletUnlocked");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GameStatsManager", "isItemEnabled");
	#endif
	addToMap(classes, "GameStatsManager", "isItemUnlocked");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameStatsManager", "isPathChestUnlocked");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameStatsManager", "isPathUnlocked");
	#endif
	addToMap(classes, "GameStatsManager", "isSecretChestUnlocked");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameStatsManager", "isSecretCoin");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameStatsManager", "isSecretCoinValid");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameStatsManager", "isSpecialChestLiteUnlockable");
	#endif
	addToMap(classes, "GameStatsManager", "isSpecialChestUnlocked");
	addToMap(classes, "GameStatsManager", "isStoreItemUnlocked");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GameStatsManager", "keyCostForSecretChest");
	#endif
	addToMap(classes, "GameStatsManager", "purchaseItem");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameStatsManager", "shouldAwardSecretKey");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameStatsManager", "starsForMapPack");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GameStatsManager", "unlockDailyRecall");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameStatsManager", "usernameForAccountID");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameToolbox", "bounceTime");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameToolbox", "createHashString");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GameToolbox", "doWeHaveInternet");
	#endif
	addToMap(classes, "GameToolbox", "easeToText");
	addToMap(classes, "GameToolbox", "extractServerPopup");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameToolbox", "fast_rand");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameToolbox", "fast_rand_0_1");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameToolbox", "fast_rand_minus1_1");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "GameToolbox", "gameVersionToString");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "GameToolbox", "gen_random");
	#endif
	addToMap(classes, "GameToolbox", "getEasedValue");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameToolbox", "getfast_srand");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameToolbox", "getInvertedEasing");
	#endif
	addToMap(classes, "GameToolbox", "getResponse");
	addToMap(classes, "GameToolbox", "getTimeString");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "GameToolbox", "highestChildZ");
	#endif
	addToMap(classes, "GameToolbox", "intToShortString");
	addToMap(classes, "GameToolbox", "intToString");
	#if defined GEODE_IS_ANDROID
	addToMap(classes, "GameToolbox", "isIOS");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameToolbox", "isRateEasing");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "GameToolbox", "keepLastPathSegments");
	#endif
	addToMap(classes, "GameToolbox", "msToTimeString");
	addToMap(classes, "GameToolbox", "pointsToString");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameToolbox", "saveParticleToString");
	#endif
	#if defined GEODE_IS_ANDROID
	addToMap(classes, "GameToolbox", "saveStringToFile");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameToolbox", "showFolderDialog");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameToolbox", "showOpenFileDialog");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameToolbox", "showOpenFileDialogMulti");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameToolbox", "showSaveFileDialog");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "GameToolbox", "singleLineSnippet");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GameToolbox", "stringFromHSV");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "GameToolbox", "timestampToDateString");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_IOS
	addToMap(classes, "GameToolbox", "timestampToDayString");
	#endif
	addToMap(classes, "GameToolbox", "timestampToHumanReadable");
	addToMap(classes, "GauntletLayer", "init");
	addToMap(classes, "GauntletNode", "frameForType");
	addToMap(classes, "GauntletNode", "nameForType");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GauntletNode", "init");
	#endif
	addToMap(classes, "GauntletSelectLayer", "init");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GauntletSprite", "init");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GauntletSprite", "luminanceForType");
	#endif
	addToMap(classes, "GhostTrailEffect", "init");
	addToMap(classes, "GJAccountManager", "init");
	addToMap(classes, "GJAccountManager", "backupAccount");
	addToMap(classes, "GJAccountManager", "getAccountBackupURL");
	addToMap(classes, "GJAccountManager", "getAccountSyncURL");
	addToMap(classes, "GJAccountManager", "getShaPassword");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJAccountManager", "isDLActive");
	#endif
	addToMap(classes, "GJAccountManager", "syncAccount");
	addToMap(classes, "GJAccountManager", "updateAccountSettings");
	addToMap(classes, "GJAccountSettingsLayer", "init");
	addToMap(classes, "GJActionManager", "init");
	addToMap(classes, "GJBaseGameLayer", "convertToClosestDirection");
	addToMap(classes, "GJBaseGameLayer", "gameEventToString");
	addToMap(classes, "GJBaseGameLayer", "init");
	addToMap(classes, "GJBaseGameLayer", "opacityForObject");
	addToMap(classes, "GJBaseGameLayer", "checkSpawnAbuse");
	addToMap(classes, "GJBaseGameLayer", "shouldDrawDebugHitboxes");
	addToMap(classes, "GJBaseGameLayer", "shouldDrawHitboxTrail");
	addToMap(classes, "GJBaseGameLayer", "shouldRecordHitboxTrail");
	addToMap(classes, "GJBaseGameLayer", "getHitboxTrailMax");
	addToMap(classes, "GJBaseGameLayer", "addGuideArt");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJBaseGameLayer", "atlasValue");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJBaseGameLayer", "buttonIDToButton");
	#endif
	addToMap(classes, "GJBaseGameLayer", "buttonIsRelevant");
	addToMap(classes, "GJBaseGameLayer", "canBeActivatedByPlayer");
	addToMap(classes, "GJBaseGameLayer", "canProcessSFX");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJBaseGameLayer", "canTouchObject");
	#endif
	addToMap(classes, "GJBaseGameLayer", "checkCollision");
	addToMap(classes, "GJBaseGameLayer", "checkCollisions");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GJBaseGameLayer", "countCollectedUserCoins");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJBaseGameLayer", "didPickupItem");
	#endif
	addToMap(classes, "GJBaseGameLayer", "generateEnterEasingBuffer");
	addToMap(classes, "GJBaseGameLayer", "getAreaObjectValue");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GJBaseGameLayer", "getBumpMod");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_IOS
	addToMap(classes, "GJBaseGameLayer", "getCameraEdgeValue");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GJBaseGameLayer", "getCapacityString");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJBaseGameLayer", "getEasedAreaValue");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJBaseGameLayer", "getEnterEasingKey");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GJBaseGameLayer", "getEnterEasingValue");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GJBaseGameLayer", "getGroundHeight");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJBaseGameLayer", "getGroundHeightForMode");
	#endif
	addToMap(classes, "GJBaseGameLayer", "getGroupParentsString");
	addToMap(classes, "GJBaseGameLayer", "getItemValue");
	addToMap(classes, "GJBaseGameLayer", "getMaxPortalY");
	addToMap(classes, "GJBaseGameLayer", "getMinDistance");
	addToMap(classes, "GJBaseGameLayer", "getMinPortalY");
	addToMap(classes, "GJBaseGameLayer", "getModifiedDelta");
	addToMap(classes, "GJBaseGameLayer", "getParticleKey");
	addToMap(classes, "GJBaseGameLayer", "getParticleKey2");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GJBaseGameLayer", "getPlayerButtonID");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJBaseGameLayer", "getPlayTimerFullSeconds");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GJBaseGameLayer", "getPlayTimerMilli");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJBaseGameLayer", "getRecordExtra");
	#endif
	addToMap(classes, "GJBaseGameLayer", "getRecordString");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJBaseGameLayer", "getScaledGroundHeight");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJBaseGameLayer", "getSpecialKey");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GJBaseGameLayer", "getTargetFlyCameraY");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GJBaseGameLayer", "hasItem");
	#endif
	addToMap(classes, "GJBaseGameLayer", "hasUniqueCoin");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GJBaseGameLayer", "isFlipping");
	#endif
	#if defined GEODE_IS_ANDROID
	addToMap(classes, "GJBaseGameLayer", "isGroupParentOf");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJBaseGameLayer", "isPlayer2Button");
	#endif
	addToMap(classes, "GJBaseGameLayer", "maxZOrderForShaderZ");
	addToMap(classes, "GJBaseGameLayer", "minZOrderForShaderZ");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GJBaseGameLayer", "objectIntersectsCircle");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJBaseGameLayer", "performMathOperation");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJBaseGameLayer", "performMathRounding");
	#endif
	addToMap(classes, "GJBaseGameLayer", "playerCircleCollision");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GJBaseGameLayer", "playerIntersectsCircle");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJBaseGameLayer", "playerWasTouchingObject");
	#endif
	addToMap(classes, "GJBaseGameLayer", "processSongState");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GJBaseGameLayer", "rectIntersectsCircle");
	#endif
	addToMap(classes, "GJBaseGameLayer", "registerSpawnRemap");
	addToMap(classes, "GJBaseGameLayer", "resetAreaObjectValues");
	addToMap(classes, "GJBaseGameLayer", "shouldExitHackedLevel");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GJBaseGameLayer", "shouldUseSubstepForButton");
	#endif
	addToMap(classes, "GJBaseGameLayer", "volumeForProximityEffect");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJBigSprite", "init");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJBigSpriteNode", "init");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GJChallengeItem", "canEncode");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GJChallengeItem", "init");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJChestSprite", "init");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJColorSetupLayer", "init");
	#endif
	addToMap(classes, "GJComment", "init");
	addToMap(classes, "GJCommentListLayer", "init");
	addToMap(classes, "GJCompactUserCell", "init");
	addToMap(classes, "GJDifficultySprite", "getDifficultyFrame");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GJDifficultySprite", "init");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GJDropDownLayer", "ccTouchBegan");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GJDropDownLayer", "init");
	#endif
	addToMap(classes, "GJDropDownLayer", "init");
	addToMap(classes, "GJEditorSoundConfig", "init");
	addToMap(classes, "GJEffectManager", "init");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GJEffectManager", "activeOpacityForIndex");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJEffectManager", "checkCollision");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJEffectManager", "colorExists");
	#endif
	addToMap(classes, "GJEffectManager", "countForItem");
	addToMap(classes, "GJEffectManager", "getPersistentStateString");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJEffectManager", "getSaveString");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJEffectManager", "hasActiveDualTouch");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GJEffectManager", "hasBeenTriggered");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJEffectManager", "hasPulseEffectForGroupID");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJEffectManager", "isGroupEnabled");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJEffectManager", "keyForGroupIDColor");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJEffectManager", "opacityForIndex");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJEffectManager", "opacityModForGroup");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJEffectManager", "shouldBlend");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJEffectManager", "timeForItem");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJEffectManager", "timerExists");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJEffectManager", "wasFollowing");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJEffectManager", "wouldCreateLoop");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJFlyGroundLayer", "init");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "GJFollowCommandLayer", "init");
	#endif
	addToMap(classes, "GJFriendRequest", "init");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GJGameLevel", "demonIconForDifficulty");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GJGameLevel", "getLengthKey");
	#endif
	addToMap(classes, "GJGameLevel", "lengthKeyToString");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GJGameLevel", "canEncode");
	#endif
	addToMap(classes, "GJGameLevel", "init");
	addToMap(classes, "GJGameLevel", "areCoinsVerified");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "GJGameLevel", "dtParseGlobalBlob");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJGameLevel", "generateSettingsString");
	#endif
	addToMap(classes, "GJGameLevel", "getAudioFileName");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GJGameLevel", "getAverageDifficulty");
	#endif
	addToMap(classes, "GJGameLevel", "getLastBuildPageForTab");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GJGameLevel", "getNormalPercent");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GJGameLevel", "getSessionBest");
	#endif
	addToMap(classes, "GJGameLevel", "getSongName");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GJGameLevel", "getUnpackedLevelDescription");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GJGameLevel", "isPlatformer");
	#endif
	addToMap(classes, "GJGameLevel", "levelHasDiamonds");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJGameLevel", "scoreVectorToString");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJGameLevel", "shouldCheatReset");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GJGameLoadingLayer", "init");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJGarageLayer", "achievementForUnlock");
	#endif
	addToMap(classes, "GJGarageLayer", "descriptionForUnlock");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GJGarageLayer", "titleForUnlock");
	#endif
	addToMap(classes, "GJGarageLayer", "init");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJGarageLayer", "getLockFrame");
	#endif
	addToMap(classes, "GJGradientLayer", "init");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJGroundLayer", "getGroundY");
	#endif
	addToMap(classes, "GJGroundLayer", "init");
	addToMap(classes, "GJGroundLayer", "scaleGround");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJHttpResult", "init");
	#endif
	addToMap(classes, "GJItemIcon", "scaleForType");
	addToMap(classes, "GJItemIcon", "init");
	addToMap(classes, "GJKeybindManager", "chordToString");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GJKeybindManager", "encodeChord");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GJKeybindManager", "groupsConflict");
	#endif
	addToMap(classes, "GJKeybindManager", "handleGlobalAudioAction");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GJKeybindManager", "isControllerChord");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJKeybindManager", "isExclusive");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJKeybindManager", "isKnownAction");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GJKeybindManager", "isMovementAction");
	#endif
	addToMap(classes, "GJKeybindManager", "handleGlobalAction");
	addToMap(classes, "GJKeybindManager", "buildBindsBlob");
	addToMap(classes, "GJKeybindManager", "exportBindingsToFile");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GJKeybindManager", "groupForAction");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJKeybindManager", "init");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_IOS
	addToMap(classes, "GJKeybindManager", "parseImportFile");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GJLevelList", "frameForListDifficulty");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GJLevelList", "canEncode");
	#endif
	addToMap(classes, "GJLevelList", "init");
	addToMap(classes, "GJLevelList", "completedLevels");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GJLevelList", "getUnpackedDescription");
	#endif
	addToMap(classes, "GJLevelList", "hasMatchingLevels");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GJLevelList", "orderForLevel");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GJLevelList", "totalLevels");
	#endif
	addToMap(classes, "GJLevelScoreCell", "init");
	addToMap(classes, "GJListLayer", "init");
	addToMap(classes, "GJLocalLevelScoreCell", "init");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJLocalScore", "init");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJMapObject", "init");
	#endif
	addToMap(classes, "GJMapPack", "init");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJMapPack", "completedMaps");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GJMapPack", "hasCompletedMapPack");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJMapPack", "totalMaps");
	#endif
	addToMap(classes, "GJMessageCell", "init");
	addToMap(classes, "GJMessagePopup", "init");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJMGLayer", "defaultYOffsetForBG2");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJMGLayer", "init");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GJMGLayer", "scaleGround");
	#endif
	addToMap(classes, "GJMultiplayerManager", "init");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJMultiplayerManager", "exitLobby");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJMultiplayerManager", "getBasePostString");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJMultiplayerManager", "getLastCommentIDForGame");
	#endif
	#if defined GEODE_IS_ANDROID
	addToMap(classes, "GJMultiplayerManager", "isDLActive");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJMultiplayerManager", "joinLobby");
	#endif
	addToMap(classes, "GJMultiplayerManager", "uploadComment");
	addToMap(classes, "GJNotificationCell", "init");
	addToMap(classes, "GJObjectDecoder", "init");
	addToMap(classes, "GJOptionsLayer", "countForPage");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJOptionsLayer", "infoKey");
	#endif
	addToMap(classes, "GJOptionsLayer", "init");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJOptionsLayer", "layerKey");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJOptionsLayer", "objectKey");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJOptionsLayer", "pageKey");
	#endif
	addToMap(classes, "GJPathPage", "init");
	addToMap(classes, "GJPathRewardPopup", "init");
	addToMap(classes, "GJPathsLayer", "nameForPath");
	addToMap(classes, "GJPathsLayer", "init");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GJPathSprite", "init");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "GJPFollowCommandLayer", "init");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "GJPromoPopup", "init");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJRateEditorSoundLayer", "init");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJRateLevelLayer", "init");
	#endif
	addToMap(classes, "GJRequestCell", "init");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJRewardItem", "isShardType");
	#endif
	addToMap(classes, "GJRewardItem", "rewardItemToStat");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GJRewardItem", "canEncode");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GJRewardItem", "getRewardCount");
	#endif
	addToMap(classes, "GJRewardItem", "init");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GJRewardObject", "canEncode");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJRewardObject", "init");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GJRewardObject", "isSpecialType");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GJRobotSprite", "init");
	#endif
	addToMap(classes, "GJRobotSprite", "init");
	addToMap(classes, "GJRotationControl", "init");
	addToMap(classes, "GJRotationControl", "ccTouchBegan");
	addToMap(classes, "GJScaleControl", "init");
	addToMap(classes, "GJScaleControl", "ccTouchBegan");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "GJScaleControl", "applyFocusedInput");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJScaleControl", "scaleFromValue");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJScaleControl", "skewFromValue");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJScaleControl", "valueFromScale");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJScaleControl", "valueFromSkew");
	#endif
	addToMap(classes, "GJScoreCell", "init");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJSearchObject", "init");
	#endif
	addToMap(classes, "GJSearchObject", "isLevelSearchObject");
	addToMap(classes, "GJShopLayer", "ccTouchBegan");
	addToMap(classes, "GJShopLayer", "init");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJSmartBlockPreview", "init");
	#endif
	addToMap(classes, "GJSmartBlockPreviewSprite", "init");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GJSmartPrefab", "canEncode");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJSmartPrefab", "init");
	#endif
	addToMap(classes, "GJSmartTemplate", "flipKey");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJSmartTemplate", "getSimplifiedKey");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJSmartTemplate", "getVerySimplifiedKey");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GJSmartTemplate", "keyFromNeighbors");
	#endif
	addToMap(classes, "GJSmartTemplate", "keyFromNeighbors");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJSmartTemplate", "keyFromNeighborsOld");
	#endif
	addToMap(classes, "GJSmartTemplate", "rotateKey");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJSmartTemplate", "shouldDiscardObject");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJSmartTemplate", "smartTypeToObjectKey");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GJSmartTemplate", "canEncode");
	#endif
	addToMap(classes, "GJSmartTemplate", "getNoCornerKey");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJSmartTemplate", "getTotalChanceForPrefab");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GJSmartTemplate", "init");
	#endif
	addToMap(classes, "GJSmartTemplate", "isUnrequired");
	addToMap(classes, "GJSmartTemplate", "logTemplateStatus");
	addToMap(classes, "GJSongBrowser", "init");
	addToMap(classes, "GJSongBrowser", "cellPerformedAction");
	addToMap(classes, "GJSongBrowser", "getSelectedCellIdx");
	addToMap(classes, "GJSpecialColorSelect", "textForColorIdx");
	addToMap(classes, "GJSpecialColorSelect", "init");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GJSpiderSprite", "init");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GJStoreItem", "getCurrencyKey");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJStoreItem", "init");
	#endif
	addToMap(classes, "GJThreadCell", "init");
	addToMap(classes, "GJTransformControl", "init");
	addToMap(classes, "GJTransformControl", "ccTouchBegan");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJUINode", "activeRangeTouchTest");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJUINode", "activeTouchTest");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJUINode", "getButtonScale");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJUINode", "getOpacity");
	#endif
	addToMap(classes, "GJUINode", "init");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJUINode", "touchTest");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJUnlockableItem", "init");
	#endif
	addToMap(classes, "GJUserMessage", "init");
	addToMap(classes, "GJUserScore", "init");
	addToMap(classes, "GJUserScore", "isCurrentUser");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJWorldNode", "addDotsToLevel");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJWorldNode", "init");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GJWriteMessagePopup", "init");
	#endif
	addToMap(classes, "GManager", "init");
	addToMap(classes, "GManager", "getCompressedSaveString");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GManager", "getSaveString");
	#endif
	addToMap(classes, "GManager", "save");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GManager", "tryLoadData");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "GooglePlayManager", "init");
	#endif
	addToMap(classes, "GradientTriggerObject", "init");
	addToMap(classes, "GradientTriggerObject", "getSaveString");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "GraphicsReloadLayer", "init");
	#endif
	addToMap(classes, "GravityEffectSprite", "init");
	addToMap(classes, "GridSettingsLayer", "getValue");
	addToMap(classes, "HardStreak", "init");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "HardStreak", "normalizeAngle");
	#endif
	addToMap(classes, "HSVLiveOverlay", "init");
	addToMap(classes, "HSVWidgetPopup", "init");
	addToMap(classes, "IDNameBrowserPopup", "ccTouchBegan");
	addToMap(classes, "IDNameBrowserPopup", "virtualRowCount");
	addToMap(classes, "IDNameBrowserPopup", "virtualRowHeight");
	addToMap(classes, "IDNameBrowserPopup", "init");
	addToMap(classes, "IDNameInput", "allowTextInput");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_IOS
	addToMap(classes, "IDNameInput", "commitTypedName");
	#endif
	addToMap(classes, "IDNameInput", "initCore");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "IDNameInput", "nameLess");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_IOS
	addToMap(classes, "IDNameInput", "textIsPureInt");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "IDNameInput", "useRankLess");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "InfoAlertButton", "init");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "InfoLayer", "canBulkDelete");
	#endif
	addToMap(classes, "InfoLayer", "canToggleModRoom");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "InfoLayer", "getAccountID");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "InfoLayer", "getID");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "InfoLayer", "getRealID");
	#endif
	addToMap(classes, "InfoLayer", "init");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "InfoLayer", "isCorrect");
	#endif
	addToMap(classes, "InfoLayer", "parentalCommentsDisabled");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "InheritanceNode", "init");
	#endif
	addToMap(classes, "InvitesPopup", "init");
	addToMap(classes, "InvitesPopup", "requestPage");
	addToMap(classes, "ItemInfoPopup", "nameForUnlockType");
	addToMap(classes, "ItemInfoPopup", "init");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "ItemInfoPopup", "isUnlockedByDefault");
	#endif
	addToMap(classes, "ItemTriggerGameObject", "getSaveString");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "ItemTriggerGameObject", "init");
	#endif
	addToMap(classes, "KeybindCapturePopup", "init");
	addToMap(classes, "KeybindingsLayer", "ccTouchBegan");
	addToMap(classes, "KeybindingsLayer", "nameForAction");
	addToMap(classes, "KeybindingsLayer", "showControllerChords");
	addToMap(classes, "KeybindingsLayer", "init");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "KeybindingsSettingsPopup", "init");
	#endif
	addToMap(classes, "KeyframeAnimTriggerObject", "init");
	addToMap(classes, "KeyframeAnimTriggerObject", "getSaveString");
	addToMap(classes, "KeyframeGameObject", "init");
	addToMap(classes, "KeyframeGameObject", "getSaveString");
	addToMap(classes, "LabelGameObject", "init");
	addToMap(classes, "LabelGameObject", "getSaveString");
	addToMap(classes, "LabelGameObject", "getTextKerning");
	addToMap(classes, "LeaderboardsLayer", "init");
	addToMap(classes, "LeaderboardsLayer", "isCorrect");
	addToMap(classes, "LevelAreaInnerLayer", "init");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "LevelAreaInnerLayer", "playStep1");
	#endif
	addToMap(classes, "LevelAreaLayer", "init");
	addToMap(classes, "LevelAreaLayer", "onEnterTower");
	addToMap(classes, "LevelBadgePopup", "ccTouchBegan");
	addToMap(classes, "LevelBadgePopup", "init");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_IOS
	addToMap(classes, "LevelBindingsLayer", "init");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "LevelBrowserLayer", "ccTouchBegan");
	#endif
	addToMap(classes, "LevelBrowserLayer", "cellPerformedAction");
	addToMap(classes, "LevelBrowserLayer", "getSearchTitle");
	addToMap(classes, "LevelBrowserLayer", "init");
	addToMap(classes, "LevelBrowserLayer", "isCorrect");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "LevelBrowserLayer", "isSafeType");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "LevelBrowserLayer", "isVaultType");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "LevelBrowserLayer", "selectedCount");
	#endif
	addToMap(classes, "LevelCell", "init");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "LevelCell", "inRecallMode");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "LevelCell", "recallChestReady");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "LevelControlConfig", "decode");
	#endif
	#if defined GEODE_IS_ANDROID
	addToMap(classes, "LevelControlConfig", "init");
	#endif
	addToMap(classes, "LevelEditorLayer", "shouldDrawDebugHitboxes");
	addToMap(classes, "LevelEditorLayer", "shouldDrawHitboxTrail");
	addToMap(classes, "LevelEditorLayer", "shouldRecordHitboxTrail");
	addToMap(classes, "LevelEditorLayer", "getHitboxTrailMax");
	addToMap(classes, "LevelEditorLayer", "timeForPos");
	addToMap(classes, "LevelEditorLayer", "activateTriggerEffect");
	addToMap(classes, "LevelEditorLayer", "canAutoSave");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "LevelEditorLayer", "canPasteState");
	#endif
	addToMap(classes, "LevelEditorLayer", "getLastObjectX");
	addToMap(classes, "LevelEditorLayer", "getLevelString");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "LevelEditorLayer", "getLockedLayers");
	#endif
	addToMap(classes, "LevelEditorLayer", "getNextColorChannel");
	addToMap(classes, "LevelEditorLayer", "getNextFreeAreaEffectID");
	addToMap(classes, "LevelEditorLayer", "getNextFreeBlockID");
	addToMap(classes, "LevelEditorLayer", "getNextFreeControlID");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "LevelEditorLayer", "getNextFreeEditorLayer");
	#endif
	addToMap(classes, "LevelEditorLayer", "getNextFreeEnterChannel");
	addToMap(classes, "LevelEditorLayer", "getNextFreeGradientID");
	addToMap(classes, "LevelEditorLayer", "getNextFreeGroupID");
	addToMap(classes, "LevelEditorLayer", "getNextFreeItemID");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "LevelEditorLayer", "getNextFreeOrderChannel");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "LevelEditorLayer", "getNextFreeSFXGroupID");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "LevelEditorLayer", "getNextFreeSFXID");
	#endif
	addToMap(classes, "LevelEditorLayer", "getNextFreeTimerID");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "LevelEditorLayer", "getSavedEditorPositions");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "LevelEditorLayer", "getSectionCount");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "LevelEditorLayer", "getSelectedEditorOrder");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "LevelEditorLayer", "getSelectedOrderChannel");
	#endif
	addToMap(classes, "LevelEditorLayer", "getSFXIDs");
	addToMap(classes, "LevelEditorLayer", "getSongIDs");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "LevelEditorLayer", "hasAction");
	#endif
	addToMap(classes, "LevelEditorLayer", "init");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "LevelEditorLayer", "isLayerLocked");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "LevelEditorLayer", "lockedLayerForObject");
	#endif
	addToMap(classes, "LevelEditorLayer", "lockedLayerForObjectString");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_IOS
	addToMap(classes, "LevelEditorLayer", "prepareSaveData");
	#endif
	addToMap(classes, "LevelEditorLayer", "rotationForSlopeNearObject");
	addToMap(classes, "LevelEditorLayer", "saveLevel");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "LevelEditorLayer", "shouldBlend");
	#endif
	addToMap(classes, "LevelEditorLayer", "tryUpdateSpeedObject");
	addToMap(classes, "LevelEditorLayer", "typeExistsAtPosition");
	addToMap(classes, "LevelEditorLayer", "validGroup");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "LevelFeatureLayer", "init");
	#endif
	addToMap(classes, "LevelInfoLayer", "cellPerformedAction");
	addToMap(classes, "LevelInfoLayer", "init");
	addToMap(classes, "LevelInfoLayer", "shouldDownloadLevel");
	addToMap(classes, "LevelLeaderboard", "init");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "LevelLeaderboard", "isCorrect");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "LevelListCell", "init");
	#endif
	addToMap(classes, "LevelListLayer", "cellPerformedAction");
	addToMap(classes, "LevelListLayer", "init");
	addToMap(classes, "LevelOptionsLayer", "getValue");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_IOS
	addToMap(classes, "LevelOptionsLayer", "init");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "LevelOptionsLayer2", "init");
	#endif
	addToMap(classes, "LevelPage", "ccTouchBegan");
	addToMap(classes, "LevelPage", "init");
	addToMap(classes, "LevelPickerPopup", "requestPage");
	addToMap(classes, "LevelPickerPopup", "cellPerformedAction");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "LevelPickerPopup", "init");
	#endif
	addToMap(classes, "LevelSearchLayer", "checkDiff");
	addToMap(classes, "LevelSearchLayer", "checkTime");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "LevelSearchLayer", "getLevelLenKey");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "LevelSearchLayer", "getSearchDiffKey");
	#endif
	addToMap(classes, "LevelSearchLayer", "init");
	addToMap(classes, "LevelSelectLayer", "init");
	addToMap(classes, "LevelSettingsLayer", "init");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "LevelSettingsObject", "sanitizeIDName");
	#endif
	addToMap(classes, "LevelSettingsObject", "init");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "LevelSettingsObject", "getCustomSFXPathRaw");
	#endif
	addToMap(classes, "LevelSettingsObject", "getSaveString");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "LevelSettingsObject", "shouldUseYSection");
	#endif
	addToMap(classes, "LevelStatsInfoPopup", "buildInfoText");
	addToMap(classes, "LevelStatsInfoPopup", "buildStatsText");
	addToMap(classes, "LevelStatsInfoPopup", "decodeProgress");
	addToMap(classes, "LevelStatsInfoPopup", "init");
	addToMap(classes, "LevelTools", "artistForAudio");
	addToMap(classes, "LevelTools", "base64DecodeString");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "LevelTools", "base64EncodeString");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "LevelTools", "fbURLForArtist");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "LevelTools", "getAudioBPM");
	#endif
	addToMap(classes, "LevelTools", "getAudioFileName");
	addToMap(classes, "LevelTools", "getAudioString");
	addToMap(classes, "LevelTools", "getAudioTitle");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "LevelTools", "getLastGameplayReversed");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "LevelTools", "getLastGameplayRotated");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "LevelTools", "getLastTimewarp");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "LevelTools", "nameForArtist");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "LevelTools", "ngURLForArtist");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "LevelTools", "offsetBPMForTrack");
	#endif
	addToMap(classes, "LevelTools", "timeForPos");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "LevelTools", "urlForAudio");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "LevelTools", "valueForSpeedMod");
	#endif
	addToMap(classes, "LevelTools", "verifyLevelIntegrity");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "LevelTools", "ytURLForArtist");
	#endif
	addToMap(classes, "LikeItemLayer", "init");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "ListButtonBar", "getPage");
	#endif
	addToMap(classes, "ListButtonBar", "init");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "ListButtonPage", "init");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "ListCell", "init");
	#endif
	addToMap(classes, "LoadingCircle", "init");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "LoadingCircleSprite", "init");
	#endif
	addToMap(classes, "LoadingLayer", "getLoadingString");
	addToMap(classes, "LoadingLayer", "init");
	addToMap(classes, "LocalLevelManager", "init");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_IOS
	addToMap(classes, "LocalLevelManager", "exportLevelsToFile");
	#endif
	addToMap(classes, "LocalLevelManager", "getMainLevelString");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "LocalLevelManager", "importLevelsFromPaths");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_IOS
	addToMap(classes, "LocalLevelManager", "tryRecoverAutoSaves");
	#endif
	addToMap(classes, "LocalLevelManager", "updateLevelOrder");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "LocalLevelManager", "updateListOrder");
	#endif
	addToMap(classes, "MapPackCell", "init");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "MapSelectLayer", "init");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "MapSelectLayer", "ccTouchBegan");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "MapSelectLayer", "scrollWheel");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "MapSelectLayer", "checkTouchMonster");
	#endif
	addToMap(classes, "MemberListPopup", "requestPage");
	addToMap(classes, "MemberListPopup", "isRecipientSelected");
	addToMap(classes, "MemberListPopup", "selectedRecipientCount");
	addToMap(classes, "MemberListPopup", "pickerCountBase");
	addToMap(classes, "MemberListPopup", "init");
	addToMap(classes, "MenuGameLayer", "init");
	addToMap(classes, "MenuGameLayer", "ccTouchBegan");
	addToMap(classes, "MenuLayer", "init");
	addToMap(classes, "MessagesProfilePage", "init");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_IOS
	addToMap(classes, "MessagesProfilePage", "isCorrect");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "MessagesProfilePage", "selectedCount");
	#endif
	addToMap(classes, "MessageThreadsPage", "init");
	addToMap(classes, "MessageThreadsPage", "isRecipientSelected");
	addToMap(classes, "MessageThreadsPage", "selectedRecipientCount");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "MessageThreadsPage", "selectedCount");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "MessageThreadsPage", "syncSearchFromBox");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "MessageThreadsPage", "userFilterCSV");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "MoreOptionsLayer", "init");
	#endif
	#if defined GEODE_IS_ANDROID
	addToMap(classes, "MoreOptionsLayer", "infoKey");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "MoreOptionsLayer", "layerKey");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "MoreOptionsLayer", "objectKey");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "MoreOptionsLayer", "pageKey");
	#endif
	addToMap(classes, "MoreSearchLayer", "init");
	addToMap(classes, "MoreVideoOptionsLayer", "init");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_IOS
	addToMap(classes, "MoreVideoOptionsLayer", "countForPage");
	#endif
	#if defined GEODE_IS_ANDROID
	addToMap(classes, "MoreVideoOptionsLayer", "infoKey");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "MoreVideoOptionsLayer", "layerKey");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "MoreVideoOptionsLayer", "objectKey");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "MoreVideoOptionsLayer", "pageKey");
	#endif
	addToMap(classes, "MoveStepPopup", "getValue");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "MoveStepPopup", "init");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "MPLobbyLayer", "init");
	#endif
	addToMap(classes, "MultilineBitmapFont", "initWithFont");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "MultilineBitmapFont", "readColorInfo");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "MultilineBitmapFont", "stringWithMaxWidth");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "MultiplayerLayer", "init");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "MultiTriggerPopup", "init");
	#endif
	#if defined GEODE_IS_ANDROID
	addToMap(classes, "MusicArtistObject", "init");
	#endif
	addToMap(classes, "MusicBrowser", "cellPerformedAction");
	addToMap(classes, "MusicBrowser", "getSelectedCellIdx");
	addToMap(classes, "MusicBrowser", "init");
	addToMap(classes, "MusicChangelogPopup", "buildContent");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "MusicChangelogPopup", "init");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "MusicDelegateHandler", "init");
	#endif
	addToMap(classes, "MusicDownloadManager", "customSFXPathDisplay");
	addToMap(classes, "MusicDownloadManager", "customSFXPathLeaf");
	addToMap(classes, "MusicDownloadManager", "encodeCustomSFXMappingEntries");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "MusicDownloadManager", "joinIDString");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "MusicDownloadManager", "linkRowString");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "MusicDownloadManager", "linkTitleForType");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "MusicDownloadManager", "linkTypeForURL");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "MusicDownloadManager", "urlEncode");
	#endif
	addToMap(classes, "MusicDownloadManager", "init");
	addToMap(classes, "MusicDownloadManager", "encodeCustomSFX");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "MusicDownloadManager", "exportCustomSFXToFile");
	#endif
	addToMap(classes, "MusicDownloadManager", "generateCustomContentURL");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "MusicDownloadManager", "getCustomSFXCount");
	#endif
	addToMap(classes, "MusicDownloadManager", "getCustomSFXLocationText");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "MusicDownloadManager", "getCustomSFXRawPath");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "MusicDownloadManager", "getDownloadProgress");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "MusicDownloadManager", "getSFXDownloadProgress");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "MusicDownloadManager", "getSongPriority");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "MusicDownloadManager", "hasUnreadNews");
	#endif
	addToMap(classes, "MusicDownloadManager", "importCustomSFXFromFile");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "MusicDownloadManager", "isCustomSFXInScope");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "MusicDownloadManager", "isDLActive");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "MusicDownloadManager", "isMusicLibraryLoaded");
	#endif
	#if defined GEODE_IS_ANDROID
	addToMap(classes, "MusicDownloadManager", "isNewsFeedLoaded");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "MusicDownloadManager", "isNewsImageDownloaded");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "MusicDownloadManager", "isResourceSFX");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "MusicDownloadManager", "isResourceSong");
	#endif
	addToMap(classes, "MusicDownloadManager", "isRunningActionForSongID");
	addToMap(classes, "MusicDownloadManager", "isSFXDownloaded");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "MusicDownloadManager", "isSFXLibraryLoaded");
	#endif
	addToMap(classes, "MusicDownloadManager", "isSongDownloaded");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "MusicDownloadManager", "moveCustomSFXObject");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "MusicDownloadManager", "nameForTagID");
	#endif
	addToMap(classes, "MusicDownloadManager", "pathForNewsFolder");
	addToMap(classes, "MusicDownloadManager", "pathForNewsImage");
	addToMap(classes, "MusicDownloadManager", "pathForSFX");
	addToMap(classes, "MusicDownloadManager", "pathForSFXFolder");
	addToMap(classes, "MusicDownloadManager", "pathForSong");
	addToMap(classes, "MusicDownloadManager", "pathForSongFolder");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "MusicDownloadManager", "sumLocalAudioSizeBytes");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "MusicSearchResult", "init");
	#endif
	addToMap(classes, "MyStuffPopup", "init");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "NCSInfoLayer", "init");
	#endif
	addToMap(classes, "NewgroundsInfoLayer", "init");
	addToMap(classes, "NewsPopup", "init");
	addToMap(classes, "NewsPopup", "ccTouchBegan");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "NewsPopup", "pageReferencesImage");
	#endif
	addToMap(classes, "NewThreadPopup", "isRecipientSelected");
	addToMap(classes, "NewThreadPopup", "selectedRecipientCount");
	addToMap(classes, "NewThreadPopup", "init");
	#if defined GEODE_IS_ANDROID
	addToMap(classes, "NodePoint", "init");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "NotificationFilterPopup", "init");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "NotificationFilterPopup", "savedMask");
	#endif
	addToMap(classes, "NotificationsPage", "init");
	addToMap(classes, "NumberInputLayer", "init");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "OBB2D", "init");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "OBB2D", "overlaps");
	#endif
	addToMap(classes, "OBB2D", "overlaps1Way");
	addToMap(classes, "ObjectControlGameObject", "init");
	addToMap(classes, "ObjectControlGameObject", "getSaveString");
	addToMap(classes, "ObjectManager", "init");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "ObjectManager", "animLoaded");
	#endif
	addToMap(classes, "ObjectToolbox", "init");
	addToMap(classes, "ObjectToolbox", "gridNodeSizeForKey");
	addToMap(classes, "ObjectToolbox", "intKeyToFrame");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "ObjectToolbox", "perspectiveBlockFrame");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "OptionsObject", "init");
	#endif
	addToMap(classes, "OptionsScrollLayer", "cellPerformedAction");
	addToMap(classes, "OptionsScrollLayer", "init");
	addToMap(classes, "PagedListPopup", "ccTouchBegan");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "PagedListPopup", "initFrame");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "PagedListPopup", "initPaged");
	#endif
	addToMap(classes, "ParentalGateLayer", "init");
	addToMap(classes, "ParentalOptionsLayer", "init");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "ParentalOptionsLayer", "countForPage");
	#endif
	#if defined GEODE_IS_ANDROID
	addToMap(classes, "ParentalOptionsLayer", "infoKey");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "ParentalOptionsLayer", "layerKey");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "ParentalOptionsLayer", "objectKey");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "ParentalOptionsLayer", "pageKey");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "ParentalPrivacyPopup", "snapshotIsForOtherAccount");
	#endif
	addToMap(classes, "ParticleGameObject", "init");
	addToMap(classes, "ParticleGameObject", "getSaveString");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "ParticlePreviewLayer", "init");
	#endif
	addToMap(classes, "PauseLayer", "handleAction");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "PauseLayer", "init");
	#endif
	addToMap(classes, "PlatformerControlsPopup", "init");
	addToMap(classes, "PlatformToolbox", "copyToClipboard");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "PlatformToolbox", "doesFileExist");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "PlatformToolbox", "getClipboardString");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "PlatformToolbox", "getRawPath");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "PlatformToolbox", "getUniqueUserID");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "PlatformToolbox", "getUserID");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "PlatformToolbox", "isControllerConnected");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "PlatformToolbox", "isHD");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "PlatformToolbox", "isLocalPlayerAuthenticated");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "PlatformToolbox", "isLowMemoryDevice");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "PlatformToolbox", "isNetworkAvailable");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "PlatformToolbox", "isSignedInGooglePlay");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "PlatformToolbox", "shouldResumeSound");
	#endif
	addToMap(classes, "PlayerCheckpoint", "init");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "PlayerCheckpoint", "serializeToString");
	#endif
	addToMap(classes, "PlayerControlGameObject", "init");
	addToMap(classes, "PlayerControlGameObject", "getSaveString");
	addToMap(classes, "PlayerFireBoostSprite", "init");
	addToMap(classes, "PlayerObject", "getObjectRotation");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "PlayerObject", "buttonDown");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "PlayerObject", "canStickToGround");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "PlayerObject", "collidedWithObject");
	#endif
	addToMap(classes, "PlayerObject", "collidedWithObject");
	addToMap(classes, "PlayerObject", "collidedWithObjectInternal");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "PlayerObject", "convertToClosestRotation");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "PlayerObject", "destroyFromHitHead");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "PlayerObject", "flipMod");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "PlayerObject", "getCurrentXVelocity");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "PlayerObject", "getModifiedSlopeYVel");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "PlayerObject", "getOldPosition");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "PlayerObject", "getYVelocity");
	#endif
	addToMap(classes, "PlayerObject", "handleRotatedCollisionInternal");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "PlayerObject", "handleRotatedObjectCollision");
	#endif
	addToMap(classes, "PlayerObject", "init");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "PlayerObject", "isBoostValid");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "PlayerObject", "isFlying");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "PlayerObject", "isInBasicMode");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "PlayerObject", "isInNormalMode");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "PlayerObject", "isSafeFlip");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "PlayerObject", "isSafeHeadTest");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "PlayerObject", "isSafeMode");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "PlayerObject", "isSafeSpiderFlip");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "PlayerObject", "levelFlipping");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "PlayerObject", "playerIsFalling");
	#endif
	addToMap(classes, "PlayerObject", "playerIsFallingBugged");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "PlayerObject", "playerIsMovingUp");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "PlayerObject", "preSlopeCollision");
	#endif
	addToMap(classes, "PlayerObject", "pushButton");
	addToMap(classes, "PlayerObject", "releaseButton");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "PlayerObject", "reverseMod");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "PlayerObject", "streakDisabledForCurrentMode");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "PlayerObject", "switchedDirTo");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "PlayerObject", "testForMoving");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "PlayerObject", "usingWallLimitedMode");
	#endif
	addToMap(classes, "PlayLayer", "opacityForObject");
	addToMap(classes, "PlayLayer", "shouldDrawDebugHitboxes");
	addToMap(classes, "PlayLayer", "shouldDrawHitboxTrail");
	addToMap(classes, "PlayLayer", "shouldRecordHitboxTrail");
	addToMap(classes, "PlayLayer", "getHitboxTrailMax");
	addToMap(classes, "PlayLayer", "timeForPos");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "PlayLayer", "canPauseGame");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "PlayLayer", "dtBumpCell");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "PlayLayer", "dtDeathIsBarren");
	#endif
	addToMap(classes, "PlayLayer", "getCurrentPercent");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "PlayLayer", "getCurrentPercentInt");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "PlayLayer", "getRelativeMod");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "PlayLayer", "getRelativeModNew");
	#endif
	addToMap(classes, "PlayLayer", "init");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "PlayLayer", "isGameplayActive");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "PlayLayer", "shouldBlend");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "PlayLayer", "shouldDebugDraw");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "PlayLayer", "tracksPercent");
	#endif
	addToMap(classes, "PlayLayer", "tryShowDeathMarkers");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "PointNode", "init");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "PriceLabel", "init");
	#endif
	addToMap(classes, "ProfilePage", "init");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "ProfilePage", "isCorrect");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "ProfilePage", "isOnWatchlist");
	#endif
	addToMap(classes, "ProgressGameObject", "init");
	addToMap(classes, "ProgressGameObject", "getSaveString");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "PromoInterstitial", "ccTouchBegan");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "PromoInterstitial", "init");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "PulseEffectAction", "isFinished");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "PulseEffectAction", "valueForDelta");
	#endif
	addToMap(classes, "PurchaseItemPopup", "init");
	addToMap(classes, "RandTriggerGameObject", "init");
	addToMap(classes, "RandTriggerGameObject", "getSaveString");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "RandTriggerGameObject", "getRandomGroupID");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "RandTriggerGameObject", "getTotalChance");
	#endif
	addToMap(classes, "RateDemonLayer", "init");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "RateLevelLayer", "init");
	#endif
	addToMap(classes, "RateStarsLayer", "init");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "RateStarsModLayer", "init");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "RenameThreadPopup", "init");
	#endif
	addToMap(classes, "ReportPopup", "init");
	addToMap(classes, "ReportQueuePopup", "init");
	addToMap(classes, "ReportQueuePopup", "requestPage");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "RetryLevelLayer", "getEndText");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "ReviewChoiceSheet", "init");
	#endif
	addToMap(classes, "RewardsPage", "init");
	addToMap(classes, "RewardUnlockLayer", "init");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "RewardUnlockLayer", "readyToCollect");
	#endif
	addToMap(classes, "RewardUnlockLayer", "showCollectReward");
	addToMap(classes, "RingObject", "getSaveString");
	addToMap(classes, "RingObject", "shouldDrawEditorHitbox");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "RingObject", "init");
	#endif
	addToMap(classes, "RotateGameplayGameObject", "init");
	addToMap(classes, "RotateGameplayGameObject", "getSaveString");
	addToMap(classes, "ScrollableContentLayer", "touchInsideClip");
	addToMap(classes, "ScrollableContentLayer", "scrollWheel");
	#if defined GEODE_IS_ANDROID
	addToMap(classes, "ScrollableContentLayer", "consumePendingCancel");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "ScrollableContentLayer", "feedTouchBegan");
	#endif
	addToMap(classes, "ScrollableContentLayer", "handleTouchBegan");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "ScrollableContentLayer", "init");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "ScrollableContentLayer", "itemTouchBegan");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "ScrollableContentLayer", "restoreScrollOffset");
	#endif
	addToMap(classes, "ScrollingLayer", "ccTouchBegan");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "ScrollingLayer", "init");
	#endif
	addToMap(classes, "ScrollViewPopup", "ccTouchBegan");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "ScrollViewPopup", "addVersionHeader");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "ScrollViewPopup", "initPopup");
	#endif
	addToMap(classes, "SearchButton", "init");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SecretGame01Layer", "init");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SecretGame01Layer", "getCountForDifficulty");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SecretGame01Layer", "getFrameForDifficulty");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SecretGame01Layer", "getRowsForDifficulty");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SecretGame01Layer", "getTimeForDifficulty");
	#endif
	addToMap(classes, "SecretLayer", "init");
	addToMap(classes, "SecretLayer", "getBasicMessage");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SecretLayer", "getMessage");
	#endif
	addToMap(classes, "SecretLayer", "getThreadMessage");
	addToMap(classes, "SecretLayer2", "init");
	addToMap(classes, "SecretLayer2", "getBasicMessage");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "SecretLayer2", "getErrorMessage");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "SecretLayer2", "getMessage");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SecretLayer2", "getThreadMessage");
	#endif
	addToMap(classes, "SecretLayer3", "init");
	addToMap(classes, "SecretLayer4", "init");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SecretLayer4", "getBasicMessage");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "SecretLayer4", "getErrorMessage");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "SecretLayer4", "getMessage");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SecretLayer4", "getThreadMessage");
	#endif
	addToMap(classes, "SecretLayer5", "init");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SecretLayer5", "getMessage");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SecretLayer6", "init");
	#endif
	addToMap(classes, "SecretNumberLayer", "init");
	addToMap(classes, "SecretRewardsLayer", "init");
	addToMap(classes, "SelectArtLayer", "init");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SelectEventLayer", "init");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SelectFontLayer", "init");
	#endif
	addToMap(classes, "SelectFontLayer2", "cellPerformedAction");
	addToMap(classes, "SelectFontLayer2", "getSelectedCellIdx");
	addToMap(classes, "SelectFontLayer2", "init");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SelectListIconLayer", "init");
	#endif
	addToMap(classes, "SelectPremadeLayer", "init");
	addToMap(classes, "SelectSettingLayer", "frameForItem");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "SelectSettingLayer", "frameForValue");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SelectSettingLayer", "idxToValue");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SelectSettingLayer", "valueToIdx");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SelectSettingLayer", "getSelectedFrame");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SelectSettingLayer", "getSelectedValue");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SelectSettingLayer", "init");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SelectSFXSortLayer", "init");
	#endif
	addToMap(classes, "SequenceTriggerGameObject", "init");
	addToMap(classes, "SequenceTriggerGameObject", "getSaveString");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SequenceTriggerGameObject", "reorderTarget");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SetColorIDPopup", "init");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SetFolderPopup", "init");
	#endif
	addToMap(classes, "SetGroupIDLayer", "ccTouchBegan");
	addToMap(classes, "SetGroupIDLayer", "init");
	addToMap(classes, "SetIDPopup", "init");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "SetItemIDLayer", "init");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SetLevelOrderPopup", "init");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "SetTargetIDLayer", "init");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "SetTextPopup", "init");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "SetupAdvFollowEditPhysicsPopup", "init");
	#endif
	addToMap(classes, "SetupAdvFollowPopup", "init");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "SetupAdvFollowRetargetPopup", "init");
	#endif
	addToMap(classes, "SetupAnimationPopup", "init");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SetupAnimSettingsPopup", "init");
	#endif
	addToMap(classes, "SetupAreaAnimTriggerPopup", "init");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "SetupAreaFadeTriggerPopup", "init");
	#endif
	addToMap(classes, "SetupAreaMoveTriggerPopup", "triggerValueFromSliderValue");
	addToMap(classes, "SetupAreaMoveTriggerPopup", "triggerSliderValueFromValue");
	addToMap(classes, "SetupAreaMoveTriggerPopup", "init");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "SetupAreaRotateTriggerPopup", "init");
	#endif
	addToMap(classes, "SetupAreaTintTriggerPopup", "init");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SetupAreaTransformTriggerPopup", "init");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SetupAreaTriggerPopup", "init");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SetupArtSwitchPopup", "init");
	#endif
	addToMap(classes, "SetupAudioLineGuidePopup", "init");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SetupBGSpeedTrigger", "init");
	#endif
	addToMap(classes, "SetupCameraEdgePopup", "init");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SetupCameraGuidePopup", "init");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SetupCameraModePopup", "init");
	#endif
	addToMap(classes, "SetupCameraOffsetTrigger", "init");
	#if defined GEODE_IS_ANDROID
	addToMap(classes, "SetupCameraOffsetTrigger", "posFromSliderValue");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SetupCameraOffsetTrigger", "sliderValueFromPos");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "SetupCameraRotatePopup2", "init");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SetupCheckpointPopup", "init");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SetupCoinLayer", "init");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SetupCollisionStateTriggerPopup", "init");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SetupCollisionTriggerPopup", "init");
	#endif
	addToMap(classes, "SetupCountTriggerPopup", "init");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SetupDashRingPopup", "init");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SetupEndPopup", "init");
	#endif
	addToMap(classes, "SetupEnterEffectPopup", "triggerValueFromSliderValue");
	addToMap(classes, "SetupEnterEffectPopup", "triggerSliderValueFromValue");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "SetupEnterEffectPopup", "init");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "SetupEnterTriggerPopup", "init");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SetupEventLinkPopup", "init");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SetupForceBlockPopup", "init");
	#endif
	addToMap(classes, "SetupGameplayOffsetPopup", "triggerValueFromSliderValue");
	addToMap(classes, "SetupGameplayOffsetPopup", "triggerSliderValueFromValue");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SetupGameplayOffsetPopup", "init");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_IOS
	addToMap(classes, "SetupGradientPopup", "init");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SetupGravityModPopup", "init");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SetupGravityTriggerPopup", "init");
	#endif
	addToMap(classes, "SetupInstantCollisionTriggerPopup", "init");
	addToMap(classes, "SetupInstantCountPopup", "init");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "SetupInteractObjectPopup", "init");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SetupItemCompareTriggerPopup", "init");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SetupItemEditTriggerPopup", "init");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SetupKeyframeAnimPopup", "init");
	#endif
	addToMap(classes, "SetupKeyframePopup", "init");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "SetupMGTrigger", "init");
	#endif
	#if defined GEODE_IS_ANDROID
	addToMap(classes, "SetupMGTrigger", "posFromSliderValue");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SetupMGTrigger", "sliderValueFromPos");
	#endif
	addToMap(classes, "SetupMoveCommandPopup", "triggerValueFromSliderValue");
	addToMap(classes, "SetupMoveCommandPopup", "triggerSliderValueFromValue");
	addToMap(classes, "SetupMoveCommandPopup", "init");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "SetupObjectControlPopup", "init");
	#endif
	addToMap(classes, "SetupObjectOptions2Popup", "init");
	addToMap(classes, "SetupObjectOptionsPopup", "handleAction");
	addToMap(classes, "SetupObjectOptionsPopup", "init");
	addToMap(classes, "SetupObjectTogglePopup", "init");
	addToMap(classes, "SetupOpacityPopup", "init");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SetupOptionsTriggerPopup", "init");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SetupPersistentItemTriggerPopup", "init");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SetupPickupTriggerPopup", "init");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SetupPlatformerEndPopup", "init");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SetupPlayerControlPopup", "init");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SetupPortalPopup", "init");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "SetupProgressPopup", "init");
	#endif
	addToMap(classes, "SetupPulsePopup", "init");
	addToMap(classes, "SetupRandAdvTriggerPopup", "init");
	addToMap(classes, "SetupRandTriggerPopup", "init");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "SetupResetTriggerPopup", "init");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SetupReverbPopup", "init");
	#endif
	addToMap(classes, "SetupRotateCommandPopup", "triggerValueFromSliderValue");
	addToMap(classes, "SetupRotateCommandPopup", "triggerSliderValueFromValue");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SetupRotateCommandPopup", "init");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SetupRotateGameplayPopup", "init");
	#endif
	addToMap(classes, "SetupRotatePopup", "init");
	addToMap(classes, "SetupSequenceTriggerPopup", "init");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SetupSFXEditPopup", "init");
	#endif
	addToMap(classes, "SetupSFXPopup", "getActiveSFXID");
	addToMap(classes, "SetupSFXPopup", "getActiveCustomSFXID");
	addToMap(classes, "SetupSFXPopup", "overridePlaySFX");
	addToMap(classes, "SetupSFXPopup", "init");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SetupShaderEffectPopup", "init");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SetupShaderEffectPopup", "zLayerToString");
	#endif
	addToMap(classes, "SetupShakePopup", "init");
	addToMap(classes, "SetupSmartBlockLayer", "init");
	addToMap(classes, "SetupSmartTemplateLayer", "init");
	addToMap(classes, "SetupSongTriggerPopup", "init");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "SetupSpawnParticlePopup", "init");
	#endif
	addToMap(classes, "SetupSpawnPopup", "init");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "SetupStaticCameraPopup", "init");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SetupStopTriggerPopup", "init");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SetupTeleportPopup", "init");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "SetupTimerControlTriggerPopup", "init");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "SetupTimerEventTriggerPopup", "init");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "SetupTimerTriggerPopup", "init");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SetupTimeWarpPopup", "init");
	#endif
	addToMap(classes, "SetupTouchTogglePopup", "init");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SetupTransformPopup", "init");
	#endif
	addToMap(classes, "SetupTriggerPopup", "ccTouchBegan");
	addToMap(classes, "SetupTriggerPopup", "getValue");
	addToMap(classes, "SetupTriggerPopup", "triggerValueFromSliderValue");
	addToMap(classes, "SetupTriggerPopup", "triggerSliderValueFromValue");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SetupTriggerPopup", "getMaxSliderValue");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SetupTriggerPopup", "getMinSliderValue");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SetupTriggerPopup", "getTriggerValue");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SetupTriggerPopup", "getTruncatedValue");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SetupTriggerPopup", "getTruncatedValueByTag");
	#endif
	addToMap(classes, "SetupTriggerPopup", "init");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SetupTriggerPopup", "shouldLimitValue");
	#endif
	addToMap(classes, "SetupZoomTriggerPopup", "init");
	addToMap(classes, "SFXBrowser", "cellPerformedAction");
	addToMap(classes, "SFXBrowser", "getSelectedCellIdx");
	addToMap(classes, "SFXBrowser", "getSelectedCellCustomIdx");
	addToMap(classes, "SFXBrowser", "allowsCustomSFXActions");
	addToMap(classes, "SFXBrowser", "isCustomIDSelected");
	addToMap(classes, "SFXBrowser", "inCustomSFXTree");
	addToMap(classes, "SFXBrowser", "showsSFXInfoButton");
	addToMap(classes, "SFXBrowser", "shouldSnapToSelected");
	addToMap(classes, "SFXBrowser", "init");
	addToMap(classes, "SFXChangelogPopup", "buildContent");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SFXChangelogPopup", "init");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SFXFolderObject", "init");
	#endif
	addToMap(classes, "SFXFolderPickerPopup", "ccTouchBegan");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SFXFolderPickerPopup", "init");
	#endif
	#if defined GEODE_IS_ANDROID
	addToMap(classes, "SFXInfoObject", "getLowerCaseName");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SFXInfoObject", "init");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "SFXSearchResult", "getSelectedPage");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SFXSearchResult", "init");
	#endif
	#if defined GEODE_IS_ANDROID
	addToMap(classes, "SFXSettingsPopup", "init");
	#endif
	addToMap(classes, "SFXTriggerGameObject", "getSaveString");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SFXTriggerGameObject", "getSFXRefID");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SFXTriggerGameObject", "getUniqueSFXID");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SFXTriggerGameObject", "init");
	#endif
	addToMap(classes, "ShaderGameObject", "getSaveString");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "ShaderGameObject", "init");
	#endif
	addToMap(classes, "ShaderLayer", "init");
	addToMap(classes, "ShaderLayer", "resetAllShaders");
	addToMap(classes, "ShaderLayer", "updateZLayer");
	addToMap(classes, "ShardsPage", "init");
	addToMap(classes, "ShareCommentLayer", "init");
	addToMap(classes, "ShareLevelLayer", "init");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "ShareLevelSettingsLayer", "init");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "ShareListLayer", "init");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SimpleObject", "init");
	#endif
	addToMap(classes, "SimplePlayer", "init");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SlideInLayer", "init");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SlideInLayer", "ccTouchBegan");
	#endif
	addToMap(classes, "Slider", "ccTouchBegan");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "Slider", "getLiveDragging");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "Slider", "getValue");
	#endif
	addToMap(classes, "Slider", "init");
	addToMap(classes, "SliderThumb", "getRawValue");
	addToMap(classes, "SliderThumb", "getValue");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SliderThumb", "init");
	#endif
	addToMap(classes, "SliderTouchLogic", "ccTouchBegan");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "SliderTouchLogic", "init");
	#endif
	addToMap(classes, "SmartGameObject", "getSaveString");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "SmartGameObject", "init");
	#endif
	addToMap(classes, "SmartTemplateCell", "init");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "SocialLinksPopup", "init");
	#endif
	addToMap(classes, "SongCell", "init");
	addToMap(classes, "SongInfoLayer", "init");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "SongInfoObject", "canEncode");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SongInfoObject", "containsTag");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SongInfoObject", "getArtistNames");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SongInfoObject", "getExtraArtistCount");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SongInfoObject", "getTagsString");
	#endif
	addToMap(classes, "SongInfoObject", "init");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SongObject", "init");
	#endif
	addToMap(classes, "SongOptionsLayer", "init");
	addToMap(classes, "SongSelectNode", "getActiveSongID");
	addToMap(classes, "SongSelectNode", "getSongFileName");
	addToMap(classes, "SongSelectNode", "init");
	addToMap(classes, "SongTriggerGameObject", "getSaveString");
	#if defined GEODE_IS_ANDROID
	addToMap(classes, "SongTriggerGameObject", "init");
	#endif
	addToMap(classes, "SongUsagePopup", "init");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SoundPackDescPopup", "init");
	#endif
	addToMap(classes, "SpawnParticleGameObject", "init");
	addToMap(classes, "SpawnParticleGameObject", "getSaveString");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SpawnTriggerAction", "isFinished");
	#endif
	addToMap(classes, "SpawnTriggerGameObject", "init");
	addToMap(classes, "SpawnTriggerGameObject", "getSaveString");
	addToMap(classes, "SpecialAnimGameObject", "getSaveString");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SpecialAnimGameObject", "init");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SpriteAnimationManager", "getPrio");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SpriteAnimationManager", "initWithOwner");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "SpriteDescription", "initDescription");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "SpriteDescription", "initDescription");
	#endif
	addToMap(classes, "StarInfoPopup", "init");
	addToMap(classes, "StartPosBrowser", "cellPerformedAction");
	addToMap(classes, "StartPosBrowser", "getSelectedCellIdx");
	addToMap(classes, "StartPosBrowser", "init");
	addToMap(classes, "StartPosLayer", "getValue");
	addToMap(classes, "StartPosLayer", "init");
	addToMap(classes, "StartPosObject", "init");
	addToMap(classes, "StartPosObject", "getSaveString");
	addToMap(classes, "StartPosObject", "getDisplayName");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "StatsCell", "init");
	#endif
	addToMap(classes, "StatsCell", "getTitleFromKey");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "StatsObject", "init");
	#endif
	addToMap(classes, "TabbedPopupLayer", "addTab");
	#if defined GEODE_IS_ANDROID
	addToMap(classes, "TabbedPopupLayer", "ensurePopupPage");
	#endif
	addToMap(classes, "TableView", "ccTouchBegan");
	addToMap(classes, "TableView", "scrollWheel");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "TableView", "checkBoundaryOfCell");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "TableView", "checkBoundaryOfCell");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "TableView", "dequeueReusableCellWithIdentifier");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "TableView", "isDuplicateIndexPath");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "TableView", "isDuplicateInVisibleCellArray");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "TableView", "removeIndexPathFromPathAddedArray");
	#endif
	addToMap(classes, "TeleportPortalObject", "getSaveString");
	addToMap(classes, "TeleportPortalObject", "addToGroup");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "TeleportPortalObject", "getTeleportXOff");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "TeleportPortalObject", "init");
	#endif
	addToMap(classes, "TextAlertPopup", "init");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "TextArea", "fadeIn");
	#endif
	addToMap(classes, "TextArea", "fadeInCharacters");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_IOS
	addToMap(classes, "TextArea", "init");
	#endif
	addToMap(classes, "TextGameObject", "getSaveString");
	addToMap(classes, "TextGameObject", "getTextKerning");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "TextGameObject", "init");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "TextStyleSection", "init");
	#endif
	addToMap(classes, "ThreadDescPopup", "buildUI");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_IOS
	addToMap(classes, "ThreadDescPopup", "init");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "ThreadMessageOptionsPopup", "init");
	#endif
	addToMap(classes, "ThreadOptionsPopup", "init");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "ThreadRequestPopup", "init");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "ThreadSearchPopup", "fieldValue");
	#endif
	addToMap(classes, "ThreadSearchPopup", "init");
	addToMap(classes, "ThreadViewPopup", "ccTouchBegan");
	addToMap(classes, "ThreadViewPopup", "virtualRowCount");
	addToMap(classes, "ThreadViewPopup", "virtualRowHeight");
	addToMap(classes, "ThreadViewPopup", "init");
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "ThreadViewPopup", "openAt");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "ThreadViewPopup", "requestMessages");
	#endif
	#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
	addToMap(classes, "ThreadViewPopup", "senderNameFor");
	#endif
	addToMap(classes, "TimerTriggerGameObject", "getSaveString");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "TimerTriggerGameObject", "init");
	#endif
	addToMap(classes, "TimeSpeedControl", "init");
	addToMap(classes, "TopArtistsLayer", "init");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "TopArtistsLayer", "isCorrect");
	#endif
	addToMap(classes, "TOSPopup", "init");
	addToMap(classes, "TouchControlEditLayer", "ccTouchBegan");
	addToMap(classes, "TouchControlEditLayer", "getValue");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "TouchControlEditLayer", "init");
	#endif
	addToMap(classes, "TransformTriggerGameObject", "getSaveString");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "TransformTriggerGameObject", "init");
	#endif
	addToMap(classes, "TriggerControlGameObject", "getSaveString");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "TriggerControlGameObject", "init");
	#endif
	addToMap(classes, "TutorialLayer", "init");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "TutorialPopup", "init");
	#endif
	addToMap(classes, "UILayer", "ccTouchBegan");
	addToMap(classes, "UILayer", "handleAction");
	addToMap(classes, "UILayer", "init");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "UILayer", "isJumpButtonPressed");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "UILayer", "isJumpButtonPressed");
	#endif
	addToMap(classes, "UILayer", "processUINodesTouch");
	addToMap(classes, "UILayer", "processUINodeTouch");
	addToMap(classes, "UIObjectSettingsPopup", "init");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "UIOptionsLayer", "ccTouchBegan");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "UIOptionsLayer", "getValue");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "UIOptionsLayer", "init");
	#endif
	addToMap(classes, "UIPOptionsLayer", "init");
	addToMap(classes, "UIPOptionsLayer", "ccTouchBegan");
	addToMap(classes, "UIPOptionsLayer", "getValue");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "UISaveLoadLayer", "init");
	#endif
	addToMap(classes, "UISettingsGameObject", "init");
	addToMap(classes, "UISettingsGameObject", "getSaveString");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "UndoObject", "init");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "UndoObject", "init");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "UndoObject", "initWithTransformObjects");
	#endif
	addToMap(classes, "UpdateAccountSettingsPopup", "init");
	addToMap(classes, "UploadActionPopup", "init");
	addToMap(classes, "UploadActionPopup", "showFailMessageOrDismiss");
	addToMap(classes, "UploadListPopup", "init");
	addToMap(classes, "UploadPopup", "init");
	addToMap(classes, "URLCell", "init");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
	addToMap(classes, "URLViewLayer", "init");
	#endif
	addToMap(classes, "VideoOptionsLayer", "init");
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "WorldLevelPage", "init");
	#endif
	#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
	addToMap(classes, "WorldSelectLayer", "init");
	#endif

	return classes;
}

constexpr std::vector<std::string> getClasses() {
	std::vector<std::string> ret;
    ret.reserve(getFuncs().size());

    for (auto& [clazz, funcs] : getFuncs()) {
        ret.push_back(clazz);
    }

	return ret;
}
