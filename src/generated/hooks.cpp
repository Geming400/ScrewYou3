// Generated using 'generate.py'
#include <Geode/Geode.hpp>
#include <Geode/ui/GeodeUI.hpp>
#include "../ScrewYou3Manager.hpp"
#include "../utils.hpp"

using namespace geode::prelude;

// Cursed macros but whatever, this isn't supposed to be the most readable thing after all
// Also haii !!!
// :3

#define SCREWYOU3_MENULAYER_CUSTOM_INIT(className, funcName, platforms, ...) \
    if (ScrewYou3Manager::get()->isKilled(fmt::format("{}::{}", className::CLASS_NAME, #funcName)) && Mod::get()->getSettingValue<bool>("enabled")) \
        return className##_##funcName##_override(); \
    else \
		if (Mod::get()->getSavedValue<bool>("first-time-loading", true)) { \
			Mod::get()->setSavedValue<bool>("first-time-loading", false); \
			auto alert = FLAlertLayer::create( \
				"Before you continue", \
				"This mod CAN corrupt the game. Be sure to read this mod's description before continuing", \
				"Dismiss" \
			); \
			alert->m_scene = this; \
			alert->show(); \
		} \
        return className::funcName(__VA_ARGS__); \
};

#define SCREWYOU3_HOOK_BEGIN(className) class $modify(Screwd##className, className) {
// I'm putting the min value for an int32 for the hook priority
// I'm terribly sorry but I had no choice
// (It's for the funnies :33)
#define SCREWYOU3_HOOK_END(hookedFunction) \
    static void onModify(auto& self) { \
        if (!self.setHookPriority(hookedFunction, -2147483648)) { \
            geode::log::warn("hi"); \
        } \
    } \
};

#define SCREWYOU3_HOOK(funcSignature) funcSignature {
#define SCREWYOU3_HOOK_IMPL(className, funcName, platforms, ...) \
    if (Mod::get()->getSettingValue<bool>("log-more")) \
        log::info("{}::{}({}) got called :3 (platforms = {})", className::CLASS_NAME, #funcName, #__VA_ARGS__, platforms); \
    if (ScrewYou3Manager::get()->isKilled(fmt::format("{}::{}", className::CLASS_NAME, #funcName)) && Mod::get()->getSettingValue<bool>("enabled")) \
        return className##_##funcName##_override(); \
    else \
        return className::funcName(__VA_ARGS__); \
    };

// Hooking classes
// You might notice that the 'GEODE_IS_DEKSTOP' and 'GEODE_IS_MOBILE' macros aren't used, this is just because
// this file was automatically generated, so I just didn't want to bother with that, not like it was going
// to change a thing either way

#include <Geode/modify/AccountBanPopup.hpp>

std::string AccountBanPopup_banStateShort_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string AccountBanPopup_banStateText_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool AccountBanPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(AccountBanPopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(static std::string banStateShort(int p0))
SCREWYOU3_HOOK_IMPL(AccountBanPopup, banStateShort, "win android", p0)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(static std::string banStateText(int p0))
SCREWYOU3_HOOK_IMPL(AccountBanPopup, banStateText, "win android", p0)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool init(int p0, std::string const& p1, int p2, int p3, int p4, int p5, int p6, int p7))
SCREWYOU3_HOOK_IMPL(AccountBanPopup, init, "win android", p0, p1, p2, p3, p4, p5, p6, p7)
#endif
SCREWYOU3_HOOK_END("AccountBanPopup::banStateShort")

#include <Geode/modify/AccountLoginLayer.hpp>

bool AccountLoginLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(AccountLoginLayer)
SCREWYOU3_HOOK(bool init(std::string username))
SCREWYOU3_HOOK_IMPL(AccountLoginLayer, init, "imac ios m1 android win", username)
SCREWYOU3_HOOK_END("AccountLoginLayer::init")

#include <Geode/modify/AccountRegisterLayer.hpp>

bool AccountRegisterLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool AccountRegisterLayer_allowTextInput_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool AccountRegisterLayer_validEmail_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool AccountRegisterLayer_validUser_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(AccountRegisterLayer)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(AccountRegisterLayer, init, "imac ios m1 android win", )
SCREWYOU3_HOOK(bool allowTextInput(CCTextInputNode* node))
SCREWYOU3_HOOK_IMPL(AccountRegisterLayer, allowTextInput, "imac ios m1 android win", node)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool validEmail(std::string email))
SCREWYOU3_HOOK_IMPL(AccountRegisterLayer, validEmail, "imac m1 android win", email)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool validUser(std::string username))
SCREWYOU3_HOOK_IMPL(AccountRegisterLayer, validUser, " imac m1 android", username)
#endif
SCREWYOU3_HOOK_END("AccountRegisterLayer::init")

#include <Geode/modify/AccountReviewPopup.hpp>

bool AccountReviewPopup_requestPage_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool AccountReviewPopup_deleteEntry_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool AccountReviewPopup_deleteFilterEntry_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool AccountReviewPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int AccountReviewPopup_selectedDeletable_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}


SCREWYOU3_HOOK_BEGIN(AccountReviewPopup)
SCREWYOU3_HOOK(bool requestPage(int page))
SCREWYOU3_HOOK_IMPL(AccountReviewPopup, requestPage, "imac ios m1 android win", page)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool deleteEntry(int index))
SCREWYOU3_HOOK_IMPL(AccountReviewPopup, deleteEntry, "win android", index)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool deleteFilterEntry(int p0))
SCREWYOU3_HOOK_IMPL(AccountReviewPopup, deleteFilterEntry, "win android", p0)
#endif
SCREWYOU3_HOOK(bool init(int p0, std::string const& p1, GJUserScore* p2))
SCREWYOU3_HOOK_IMPL(AccountReviewPopup, init, "imac ios m1 android win", p0, p1, p2)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(int selectedDeletable())
SCREWYOU3_HOOK_IMPL(AccountReviewPopup, selectedDeletable, "win android", )
#endif
SCREWYOU3_HOOK_END("AccountReviewPopup::requestPage")

#include <Geode/modify/AchievementBar.hpp>

bool AchievementBar_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(AchievementBar)
SCREWYOU3_HOOK(bool init(char const* title, char const* desc, char const* icon, bool quest))
SCREWYOU3_HOOK_IMPL(AchievementBar, init, "imac ios m1 android win", title, desc, icon, quest)
SCREWYOU3_HOOK_END("AchievementBar::init")

#include <Geode/modify/AchievementCell.hpp>

bool AchievementCell_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(AchievementCell)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(AchievementCell, init, " imac ios m1 android", )
#endif
SCREWYOU3_HOOK_END("AchievementCell::init")

#include <Geode/modify/AchievementManager.hpp>

bool AchievementManager_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string AchievementManager_achievementForUnlock_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool AchievementManager_areAchievementsEarned_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool AchievementManager_isAchievementAvailable_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool AchievementManager_isAchievementEarned_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int AchievementManager_limitForAchievement_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int AchievementManager_percentageForCount_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int AchievementManager_percentForAchievement_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}


SCREWYOU3_HOOK_BEGIN(AchievementManager)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(AchievementManager, init, "imac ios m1 android win", )
SCREWYOU3_HOOK(std::string achievementForUnlock(int id, UnlockType type))
SCREWYOU3_HOOK_IMPL(AchievementManager, achievementForUnlock, "imac ios m1 android win", id, type)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool areAchievementsEarned(cocos2d::CCArray* achievements))
SCREWYOU3_HOOK_IMPL(AchievementManager, areAchievementsEarned, " imac m1 android", achievements)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool isAchievementAvailable(std::string id))
SCREWYOU3_HOOK_IMPL(AchievementManager, isAchievementAvailable, " imac m1 android", id)
#endif
SCREWYOU3_HOOK(bool isAchievementEarned(char const* ach))
SCREWYOU3_HOOK_IMPL(AchievementManager, isAchievementEarned, "imac ios m1 android win", ach)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(int limitForAchievement(std::string id))
SCREWYOU3_HOOK_IMPL(AchievementManager, limitForAchievement, " imac ios m1 android", id)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int percentageForCount(int count, int total))
SCREWYOU3_HOOK_IMPL(AchievementManager, percentageForCount, " imac m1 android", count, total)
#endif
SCREWYOU3_HOOK(int percentForAchievement(char const* id))
SCREWYOU3_HOOK_IMPL(AchievementManager, percentForAchievement, "imac ios m1 android win", id)
SCREWYOU3_HOOK_END("AchievementManager::init")

#include <Geode/modify/AchievementNotifier.hpp>

bool AchievementNotifier_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(AchievementNotifier)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(AchievementNotifier, init, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("AchievementNotifier::init")

#include <Geode/modify/AdminActionConfirmPopup.hpp>

bool AdminActionConfirmPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(AdminActionConfirmPopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool init(AdminActionConfirmDelegate* delegate, int actionTag, char const* popupTitle, std::string const& popupText, char const* confirmLabel, std::vector<int> const& categories, std::string const& defaultReason, bool showReasonInputForcedTrueOnWindows))
SCREWYOU3_HOOK_IMPL(AdminActionConfirmPopup, init, "win android", delegate, actionTag, popupTitle, popupText, confirmLabel, categories, defaultReason, showReasonInputForcedTrueOnWindows)
#endif
SCREWYOU3_HOOK_END("AdminActionConfirmPopup::init")

#include <Geode/modify/AdToolbox.hpp>

bool AdToolbox_hasCachedInterstitial_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool AdToolbox_hasCachedRewardedVideo_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool AdToolbox_isShowingAd_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(AdToolbox)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(static bool hasCachedInterstitial())
SCREWYOU3_HOOK_IMPL(AdToolbox, hasCachedInterstitial, "m1 android imac", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(static bool hasCachedRewardedVideo())
SCREWYOU3_HOOK_IMPL(AdToolbox, hasCachedRewardedVideo, "m1 android imac ios", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(static bool isShowingAd())
SCREWYOU3_HOOK_IMPL(AdToolbox, isShowingAd, "m1 android imac", )
#endif
SCREWYOU3_HOOK_END("AdToolbox::hasCachedInterstitial")

#include <Geode/modify/AdvancedFollowEditObject.hpp>

std::string AdvancedFollowEditObject_getSaveString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool AdvancedFollowEditObject_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(AdvancedFollowEditObject)
SCREWYOU3_HOOK(std::string getSaveString(GJBaseGameLayer* layer))
SCREWYOU3_HOOK_IMPL(AdvancedFollowEditObject, getSaveString, "imac ios m1 android win", layer)
#if defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool init(char const* frame))
SCREWYOU3_HOOK_IMPL(AdvancedFollowEditObject, init, " android", frame)
#endif
SCREWYOU3_HOOK_END("AdvancedFollowEditObject::getSaveString")

#include <Geode/modify/AdvancedFollowTriggerObject.hpp>

std::string AdvancedFollowTriggerObject_getSaveString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

int AdvancedFollowTriggerObject_getAdvancedFollowID_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool AdvancedFollowTriggerObject_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(AdvancedFollowTriggerObject)
SCREWYOU3_HOOK(std::string getSaveString(GJBaseGameLayer* layer))
SCREWYOU3_HOOK_IMPL(AdvancedFollowTriggerObject, getSaveString, "imac ios m1 android win", layer)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int getAdvancedFollowID())
SCREWYOU3_HOOK_IMPL(AdvancedFollowTriggerObject, getAdvancedFollowID, " imac m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(char const* frame))
SCREWYOU3_HOOK_IMPL(AdvancedFollowTriggerObject, init, " imac m1 android", frame)
#endif
SCREWYOU3_HOOK_END("AdvancedFollowTriggerObject::getSaveString")

#include <Geode/modify/AnimatedGameObject.hpp>

std::string AnimatedGameObject_animationForID_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

float AnimatedGameObject_getTweenTime_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool AnimatedGameObject_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(AnimatedGameObject)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(static std::string animationForID(int type, int id))
SCREWYOU3_HOOK_IMPL(AnimatedGameObject, animationForID, "win m1 android imac", type, id)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(static float getTweenTime(int type, int id))
SCREWYOU3_HOOK_IMPL(AnimatedGameObject, getTweenTime, " imac m1 android", type, id)
#endif
SCREWYOU3_HOOK(bool init(int id))
SCREWYOU3_HOOK_IMPL(AnimatedGameObject, init, "imac ios m1 android win", id)
SCREWYOU3_HOOK_END("AnimatedGameObject::animationForID")

#include <Geode/modify/AnimatedShopKeeper.hpp>

bool AnimatedShopKeeper_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(AnimatedShopKeeper)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool init(ShopType type))
SCREWYOU3_HOOK_IMPL(AnimatedShopKeeper, init, " imac ios m1 android", type)
#endif
SCREWYOU3_HOOK_END("AnimatedShopKeeper::init")

#include <Geode/modify/AppDelegate.hpp>

bool AppDelegate_applicationDidFinishLaunching_override() {
	return modUtils::chooseRandomNum(0, 1);
}

float AppDelegate_bgScale_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}


SCREWYOU3_HOOK_BEGIN(AppDelegate)
SCREWYOU3_HOOK(bool applicationDidFinishLaunching())
SCREWYOU3_HOOK_IMPL(AppDelegate, applicationDidFinishLaunching, "imac ios m1 android win", )
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(float bgScale())
SCREWYOU3_HOOK_IMPL(AppDelegate, bgScale, " imac ios m1 android", )
#endif
SCREWYOU3_HOOK_END("AppDelegate::applicationDidFinishLaunching")

#include <Geode/modify/ArtistCell.hpp>

bool ArtistCell_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(ArtistCell)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(ArtistCell, init, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("ArtistCell::init")

#include <Geode/modify/ArtTriggerGameObject.hpp>

std::string ArtTriggerGameObject_getSaveString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool ArtTriggerGameObject_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(ArtTriggerGameObject)
SCREWYOU3_HOOK(std::string getSaveString(GJBaseGameLayer* layer))
SCREWYOU3_HOOK_IMPL(ArtTriggerGameObject, getSaveString, "imac ios m1 android win", layer)
#if defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool init(char const* frame))
SCREWYOU3_HOOK_IMPL(ArtTriggerGameObject, init, " android", frame)
#endif
SCREWYOU3_HOOK_END("ArtTriggerGameObject::getSaveString")

#include <Geode/modify/AudioAssetsBrowser.hpp>

bool AudioAssetsBrowser_cellPerformedAction_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int AudioAssetsBrowser_getSelectedCellIdx_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int AudioAssetsBrowser_getCellDelegateType_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool AudioAssetsBrowser_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(AudioAssetsBrowser)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool cellPerformedAction(TableViewCell* cell, int listType, CellAction action, cocos2d::CCNode* parent))
SCREWYOU3_HOOK_IMPL(AudioAssetsBrowser, cellPerformedAction, " imac ios m1 android", cell, listType, action, parent)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(int getSelectedCellIdx())
SCREWYOU3_HOOK_IMPL(AudioAssetsBrowser, getSelectedCellIdx, " imac ios m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(int getCellDelegateType())
SCREWYOU3_HOOK_IMPL(AudioAssetsBrowser, getCellDelegateType, " imac ios m1 android", )
#endif
SCREWYOU3_HOOK(bool init(std::vector<int>& songIds, std::vector<int>& sfxIds))
SCREWYOU3_HOOK_IMPL(AudioAssetsBrowser, init, "imac ios m1 android win", songIds, sfxIds)
SCREWYOU3_HOOK_END("AudioAssetsBrowser::cellPerformedAction")

#include <Geode/modify/AudioAssetsPopup.hpp>

bool AudioAssetsPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(AudioAssetsPopup)
SCREWYOU3_HOOK(bool init(int songID, int officialSongID, std::string const& songList, std::string const& sfxList))
SCREWYOU3_HOOK_IMPL(AudioAssetsPopup, init, "imac ios m1 android win", songID, officialSongID, songList, sfxList)
SCREWYOU3_HOOK_END("AudioAssetsPopup::init")

#include <Geode/modify/AudioEffectsLayer.hpp>

bool AudioEffectsLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(AudioEffectsLayer)
SCREWYOU3_HOOK(bool init(std::string audioString))
SCREWYOU3_HOOK_IMPL(AudioEffectsLayer, init, "imac ios m1 android win", audioString)
SCREWYOU3_HOOK_END("AudioEffectsLayer::init")

#include <Geode/modify/AudioLineGuideGameObject.hpp>

bool AudioLineGuideGameObject_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string AudioLineGuideGameObject_getSaveString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}


SCREWYOU3_HOOK_BEGIN(AudioLineGuideGameObject)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(AudioLineGuideGameObject, init, "imac ios m1 android win", )
SCREWYOU3_HOOK(std::string getSaveString(GJBaseGameLayer* layer))
SCREWYOU3_HOOK_IMPL(AudioLineGuideGameObject, getSaveString, "imac ios m1 android win", layer)
SCREWYOU3_HOOK_END("AudioLineGuideGameObject::init")

#include <Geode/modify/AutoBackupOptionsPopup.hpp>

float AutoBackupOptionsPopup_getValue_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool AutoBackupOptionsPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(AutoBackupOptionsPopup)
SCREWYOU3_HOOK(float getValue(int p0))
SCREWYOU3_HOOK_IMPL(AutoBackupOptionsPopup, getValue, "imac ios m1 android win", p0)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool init(AutoBackupOptionsDelegate* p0))
SCREWYOU3_HOOK_IMPL(AutoBackupOptionsPopup, init, "win android", p0)
#endif
SCREWYOU3_HOOK_END("AutoBackupOptionsPopup::getValue")

#include <Geode/modify/AutoBackupPopup.hpp>

bool AutoBackupPopup_requestPage_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string AutoBackupPopup_backupDirectory_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool AutoBackupPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int AutoBackupPopup_pruneBackups_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}


SCREWYOU3_HOOK_BEGIN(AutoBackupPopup)
SCREWYOU3_HOOK(bool requestPage(int page))
SCREWYOU3_HOOK_IMPL(AutoBackupPopup, requestPage, "imac ios m1 android win", page)
SCREWYOU3_HOOK(static std::string backupDirectory())
SCREWYOU3_HOOK_IMPL(AutoBackupPopup, backupDirectory, "imac ios m1 android win", )
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool init(int p0))
SCREWYOU3_HOOK_IMPL(AutoBackupPopup, init, "win android ios", p0)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(static int pruneBackups(std::string const& p0, int p1, std::string const& p2, bool p3))
SCREWYOU3_HOOK_IMPL(AutoBackupPopup, pruneBackups, "win android", p0, p1, p2, p3)
#endif
SCREWYOU3_HOOK_END("AutoBackupPopup::requestPage")

#include <Geode/modify/AutoSaveSettingsLayer.hpp>

bool AutoSaveSettingsLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

float AutoSaveSettingsLayer_getValue_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int AutoSaveSettingsLayer_getBackupCap_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

std::string AutoSaveSettingsLayer_getBackupDirectory_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string AutoSaveSettingsLayer_getCustomBackupDirectory_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}


SCREWYOU3_HOOK_BEGIN(AutoSaveSettingsLayer)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(AutoSaveSettingsLayer, init, "imac ios m1 android win", )
SCREWYOU3_HOOK(float getValue(int p0))
SCREWYOU3_HOOK_IMPL(AutoSaveSettingsLayer, getValue, "imac ios m1 android win", p0)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(static int getBackupCap())
SCREWYOU3_HOOK_IMPL(AutoSaveSettingsLayer, getBackupCap, "win android", )
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(static std::string getBackupDirectory())
SCREWYOU3_HOOK_IMPL(AutoSaveSettingsLayer, getBackupDirectory, "win android", )
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(static std::string getCustomBackupDirectory())
SCREWYOU3_HOOK_IMPL(AutoSaveSettingsLayer, getCustomBackupDirectory, "win m1 android imac", )
#endif
SCREWYOU3_HOOK_END("AutoSaveSettingsLayer::init")

#include <Geode/modify/BitmapFontCache.hpp>

bool BitmapFontCache_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(BitmapFontCache)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(BitmapFontCache, init, " imac m1 android", )
#endif
SCREWYOU3_HOOK_END("BitmapFontCache::init")

#include <Geode/modify/BonusDropdown.hpp>

bool BonusDropdown_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(BonusDropdown)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(std::string text, int price))
SCREWYOU3_HOOK_IMPL(BonusDropdown, init, "m1 android imac", text, price)
#endif
SCREWYOU3_HOOK_END("BonusDropdown::init")

#include <Geode/modify/BoomListLayer.hpp>

bool BoomListLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(BoomListLayer)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(BoomListView* listView, char const* title))
SCREWYOU3_HOOK_IMPL(BoomListLayer, init, "m1 android imac", listView, title)
#endif
SCREWYOU3_HOOK_END("BoomListLayer::init")

#include <Geode/modify/BoomListView.hpp>

float BoomListView_cellHeightForRowAtIndexPath_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int BoomListView_numberOfRowsInSection_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

unsigned int BoomListView_numberOfSectionsInTableView_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool BoomListView_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool BoomListView_restoreListOffset_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(BoomListView)
SCREWYOU3_HOOK(float cellHeightForRowAtIndexPath(CCIndexPath& indexPath, TableView* tableView))
SCREWYOU3_HOOK_IMPL(BoomListView, cellHeightForRowAtIndexPath, "imac ios m1 android win", indexPath, tableView)
SCREWYOU3_HOOK(int numberOfRowsInSection(unsigned int section, TableView* tableView))
SCREWYOU3_HOOK_IMPL(BoomListView, numberOfRowsInSection, "imac ios m1 android win", section, tableView)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(unsigned int numberOfSectionsInTableView(TableView* tableView))
SCREWYOU3_HOOK_IMPL(BoomListView, numberOfSectionsInTableView, " imac ios m1 android", tableView)
#endif
SCREWYOU3_HOOK(bool init(cocos2d::CCArray* entries, TableViewCellDelegate* delegate, float height, float width, int page, BoomListType type, float y))
SCREWYOU3_HOOK_IMPL(BoomListView, init, "imac ios m1 android win", entries, delegate, height, width, page, type, y)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool restoreListOffset(float offset))
SCREWYOU3_HOOK_IMPL(BoomListView, restoreListOffset, "win android", offset)
#endif
SCREWYOU3_HOOK_END("BoomListView::cellHeightForRowAtIndexPath")

#include <Geode/modify/BoomScrollLayer.hpp>

bool BoomScrollLayer_ccTouchBegan_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool BoomScrollLayer_touchInsideClip_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int BoomScrollLayer_getRelativePageForNum_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int BoomScrollLayer_getTotalPages_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool BoomScrollLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int BoomScrollLayer_pageNumberForPosition_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}


SCREWYOU3_HOOK_BEGIN(BoomScrollLayer)
SCREWYOU3_HOOK(bool ccTouchBegan(cocos2d::CCTouch* touch, cocos2d::CCEvent* event))
SCREWYOU3_HOOK_IMPL(BoomScrollLayer, ccTouchBegan, "imac ios m1 android win", touch, event)
SCREWYOU3_HOOK(bool touchInsideClip(cocos2d::CCPoint const& p0))
SCREWYOU3_HOOK_IMPL(BoomScrollLayer, touchInsideClip, "imac ios m1 android win", p0)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(int getRelativePageForNum(int page))
SCREWYOU3_HOOK_IMPL(BoomScrollLayer, getRelativePageForNum, " imac ios m1 android", page)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(int getTotalPages())
SCREWYOU3_HOOK_IMPL(BoomScrollLayer, getTotalPages, " imac ios m1 android", )
#endif
SCREWYOU3_HOOK(bool init(cocos2d::CCArray* pages, int offset, bool looped, cocos2d::CCArray* dynamicObjects, DynamicScrollDelegate* delegate))
SCREWYOU3_HOOK_IMPL(BoomScrollLayer, init, "imac ios m1 android win", pages, offset, looped, dynamicObjects, delegate)
SCREWYOU3_HOOK(int pageNumberForPosition(cocos2d::CCPoint position))
SCREWYOU3_HOOK_IMPL(BoomScrollLayer, pageNumberForPosition, "imac ios m1 android win", position)
SCREWYOU3_HOOK_END("BoomScrollLayer::ccTouchBegan")

#include <Geode/modify/BrowseSmartKeyLayer.hpp>

bool BrowseSmartKeyLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(BrowseSmartKeyLayer)
SCREWYOU3_HOOK(bool init(GJSmartTemplate* smartTemplate, std::string prefabKey))
SCREWYOU3_HOOK_IMPL(BrowseSmartKeyLayer, init, "imac ios m1 android win", smartTemplate, prefabKey)
SCREWYOU3_HOOK_END("BrowseSmartKeyLayer::init")

#include <Geode/modify/BrowseSmartTemplateLayer.hpp>

bool BrowseSmartTemplateLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(BrowseSmartTemplateLayer)
SCREWYOU3_HOOK(bool init(GJSmartTemplate* smartTemplate, SmartBrowseFilter browseFilter))
SCREWYOU3_HOOK_IMPL(BrowseSmartTemplateLayer, init, "imac ios m1 android win", smartTemplate, browseFilter)
SCREWYOU3_HOOK_END("BrowseSmartTemplateLayer::init")

#include <Geode/modify/ButtonPage.hpp>

bool ButtonPage_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(ButtonPage)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(cocos2d::CCArray* objects, cocos2d::CCPoint position, int rows, float spacing))
SCREWYOU3_HOOK_IMPL(ButtonPage, init, " imac m1 android", objects, position, rows, spacing)
#endif
SCREWYOU3_HOOK_END("ButtonPage::init")

#include <Geode/modify/ButtonSprite.hpp>

bool ButtonSprite_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(ButtonSprite)
SCREWYOU3_HOOK(bool init(char const* caption, int width, int minWidth, float scale, bool absolute, char const* font, char const* bg, float height))
SCREWYOU3_HOOK_IMPL(ButtonSprite, init, "imac ios m1 android win", caption, width, minWidth, scale, absolute, font, bg, height)
SCREWYOU3_HOOK(bool init(cocos2d::CCSprite* topSprite, int width, int minWidth, float height, float scale, bool absolute, char const* bgSprite, bool noScaleSpriteForBG, float unk))
SCREWYOU3_HOOK_IMPL(ButtonSprite, init, "imac ios m1 android win", topSprite, width, minWidth, height, scale, absolute, bgSprite, noScaleSpriteForBG, unk)
SCREWYOU3_HOOK_END("ButtonSprite::init")

#include <Geode/modify/CameraTriggerGameObject.hpp>

std::string CameraTriggerGameObject_getSaveString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool CameraTriggerGameObject_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(CameraTriggerGameObject)
SCREWYOU3_HOOK(std::string getSaveString(GJBaseGameLayer* layer))
SCREWYOU3_HOOK_IMPL(CameraTriggerGameObject, getSaveString, "imac ios m1 android win", layer)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(char const* frame))
SCREWYOU3_HOOK_IMPL(CameraTriggerGameObject, init, " imac m1 android", frame)
#endif
SCREWYOU3_HOOK_END("CameraTriggerGameObject::getSaveString")

#include <Geode/modify/CCAlertCircle.hpp>

bool CCAlertCircle_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(CCAlertCircle)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(CCAlertCircle, init, "m1 android imac", )
#endif
SCREWYOU3_HOOK_END("CCAlertCircle::init")

#include <Geode/modify/CCAnimatedSprite.hpp>

bool CCAnimatedSprite_initWithType_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(CCAnimatedSprite)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool initWithType(char const* definition, cocos2d::CCTexture2D* texture, bool useTexture))
SCREWYOU3_HOOK_IMPL(CCAnimatedSprite, initWithType, "win m1 android imac", definition, texture, useTexture)
#endif
SCREWYOU3_HOOK_END("CCAnimatedSprite::initWithType")

#include <Geode/modify/CCAnimateFrameCache.hpp>

bool CCAnimateFrameCache_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(CCAnimateFrameCache)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(CCAnimateFrameCache, init, " imac m1 android", )
#endif
SCREWYOU3_HOOK_END("CCAnimateFrameCache::init")

#include <Geode/modify/CCBlockLayer.hpp>

bool CCBlockLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool CCBlockLayer_ccTouchBegan_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(CCBlockLayer)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(CCBlockLayer, init, "imac ios m1 android win", )
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool ccTouchBegan(cocos2d::CCTouch* touch, cocos2d::CCEvent* event))
SCREWYOU3_HOOK_IMPL(CCBlockLayer, ccTouchBegan, " imac ios m1 android", touch, event)
#endif
SCREWYOU3_HOOK_END("CCBlockLayer::init")

#include <Geode/modify/CCCircleAlert.hpp>

bool CCCircleAlert_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(CCCircleAlert)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(float duration, float startRadius, float endRadius))
SCREWYOU3_HOOK_IMPL(CCCircleAlert, init, "m1 android imac", duration, startRadius, endRadius)
#endif
SCREWYOU3_HOOK_END("CCCircleAlert::init")

#include <Geode/modify/CCCircleWave.hpp>

bool CCCircleWave_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(CCCircleWave)
SCREWYOU3_HOOK(bool init(float startRadius, float endRadius, float duration, bool fadeIn, bool easeOut))
SCREWYOU3_HOOK_IMPL(CCCircleWave, init, "imac ios m1 android win", startRadius, endRadius, duration, fadeIn, easeOut)
SCREWYOU3_HOOK_END("CCCircleWave::init")

#include <Geode/modify/CCCountdown.hpp>

bool CCCountdown_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(CCCountdown)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(CCCountdown, init, "m1 android imac", )
#endif
SCREWYOU3_HOOK_END("CCCountdown::init")

#include <Geode/modify/CCCounterLabel.hpp>

int CCCounterLabel_getTargetCount_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool CCCounterLabel_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(CCCounterLabel)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int getTargetCount())
SCREWYOU3_HOOK_IMPL(CCCounterLabel, getTargetCount, " imac m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool init(int count, char const* font, FormatterType type))
SCREWYOU3_HOOK_IMPL(CCCounterLabel, init, " imac ios m1 android", count, font, type)
#endif
SCREWYOU3_HOOK_END("CCCounterLabel::getTargetCount")

#include <Geode/modify/CCLightFlash.hpp>

bool CCLightFlash_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(CCLightFlash)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(CCLightFlash, init, " imac ios m1 android", )
#endif
SCREWYOU3_HOOK_END("CCLightFlash::init")

#include <Geode/modify/CCLightStrip.hpp>

bool CCLightStrip_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(CCLightStrip)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(float width, float toWidth, float toHeight, float duration, float delay))
SCREWYOU3_HOOK_IMPL(CCLightStrip, init, " imac m1 android", width, toWidth, toHeight, duration, delay)
#endif
SCREWYOU3_HOOK_END("CCLightStrip::init")

#include <Geode/modify/CCMenuExtra.hpp>

bool CCMenuExtra_ccTouchBegan_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(CCMenuExtra)
#if defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool ccTouchBegan(cocos2d::CCTouch* touch, cocos2d::CCEvent* event))
SCREWYOU3_HOOK_IMPL(CCMenuExtra, ccTouchBegan, "android", touch, event)
#endif
SCREWYOU3_HOOK_END("CCMenuExtra::ccTouchBegan")

#include <Geode/modify/CCMenuItemSpriteExtra.hpp>

bool CCMenuItemSpriteExtra_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(CCMenuItemSpriteExtra)
SCREWYOU3_HOOK(bool init(cocos2d::CCNode* sprite, cocos2d::CCNode* selectedSprite, cocos2d::CCObject* target, cocos2d::SEL_MenuHandler callback))
SCREWYOU3_HOOK_IMPL(CCMenuItemSpriteExtra, init, "imac ios m1 android win", sprite, selectedSprite, target, callback)
SCREWYOU3_HOOK_END("CCMenuItemSpriteExtra::init")

#include <Geode/modify/CCMenuItemToggler.hpp>

bool CCMenuItemToggler_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(CCMenuItemToggler)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool init(cocos2d::CCNode* off, cocos2d::CCNode* on, cocos2d::CCObject* target, cocos2d::SEL_MenuHandler callback))
SCREWYOU3_HOOK_IMPL(CCMenuItemToggler, init, " imac ios m1 android", off, on, target, callback)
#endif
SCREWYOU3_HOOK_END("CCMenuItemToggler::init")

#include <Geode/modify/CCMoveCNode.hpp>

bool CCMoveCNode_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(CCMoveCNode)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(CCMoveCNode, init, " imac m1 android", )
#endif
SCREWYOU3_HOOK_END("CCMoveCNode::init")

#include <Geode/modify/CCNodeContainer.hpp>

bool CCNodeContainer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(CCNodeContainer)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(CCNodeContainer, init, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("CCNodeContainer::init")

#include <Geode/modify/CCPartAnimSprite.hpp>

bool CCPartAnimSprite_isFrameDisplayed_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int CCPartAnimSprite_countParts_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool CCPartAnimSprite_initWithAnimDesc_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(CCPartAnimSprite)
SCREWYOU3_HOOK(bool isFrameDisplayed(cocos2d::CCSpriteFrame* frame))
SCREWYOU3_HOOK_IMPL(CCPartAnimSprite, isFrameDisplayed, "imac ios m1 android win", frame)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int countParts())
SCREWYOU3_HOOK_IMPL(CCPartAnimSprite, countParts, " imac m1 android", )
#endif
SCREWYOU3_HOOK(bool initWithAnimDesc(char const* definition, cocos2d::CCTexture2D* texture, bool useTexture))
SCREWYOU3_HOOK_IMPL(CCPartAnimSprite, initWithAnimDesc, "imac ios m1 android win", definition, texture, useTexture)
SCREWYOU3_HOOK_END("CCPartAnimSprite::isFrameDisplayed")

#include <Geode/modify/CCScrollLayerExt.hpp>

bool CCScrollLayerExt_ccTouchBegan_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool CCScrollLayerExt_touchInsideClip_override() {
	return modUtils::chooseRandomNum(0, 1);
}

float CCScrollLayerExt_getMaxY_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

float CCScrollLayerExt_getMinY_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}


SCREWYOU3_HOOK_BEGIN(CCScrollLayerExt)
SCREWYOU3_HOOK(bool ccTouchBegan(cocos2d::CCTouch* touch, cocos2d::CCEvent* event))
SCREWYOU3_HOOK_IMPL(CCScrollLayerExt, ccTouchBegan, "imac ios m1 android win", touch, event)
SCREWYOU3_HOOK(bool touchInsideClip(cocos2d::CCPoint const& p0))
SCREWYOU3_HOOK_IMPL(CCScrollLayerExt, touchInsideClip, "imac ios m1 android win", p0)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(float getMaxY())
SCREWYOU3_HOOK_IMPL(CCScrollLayerExt, getMaxY, " imac m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(float getMinY())
SCREWYOU3_HOOK_IMPL(CCScrollLayerExt, getMinY, " imac m1 android", )
#endif
SCREWYOU3_HOOK_END("CCScrollLayerExt::ccTouchBegan")

#include <Geode/modify/CCSpriteGrayscale.hpp>

std::string CCSpriteGrayscale_getShaderName_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

const char* CCSpriteGrayscale_shaderBody_override() {

if (Mod::get()->getSettingValue<bool>("can-be-nullptr") && modUtils::chooseRandomNum(100) >= (100 - Mod::get()->getSettingValue<int64_t>("nullptr-chance")))
    	return nullptr;
	return modUtils::getRandomCharSequence_c(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}


SCREWYOU3_HOOK_BEGIN(CCSpriteGrayscale)
SCREWYOU3_HOOK(std::string getShaderName())
SCREWYOU3_HOOK_IMPL(CCSpriteGrayscale, getShaderName, "imac ios m1 android win", )
SCREWYOU3_HOOK(const char* shaderBody())
SCREWYOU3_HOOK_IMPL(CCSpriteGrayscale, shaderBody, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("CCSpriteGrayscale::getShaderName")

#include <Geode/modify/CCSpritePart.hpp>

bool CCSpritePart_getBeingUsed_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(CCSpritePart)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool getBeingUsed())
SCREWYOU3_HOOK_IMPL(CCSpritePart, getBeingUsed, " imac m1 android", )
#endif
SCREWYOU3_HOOK_END("CCSpritePart::getBeingUsed")

#include <Geode/modify/CCSpritePlus.hpp>

bool CCSpritePlus_initWithTexture_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool CCSpritePlus_initWithSpriteFrameName_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(CCSpritePlus)
SCREWYOU3_HOOK(bool initWithTexture(cocos2d::CCTexture2D* texture))
SCREWYOU3_HOOK_IMPL(CCSpritePlus, initWithTexture, "imac ios m1 android win", texture)
SCREWYOU3_HOOK(bool initWithSpriteFrameName(char const* frameName))
SCREWYOU3_HOOK_IMPL(CCSpritePlus, initWithSpriteFrameName, "imac ios m1 android win", frameName)
SCREWYOU3_HOOK_END("CCSpritePlus::initWithTexture")

#include <Geode/modify/CCSpriteWithHue.hpp>

bool CCSpriteWithHue_initWithTexture_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool CCSpriteWithHue_initWithSpriteFrame_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string CCSpriteWithHue_getShaderName_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

const char* CCSpriteWithHue_shaderBody_override() {

if (Mod::get()->getSettingValue<bool>("can-be-nullptr") && modUtils::chooseRandomNum(100) >= (100 - Mod::get()->getSettingValue<int64_t>("nullptr-chance")))
    	return nullptr;
	return modUtils::getRandomCharSequence_c(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

float CCSpriteWithHue_getAlpha_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

float CCSpriteWithHue_getHue_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}


SCREWYOU3_HOOK_BEGIN(CCSpriteWithHue)
SCREWYOU3_HOOK(bool initWithTexture(cocos2d::CCTexture2D* texture))
SCREWYOU3_HOOK_IMPL(CCSpriteWithHue, initWithTexture, "imac ios m1 android win", texture)
SCREWYOU3_HOOK(bool initWithTexture(cocos2d::CCTexture2D* texture, cocos2d::CCRect const& rect))
SCREWYOU3_HOOK_IMPL(CCSpriteWithHue, initWithTexture, "imac ios m1 android win", texture, rect)
SCREWYOU3_HOOK(bool initWithTexture(cocos2d::CCTexture2D* texture, cocos2d::CCRect const& rect, bool rotated))
SCREWYOU3_HOOK_IMPL(CCSpriteWithHue, initWithTexture, "imac ios m1 android win", texture, rect, rotated)
SCREWYOU3_HOOK(bool initWithSpriteFrame(cocos2d::CCSpriteFrame* frame))
SCREWYOU3_HOOK_IMPL(CCSpriteWithHue, initWithSpriteFrame, "imac ios m1 android win", frame)
SCREWYOU3_HOOK(std::string getShaderName())
SCREWYOU3_HOOK_IMPL(CCSpriteWithHue, getShaderName, "imac ios m1 android win", )
SCREWYOU3_HOOK(const char* shaderBody())
SCREWYOU3_HOOK_IMPL(CCSpriteWithHue, shaderBody, "imac ios m1 android win", )
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(float getAlpha())
SCREWYOU3_HOOK_IMPL(CCSpriteWithHue, getAlpha, " imac m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(float getHue())
SCREWYOU3_HOOK_IMPL(CCSpriteWithHue, getHue, " imac m1 android", )
#endif
SCREWYOU3_HOOK_END("CCSpriteWithHue::initWithTexture")

#include <Geode/modify/CCTextInputMenu.hpp>

bool CCTextInputMenu_ccTouchBegan_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool CCTextInputMenu_rightClick_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool CCTextInputMenu_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(CCTextInputMenu)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool ccTouchBegan(cocos2d::CCTouch* touch, cocos2d::CCEvent* event))
SCREWYOU3_HOOK_IMPL(CCTextInputMenu, ccTouchBegan, "win m1 android imac", touch, event)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool rightClick(float p0, float p1))
SCREWYOU3_HOOK_IMPL(CCTextInputMenu, rightClick, "win m1 android imac", p0, p1)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(CCTextInputNode* p0, cocos2d::CCPoint p1))
SCREWYOU3_HOOK_IMPL(CCTextInputMenu, init, "win m1 android imac", p0, p1)
#endif
SCREWYOU3_HOOK_END("CCTextInputMenu::ccTouchBegan")

#include <Geode/modify/CCTextInputNode.hpp>

bool CCTextInputNode_ccTouchBegan_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool CCTextInputNode_onTextFieldInsertText_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool CCTextInputNode_onTextFieldDeleteBackward_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool CCTextInputNode_onTextFieldAttachWithIME_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool CCTextInputNode_onTextFieldDetachWithIME_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool CCTextInputNode_scrollWheel_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool CCTextInputNode_rightClick_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool CCTextInputNode_canCopyText_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool CCTextInputNode_containsTouchPoint_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string CCTextInputNode_getString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

int CCTextInputNode_getTextRowCount_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool CCTextInputNode_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool CCTextInputNode_isVisibleInTree_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(CCTextInputNode)
SCREWYOU3_HOOK(bool ccTouchBegan(cocos2d::CCTouch* touch, cocos2d::CCEvent* event))
SCREWYOU3_HOOK_IMPL(CCTextInputNode, ccTouchBegan, "imac ios m1 android win", touch, event)
SCREWYOU3_HOOK(bool onTextFieldInsertText(cocos2d::CCTextFieldTTF* pSender, char const* text, int nLen, cocos2d::enumKeyCodes keyCodes))
SCREWYOU3_HOOK_IMPL(CCTextInputNode, onTextFieldInsertText, "imac ios m1 android win", pSender, text, nLen, keyCodes)
SCREWYOU3_HOOK(bool onTextFieldDeleteBackward(cocos2d::CCTextFieldTTF* p0, char const* p1, int p2))
SCREWYOU3_HOOK_IMPL(CCTextInputNode, onTextFieldDeleteBackward, "imac ios m1 android win", p0, p1, p2)
SCREWYOU3_HOOK(bool onTextFieldAttachWithIME(cocos2d::CCTextFieldTTF* tField))
SCREWYOU3_HOOK_IMPL(CCTextInputNode, onTextFieldAttachWithIME, "imac ios m1 android win", tField)
SCREWYOU3_HOOK(bool onTextFieldDetachWithIME(cocos2d::CCTextFieldTTF* tField))
SCREWYOU3_HOOK_IMPL(CCTextInputNode, onTextFieldDetachWithIME, "imac ios m1 android win", tField)
SCREWYOU3_HOOK(bool scrollWheel(float p0, float p1))
SCREWYOU3_HOOK_IMPL(CCTextInputNode, scrollWheel, "imac ios m1 android win", p0, p1)
SCREWYOU3_HOOK(bool rightClick(float p0, float p1))
SCREWYOU3_HOOK_IMPL(CCTextInputNode, rightClick, "imac ios m1 android win", p0, p1)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool canCopyText())
SCREWYOU3_HOOK_IMPL(CCTextInputNode, canCopyText, "win android", )
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool containsTouchPoint(cocos2d::CCPoint p0))
SCREWYOU3_HOOK_IMPL(CCTextInputNode, containsTouchPoint, "win android ios", p0)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(std::string getString())
SCREWYOU3_HOOK_IMPL(CCTextInputNode, getString, " imac ios m1 android", )
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(int getTextRowCount())
SCREWYOU3_HOOK_IMPL(CCTextInputNode, getTextRowCount, "win android", )
#endif
SCREWYOU3_HOOK(bool init(float width, float height, char const* placeholder, char const* textFont, int fontSize, char const* labelFont))
SCREWYOU3_HOOK_IMPL(CCTextInputNode, init, "imac ios m1 android win", width, height, placeholder, textFont, fontSize, labelFont)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool isVisibleInTree())
SCREWYOU3_HOOK_IMPL(CCTextInputNode, isVisibleInTree, "win android ios", )
#endif
SCREWYOU3_HOOK_END("CCTextInputNode::ccTouchBegan")

#include <Geode/modify/CCURLObject.hpp>

bool CCURLObject_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(CCURLObject)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(std::string name, std::string url))
SCREWYOU3_HOOK_IMPL(CCURLObject, init, " imac m1 android", name, url)
#endif
SCREWYOU3_HOOK_END("CCURLObject::init")

#include <Geode/modify/ChallengeNode.hpp>

bool ChallengeNode_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(ChallengeNode)
SCREWYOU3_HOOK(bool init(GJChallengeItem* challengeItem, ChallengesPage* challengesPage, bool isNew))
SCREWYOU3_HOOK_IMPL(ChallengeNode, init, "imac ios m1 android win", challengeItem, challengesPage, isNew)
SCREWYOU3_HOOK_END("ChallengeNode::init")

#include <Geode/modify/ChallengesPage.hpp>

bool ChallengesPage_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool ChallengesPage_canCollectQuests_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(ChallengesPage)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(ChallengesPage, init, "imac ios m1 android win", )
SCREWYOU3_HOOK(bool canCollectQuests())
SCREWYOU3_HOOK_IMPL(ChallengesPage, canCollectQuests, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("ChallengesPage::init")

#include <Geode/modify/ChanceTriggerGameObject.hpp>

bool ChanceTriggerGameObject_containsTargetID_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool ChanceTriggerGameObject_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(ChanceTriggerGameObject)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool containsTargetID(int id))
SCREWYOU3_HOOK_IMPL(ChanceTriggerGameObject, containsTargetID, " imac m1 android", id)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(char const* frame))
SCREWYOU3_HOOK_IMPL(ChanceTriggerGameObject, init, " imac m1 android", frame)
#endif
SCREWYOU3_HOOK_END("ChanceTriggerGameObject::containsTargetID")

#include <Geode/modify/CharacterColorPage.hpp>

bool CharacterColorPage_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int CharacterColorPage_activeColorForMode_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool CharacterColorPage_checkColor_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int CharacterColorPage_colorForIndex_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}


SCREWYOU3_HOOK_BEGIN(CharacterColorPage)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(CharacterColorPage, init, "imac ios m1 android win", )
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int activeColorForMode(int mode))
SCREWYOU3_HOOK_IMPL(CharacterColorPage, activeColorForMode, "win m1 android imac", mode)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool checkColor(int id, UnlockType type))
SCREWYOU3_HOOK_IMPL(CharacterColorPage, checkColor, " imac m1 android", id, type)
#endif
SCREWYOU3_HOOK(int colorForIndex(int index))
SCREWYOU3_HOOK_IMPL(CharacterColorPage, colorForIndex, "imac ios m1 android win", index)
SCREWYOU3_HOOK_END("CharacterColorPage::init")

#include <Geode/modify/CheckpointGameObject.hpp>

bool CheckpointGameObject_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string CheckpointGameObject_getSaveString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}


SCREWYOU3_HOOK_BEGIN(CheckpointGameObject)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(CheckpointGameObject, init, "imac ios m1 android win", )
SCREWYOU3_HOOK(std::string getSaveString(GJBaseGameLayer* layer))
SCREWYOU3_HOOK_IMPL(CheckpointGameObject, getSaveString, "imac ios m1 android win", layer)
SCREWYOU3_HOOK_END("CheckpointGameObject::init")

#include <Geode/modify/CheckpointObject.hpp>

bool CheckpointObject_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(CheckpointObject)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(CheckpointObject, init, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("CheckpointObject::init")

#include <Geode/modify/ClearPlatformerSavesOptionsPopup.hpp>

bool ClearPlatformerSavesOptionsPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(ClearPlatformerSavesOptionsPopup)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(ClearPlatformerSavesOptionsPopup, init, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("ClearPlatformerSavesOptionsPopup::init")

#include <Geode/modify/ClearPlatformerSavesPopup.hpp>

bool ClearPlatformerSavesPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(ClearPlatformerSavesPopup)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(ClearPlatformerSavesPopup, init, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("ClearPlatformerSavesPopup::init")

#include <Geode/modify/CollisionBlockPopup.hpp>

bool CollisionBlockPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(CollisionBlockPopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool init(EffectGameObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(CollisionBlockPopup, init, "win android ios", object, objects)
#endif
SCREWYOU3_HOOK_END("CollisionBlockPopup::init")

#include <Geode/modify/ColorAction.hpp>

bool ColorAction_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool ColorAction_isInUse_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(ColorAction)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(cocos2d::ccColor3B fromColor, cocos2d::ccColor3B toColor, float duration, double unused, bool blending, int playerColor, float fromOpacity, float toOpacity))
SCREWYOU3_HOOK_IMPL(ColorAction, init, " imac m1 android", fromColor, toColor, duration, unused, blending, playerColor, fromOpacity, toOpacity)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool isInUse())
SCREWYOU3_HOOK_IMPL(ColorAction, isInUse, " imac ios m1 android", )
#endif
SCREWYOU3_HOOK_END("ColorAction::init")

#include <Geode/modify/ColorActionSprite.hpp>

bool ColorActionSprite_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(ColorActionSprite)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(ColorActionSprite, init, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("ColorActionSprite::init")

#include <Geode/modify/ColorChannelSprite.hpp>

bool ColorChannelSprite_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(ColorChannelSprite)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(ColorChannelSprite, init, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("ColorChannelSprite::init")

#include <Geode/modify/ColorSelectLiveOverlay.hpp>

bool ColorSelectLiveOverlay_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(ColorSelectLiveOverlay)
SCREWYOU3_HOOK(bool init(ColorAction* baseAction, ColorAction* detailAction, EffectGameObject* object))
SCREWYOU3_HOOK_IMPL(ColorSelectLiveOverlay, init, "imac ios m1 android win", baseAction, detailAction, object)
SCREWYOU3_HOOK_END("ColorSelectLiveOverlay::init")

#include <Geode/modify/ColorSelectPopup.hpp>

std::string ColorSelectPopup_colorToHex_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool ColorSelectPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(ColorSelectPopup)
SCREWYOU3_HOOK(static std::string colorToHex(cocos2d::ccColor3B color))
SCREWYOU3_HOOK_IMPL(ColorSelectPopup, colorToHex, "imac ios m1 android win", color)
SCREWYOU3_HOOK(bool init(EffectGameObject* object, cocos2d::CCArray* objects, ColorAction* action))
SCREWYOU3_HOOK_IMPL(ColorSelectPopup, init, "imac ios m1 android win", object, objects, action)
SCREWYOU3_HOOK_END("ColorSelectPopup::colorToHex")

#include <Geode/modify/CommentCell.hpp>

bool CommentCell_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(CommentCell)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(CommentCell, init, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("CommentCell::init")

#include <Geode/modify/CommentOptionsPopup.hpp>

bool CommentOptionsPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(CommentOptionsPopup)
SCREWYOU3_HOOK(bool init(GJComment* comment, bool canReport))
SCREWYOU3_HOOK_IMPL(CommentOptionsPopup, init, "imac ios m1 android win", comment, canReport)
SCREWYOU3_HOOK_END("CommentOptionsPopup::init")

#include <Geode/modify/CommunityCreditNode.hpp>

bool CommunityCreditNode_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(CommunityCreditNode)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(int unlockType, int iconID, int unknown, std::string author))
SCREWYOU3_HOOK_IMPL(CommunityCreditNode, init, " imac m1 android", unlockType, iconID, unknown, author)
#endif
SCREWYOU3_HOOK_END("CommunityCreditNode::init")

#include <Geode/modify/CommunityCreditsPage.hpp>

bool CommunityCreditsPage_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(CommunityCreditsPage)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(CommunityCreditsPage, init, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("CommunityCreditsPage::init")

#include <Geode/modify/ConfigureHSVWidget.hpp>

bool ConfigureHSVWidget_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(ConfigureHSVWidget)
SCREWYOU3_HOOK(bool init(cocos2d::ccHSVValue hsv, bool noBackground, bool addInputs))
SCREWYOU3_HOOK_IMPL(ConfigureHSVWidget, init, "imac ios m1 android win", hsv, noBackground, addInputs)
SCREWYOU3_HOOK_END("ConfigureHSVWidget::init")

#include <Geode/modify/ConfigureValuePopup.hpp>

bool ConfigureValuePopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(ConfigureValuePopup)
SCREWYOU3_HOOK(bool init(ConfigureValuePopupDelegate* delegate, float value, float minimum, float maximum, std::string title, std::string description, int type))
SCREWYOU3_HOOK_IMPL(ConfigureValuePopup, init, "imac ios m1 android win", delegate, value, minimum, maximum, title, description, type)
SCREWYOU3_HOOK_END("ConfigureValuePopup::init")

#include <Geode/modify/ControllerInputNode.hpp>

bool ControllerInputNode_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(ControllerInputNode)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool init(InputCaptureDelegate* p0, cocos2d::CCSize const& p1))
SCREWYOU3_HOOK_IMPL(ControllerInputNode, init, "win android ios", p0, p1)
#endif
SCREWYOU3_HOOK_END("ControllerInputNode::init")

#include <Geode/modify/ControlMenuTouch.hpp>

bool ControlMenuTouch_began_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(ControlMenuTouch)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool began(cocos2d::CCTouch* touch, cocos2d::CCEvent* event))
SCREWYOU3_HOOK_IMPL(ControlMenuTouch, began, "win android", touch, event)
#endif
SCREWYOU3_HOOK_END("ControlMenuTouch::began")

#include <Geode/modify/ControlSlotsPopup.hpp>

bool ControlSlotsPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(ControlSlotsPopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(TouchControlEditLayer* p0, bool p1))
SCREWYOU3_HOOK_IMPL(ControlSlotsPopup, init, "win m1 android imac", p0, p1)
#endif
SCREWYOU3_HOOK_END("ControlSlotsPopup::init")

#include <Geode/modify/CountTriggerGameObject.hpp>

std::string CountTriggerGameObject_getSaveString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool CountTriggerGameObject_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(CountTriggerGameObject)
SCREWYOU3_HOOK(std::string getSaveString(GJBaseGameLayer* layer))
SCREWYOU3_HOOK_IMPL(CountTriggerGameObject, getSaveString, "imac ios m1 android win", layer)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(char const* frame))
SCREWYOU3_HOOK_IMPL(CountTriggerGameObject, init, " imac m1 android", frame)
#endif
SCREWYOU3_HOOK_END("CountTriggerGameObject::getSaveString")

#include <Geode/modify/CreateGuidelinesLayer.hpp>

bool CreateGuidelinesLayer_ccTouchBegan_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string CreateGuidelinesLayer_getMergedRecordString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool CreateGuidelinesLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(CreateGuidelinesLayer)
SCREWYOU3_HOOK(bool ccTouchBegan(cocos2d::CCTouch* touch, cocos2d::CCEvent* event))
SCREWYOU3_HOOK_IMPL(CreateGuidelinesLayer, ccTouchBegan, "imac ios m1 android win", touch, event)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(std::string getMergedRecordString(std::string str1, std::string str2))
SCREWYOU3_HOOK_IMPL(CreateGuidelinesLayer, getMergedRecordString, "win m1 android imac", str1, str2)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(CustomSongDelegate* delegate, AudioGuidelinesType type))
SCREWYOU3_HOOK_IMPL(CreateGuidelinesLayer, init, "win m1 android imac", delegate, type)
#endif
SCREWYOU3_HOOK_END("CreateGuidelinesLayer::ccTouchBegan")

#include <Geode/modify/CreateMenuItem.hpp>

bool CreateMenuItem_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(CreateMenuItem)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(cocos2d::CCNode* normal, cocos2d::CCNode* selected, cocos2d::CCObject* target, cocos2d::SEL_MenuHandler selector))
SCREWYOU3_HOOK_IMPL(CreateMenuItem, init, " imac m1 android", normal, selected, target, selector)
#endif
SCREWYOU3_HOOK_END("CreateMenuItem::init")

#include <Geode/modify/CreateParticlePopup.hpp>

bool CreateParticlePopup_ccTouchBegan_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool CreateParticlePopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

float CreateParticlePopup_maxSliderValueForType_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

float CreateParticlePopup_minSliderValueForType_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool CreateParticlePopup_particleValueIsInt_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string CreateParticlePopup_titleForParticleValue_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

float CreateParticlePopup_valueForParticleValue_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}


SCREWYOU3_HOOK_BEGIN(CreateParticlePopup)
SCREWYOU3_HOOK(bool ccTouchBegan(cocos2d::CCTouch* touch, cocos2d::CCEvent* event))
SCREWYOU3_HOOK_IMPL(CreateParticlePopup, ccTouchBegan, "imac ios m1 android win", touch, event)
SCREWYOU3_HOOK(bool init(ParticleGameObject* object, cocos2d::CCArray* objects, std::string str))
SCREWYOU3_HOOK_IMPL(CreateParticlePopup, init, "imac ios m1 android win", object, objects, str)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(float maxSliderValueForType(gjParticleValue type))
SCREWYOU3_HOOK_IMPL(CreateParticlePopup, maxSliderValueForType, "win m1 android imac", type)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(float minSliderValueForType(gjParticleValue type))
SCREWYOU3_HOOK_IMPL(CreateParticlePopup, minSliderValueForType, "win m1 android imac", type)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool particleValueIsInt(gjParticleValue type))
SCREWYOU3_HOOK_IMPL(CreateParticlePopup, particleValueIsInt, "imac m1 android win", type)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(std::string titleForParticleValue(gjParticleValue type))
SCREWYOU3_HOOK_IMPL(CreateParticlePopup, titleForParticleValue, "win m1 android imac", type)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(float valueForParticleValue(gjParticleValue type))
SCREWYOU3_HOOK_IMPL(CreateParticlePopup, valueForParticleValue, "win m1 android imac", type)
#endif
SCREWYOU3_HOOK_END("CreateParticlePopup::ccTouchBegan")

#include <Geode/modify/CreateStartPosPopup.hpp>

bool CreateStartPosPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(CreateStartPosPopup)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(CreateStartPosPopup, init, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("CreateStartPosPopup::init")

#include <Geode/modify/CreatorLayer.hpp>

bool CreatorLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool CreatorLayer_canPlayOnlineLevels_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(CreatorLayer)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(CreatorLayer, init, "imac ios m1 android win", )
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool canPlayOnlineLevels())
SCREWYOU3_HOOK_IMPL(CreatorLayer, canPlayOnlineLevels, " imac m1 android", )
#endif
SCREWYOU3_HOOK_END("CreatorLayer::init")

#include <Geode/modify/CreatorSettingsPopup.hpp>

bool CreatorSettingsPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(CreatorSettingsPopup)
SCREWYOU3_HOOK(bool init(GJGameLevel* p0, CreatorSettingsDelegate* p1))
SCREWYOU3_HOOK_IMPL(CreatorSettingsPopup, init, "imac ios m1 android win", p0, p1)
SCREWYOU3_HOOK_END("CreatorSettingsPopup::init")

#include <Geode/modify/CurrencyRewardLayer.hpp>

bool CurrencyRewardLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(CurrencyRewardLayer)
SCREWYOU3_HOOK(bool init(int orbs, int stars, int moons, int diamonds, CurrencySpriteType demonKey, int keyCount, CurrencySpriteType shardType, int shardsCount, cocos2d::CCPoint position, CurrencyRewardType rewardType, float yOffset, float time))
SCREWYOU3_HOOK_IMPL(CurrencyRewardLayer, init, "imac ios m1 android win", orbs, stars, moons, diamonds, demonKey, keyCount, shardType, shardsCount, position, rewardType, yOffset, time)
SCREWYOU3_HOOK_END("CurrencyRewardLayer::init")

#include <Geode/modify/CurrencySprite.hpp>

std::string CurrencySprite_spriteTypeToStat_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool CurrencySprite_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool CurrencySprite_initWithSprite_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(CurrencySprite)
SCREWYOU3_HOOK(static std::string spriteTypeToStat(CurrencySpriteType type))
SCREWYOU3_HOOK_IMPL(CurrencySprite, spriteTypeToStat, "imac ios m1 android win", type)
SCREWYOU3_HOOK(bool init(CurrencySpriteType type, bool burst))
SCREWYOU3_HOOK_IMPL(CurrencySprite, init, "imac ios m1 android win", type, burst)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool initWithSprite(cocos2d::CCSprite* sprite))
SCREWYOU3_HOOK_IMPL(CurrencySprite, initWithSprite, " imac ios m1 android", sprite)
#endif
SCREWYOU3_HOOK_END("CurrencySprite::spriteTypeToStat")

#include <Geode/modify/CustomizeObjectLayer.hpp>

int CustomizeObjectLayer_getActiveMode_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool CustomizeObjectLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(CustomizeObjectLayer)
SCREWYOU3_HOOK(int getActiveMode(bool ignoreDefault))
SCREWYOU3_HOOK_IMPL(CustomizeObjectLayer, getActiveMode, "imac ios m1 android win", ignoreDefault)
SCREWYOU3_HOOK(bool init(GameObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(CustomizeObjectLayer, init, "imac ios m1 android win", object, objects)
SCREWYOU3_HOOK_END("CustomizeObjectLayer::getActiveMode")

#include <Geode/modify/CustomizeObjectSettingsPopup.hpp>

bool CustomizeObjectSettingsPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(CustomizeObjectSettingsPopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(GameObject* object, cocos2d::CCArray* objects, CustomizeObjectLayer* layer))
SCREWYOU3_HOOK_IMPL(CustomizeObjectSettingsPopup, init, "win m1 android imac", object, objects, layer)
#endif
SCREWYOU3_HOOK_END("CustomizeObjectSettingsPopup::init")

#include <Geode/modify/CustomListView.hpp>

float CustomListView_getCellHeight_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}


SCREWYOU3_HOOK_BEGIN(CustomListView)
SCREWYOU3_HOOK(static float getCellHeight(BoomListType type))
SCREWYOU3_HOOK_IMPL(CustomListView, getCellHeight, "imac ios m1 android win", type)
SCREWYOU3_HOOK_END("CustomListView::getCellHeight")

#include <Geode/modify/CustomSFXCell.hpp>

bool CustomSFXCell_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int CustomSFXCell_getActiveSFXID_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int CustomSFXCell_getActiveCustomSFXID_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool CustomSFXCell_isCustomEntrySelected_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool CustomSFXCell_inCustomSFXTree_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool CustomSFXCell_showsSFXInfoButton_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool CustomSFXCell_shouldReload_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(CustomSFXCell)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(CustomSFXCell, init, "imac ios m1 android win", )
SCREWYOU3_HOOK(int getActiveSFXID())
SCREWYOU3_HOOK_IMPL(CustomSFXCell, getActiveSFXID, "imac ios m1 android win", )
SCREWYOU3_HOOK(int getActiveCustomSFXID())
SCREWYOU3_HOOK_IMPL(CustomSFXCell, getActiveCustomSFXID, "imac ios m1 android win", )
SCREWYOU3_HOOK(bool isCustomEntrySelected(int p0))
SCREWYOU3_HOOK_IMPL(CustomSFXCell, isCustomEntrySelected, "imac ios m1 android win", p0)
SCREWYOU3_HOOK(bool inCustomSFXTree())
SCREWYOU3_HOOK_IMPL(CustomSFXCell, inCustomSFXTree, "imac ios m1 android win", )
SCREWYOU3_HOOK(bool showsSFXInfoButton())
SCREWYOU3_HOOK_IMPL(CustomSFXCell, showsSFXInfoButton, "imac ios m1 android win", )
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool shouldReload())
SCREWYOU3_HOOK_IMPL(CustomSFXCell, shouldReload, " imac m1 android", )
#endif
SCREWYOU3_HOOK_END("CustomSFXCell::init")

#include <Geode/modify/CustomSFXRowMenu.hpp>

bool CustomSFXRowMenu_ccTouchBegan_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(CustomSFXRowMenu)
SCREWYOU3_HOOK(bool ccTouchBegan(cocos2d::CCTouch* touch, cocos2d::CCEvent* event))
SCREWYOU3_HOOK_IMPL(CustomSFXRowMenu, ccTouchBegan, "imac ios m1 android win", touch, event)
SCREWYOU3_HOOK_END("CustomSFXRowMenu::ccTouchBegan")

#include <Geode/modify/CustomSFXWidget.hpp>

float CustomSFXWidget_infoBtnWidth_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool CustomSFXWidget_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool CustomSFXWidget_verifySFXID_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(CustomSFXWidget)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(float infoBtnWidth())
SCREWYOU3_HOOK_IMPL(CustomSFXWidget, infoBtnWidth, "win android", )
#endif
SCREWYOU3_HOOK(bool init(SFXInfoObject* p0, CustomSFXDelegate* p1, bool p2, bool p3, bool p4, bool p5, bool p6, bool p7, bool p8))
SCREWYOU3_HOOK_IMPL(CustomSFXWidget, init, "imac ios m1 android win", p0, p1, p2, p3, p4, p5, p6, p7, p8)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool verifySFXID(int id))
SCREWYOU3_HOOK_IMPL(CustomSFXWidget, verifySFXID, " imac m1 android", id)
#endif
SCREWYOU3_HOOK_END("CustomSFXWidget::infoBtnWidth")

#include <Geode/modify/CustomSongCell.hpp>

bool CustomSongCell_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int CustomSongCell_getActiveSongID_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

std::string CustomSongCell_getSongFileName_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool CustomSongCell_shouldReload_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(CustomSongCell)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(CustomSongCell, init, "imac ios m1 android win", )
SCREWYOU3_HOOK(int getActiveSongID())
SCREWYOU3_HOOK_IMPL(CustomSongCell, getActiveSongID, "imac ios m1 android win", )
SCREWYOU3_HOOK(std::string getSongFileName())
SCREWYOU3_HOOK_IMPL(CustomSongCell, getSongFileName, "imac ios m1 android win", )
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool shouldReload())
SCREWYOU3_HOOK_IMPL(CustomSongCell, shouldReload, " imac m1 android", )
#endif
SCREWYOU3_HOOK_END("CustomSongCell::init")

#include <Geode/modify/CustomSongLayer.hpp>

bool CustomSongLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(CustomSongLayer)
SCREWYOU3_HOOK(bool init(CustomSongDelegate* delegate))
SCREWYOU3_HOOK_IMPL(CustomSongLayer, init, "imac ios m1 android win", delegate)
SCREWYOU3_HOOK_END("CustomSongLayer::init")

#include <Geode/modify/CustomSongWidget.hpp>

bool CustomSongWidget_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool CustomSongWidget_verifySongID_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(CustomSongWidget)
SCREWYOU3_HOOK(bool init(SongInfoObject* p0, CustomSongDelegate* p1, bool p2, bool p3, bool p4, bool p5, bool p6, bool p7, int p8, bool p9, bool p10))
SCREWYOU3_HOOK_IMPL(CustomSongWidget, init, "imac ios m1 android win", p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool verifySongID(int id))
SCREWYOU3_HOOK_IMPL(CustomSongWidget, verifySongID, " imac m1 android", id)
#endif
SCREWYOU3_HOOK_END("CustomSongWidget::init")

#include <Geode/modify/DailyLevelNode.hpp>

bool DailyLevelNode_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(DailyLevelNode)
SCREWYOU3_HOOK(bool init(GJGameLevel* level, DailyLevelPage* page, bool isNew))
SCREWYOU3_HOOK_IMPL(DailyLevelNode, init, "imac ios m1 android win", level, page, isNew)
SCREWYOU3_HOOK_END("DailyLevelNode::init")

#include <Geode/modify/DailyLevelPage.hpp>

int DailyLevelPage_getDailyTime_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

std::string DailyLevelPage_getDailyTimeString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool DailyLevelPage_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(DailyLevelPage)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int getDailyTime())
SCREWYOU3_HOOK_IMPL(DailyLevelPage, getDailyTime, " imac m1 android", )
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(std::string getDailyTimeString(int timeLeft))
SCREWYOU3_HOOK_IMPL(DailyLevelPage, getDailyTimeString, "win m1 android imac", timeLeft)
#endif
SCREWYOU3_HOOK(bool init(GJTimedLevelType type))
SCREWYOU3_HOOK_IMPL(DailyLevelPage, init, "imac ios m1 android win", type)
SCREWYOU3_HOOK_END("DailyLevelPage::getDailyTime")

#include <Geode/modify/DailyRecallUnlockPopup.hpp>

bool DailyRecallUnlockPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(DailyRecallUnlockPopup)
SCREWYOU3_HOOK(bool init(FLAlertLayerProtocol* p0, GJGameLevel* p1))
SCREWYOU3_HOOK_IMPL(DailyRecallUnlockPopup, init, "imac ios m1 android win", p0, p1)
SCREWYOU3_HOOK_END("DailyRecallUnlockPopup::init")

#include <Geode/modify/DashRingObject.hpp>

std::string DashRingObject_getSaveString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool DashRingObject_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(DashRingObject)
SCREWYOU3_HOOK(std::string getSaveString(GJBaseGameLayer* layer))
SCREWYOU3_HOOK_IMPL(DashRingObject, getSaveString, "imac ios m1 android win", layer)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(char const* frame))
SCREWYOU3_HOOK_IMPL(DashRingObject, init, " imac m1 android", frame)
#endif
SCREWYOU3_HOOK_END("DashRingObject::getSaveString")

#include <Geode/modify/DeathHistogram.hpp>

bool DeathHistogram_handleTouchBegan_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool DeathHistogram_restoreScroll_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(DeathHistogram)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool handleTouchBegan(cocos2d::CCTouch* p0))
SCREWYOU3_HOOK_IMPL(DeathHistogram, handleTouchBegan, "win android", p0)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool restoreScroll(std::string const& p0))
SCREWYOU3_HOOK_IMPL(DeathHistogram, restoreScroll, "win android", p0)
#endif
SCREWYOU3_HOOK_END("DeathHistogram::handleTouchBegan")

#include <Geode/modify/DeathMarkerLayer.hpp>

bool DeathMarkerLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

float DeathMarkerLayer_timescale_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}


SCREWYOU3_HOOK_BEGIN(DeathMarkerLayer)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(std::vector<int> const& p0, cocos2d::ccColor3B p1, bool p2, bool p3, cocos2d::CCRect const& p4, int p5, int p6, float p7, float p8, float p9, int p10, int p11, cocos2d::CCNode* p12, bool p13, bool p14))
SCREWYOU3_HOOK_IMPL(DeathMarkerLayer, init, "win m1 android imac", p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(static float timescale())
SCREWYOU3_HOOK_IMPL(DeathMarkerLayer, timescale, "win android", )
#endif
SCREWYOU3_HOOK_END("DeathMarkerLayer::init")

#include <Geode/modify/DeathMarkerSettingsPopup.hpp>

bool DeathMarkerSettingsPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(DeathMarkerSettingsPopup)
SCREWYOU3_HOOK(bool init(GJGameLevel* p0))
SCREWYOU3_HOOK_IMPL(DeathMarkerSettingsPopup, init, "imac ios m1 android win", p0)
SCREWYOU3_HOOK_END("DeathMarkerSettingsPopup::init")

#include <Geode/modify/DeathStatsPopup.hpp>

bool DeathStatsPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(DeathStatsPopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool init(LevelEditorLayer* p0))
SCREWYOU3_HOOK_IMPL(DeathStatsPopup, init, "win android ios", p0)
#endif
SCREWYOU3_HOOK_END("DeathStatsPopup::init")

#include <Geode/modify/DeathTrackerOptionsPopup.hpp>

bool DeathTrackerOptionsPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(DeathTrackerOptionsPopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool init(GJGameLevel* p0, DeathTrackerPopup* p1))
SCREWYOU3_HOOK_IMPL(DeathTrackerOptionsPopup, init, "win android", p0, p1)
#endif
SCREWYOU3_HOOK_END("DeathTrackerOptionsPopup::init")

#include <Geode/modify/DeathTrackerPopup.hpp>

bool DeathTrackerPopup_ccTouchBegan_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int DeathTrackerPopup_virtualRowCount_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

float DeathTrackerPopup_virtualRowHeight_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

std::string DeathTrackerPopup_dtScrollKey_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool DeathTrackerPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(DeathTrackerPopup)
SCREWYOU3_HOOK(bool ccTouchBegan(cocos2d::CCTouch* touch, cocos2d::CCEvent* event))
SCREWYOU3_HOOK_IMPL(DeathTrackerPopup, ccTouchBegan, "imac ios m1 android win", touch, event)
SCREWYOU3_HOOK(int virtualRowCount())
SCREWYOU3_HOOK_IMPL(DeathTrackerPopup, virtualRowCount, "imac ios m1 android win", )
SCREWYOU3_HOOK(float virtualRowHeight(int p0))
SCREWYOU3_HOOK_IMPL(DeathTrackerPopup, virtualRowHeight, "imac ios m1 android win", p0)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(std::string dtScrollKey())
SCREWYOU3_HOOK_IMPL(DeathTrackerPopup, dtScrollKey, "win android", )
#endif
SCREWYOU3_HOOK(bool init(GJGameLevel* p0))
SCREWYOU3_HOOK_IMPL(DeathTrackerPopup, init, "imac ios m1 android win", p0)
SCREWYOU3_HOOK_END("DeathTrackerPopup::ccTouchBegan")

#include <Geode/modify/DemonFilterSelectLayer.hpp>

bool DemonFilterSelectLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(DemonFilterSelectLayer)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(DemonFilterSelectLayer, init, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("DemonFilterSelectLayer::init")

#include <Geode/modify/DemonInfoPopup.hpp>

bool DemonInfoPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(DemonInfoPopup)
SCREWYOU3_HOOK(bool init(int easyClassic, int mediumClassic, int hardClassic, int insaneClassic, int extremeClassic, int easyPlatformer, int mediumPlatformer, int hardPlatformer, int insanePlatformer, int extremePlatformer, int weekly, int gauntlet))
SCREWYOU3_HOOK_IMPL(DemonInfoPopup, init, "imac ios m1 android win", easyClassic, mediumClassic, hardClassic, insaneClassic, extremeClassic, easyPlatformer, mediumPlatformer, hardPlatformer, insanePlatformer, extremePlatformer, weekly, gauntlet)
SCREWYOU3_HOOK_END("DemonInfoPopup::init")

#include <Geode/modify/DialogLayer.hpp>

bool DialogLayer_ccTouchBegan_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool DialogLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(DialogLayer)
SCREWYOU3_HOOK(bool ccTouchBegan(cocos2d::CCTouch* touch, cocos2d::CCEvent* event))
SCREWYOU3_HOOK_IMPL(DialogLayer, ccTouchBegan, "imac ios m1 android win", touch, event)
SCREWYOU3_HOOK(bool init(DialogObject* object, cocos2d::CCArray* objects, int background))
SCREWYOU3_HOOK_IMPL(DialogLayer, init, "imac ios m1 android win", object, objects, background)
SCREWYOU3_HOOK_END("DialogLayer::ccTouchBegan")

#include <Geode/modify/DialogObject.hpp>

bool DialogObject_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(DialogObject)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(std::string character, std::string text, int characterFrame, float textScale, bool unskippable, cocos2d::ccColor3B nameColor))
SCREWYOU3_HOOK_IMPL(DialogObject, init, " imac m1 android", character, text, characterFrame, textScale, unskippable, nameColor)
#endif
SCREWYOU3_HOOK_END("DialogObject::init")

#include <Geode/modify/DpadMenu.hpp>

bool DpadMenu_ccTouchBegan_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(DpadMenu)
SCREWYOU3_HOOK(bool ccTouchBegan(cocos2d::CCTouch* touch, cocos2d::CCEvent* event))
SCREWYOU3_HOOK_IMPL(DpadMenu, ccTouchBegan, "imac ios m1 android win", touch, event)
SCREWYOU3_HOOK_END("DpadMenu::ccTouchBegan")

#include <Geode/modify/DrawGridLayer.hpp>

bool DrawGridLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

float DrawGridLayer_timeForPos_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}


SCREWYOU3_HOOK_BEGIN(DrawGridLayer)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool init(cocos2d::CCNode* parent, LevelEditorLayer* layer))
SCREWYOU3_HOOK_IMPL(DrawGridLayer, init, " imac ios m1 android", parent, layer)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(float timeForPos(cocos2d::CCPoint position, int order, int channel, bool songTriggers, bool ignoreWarp, bool ignoreRotate, int id))
SCREWYOU3_HOOK_IMPL(DrawGridLayer, timeForPos, " imac ios m1 android", position, order, channel, songTriggers, ignoreWarp, ignoreRotate, id)
#endif
SCREWYOU3_HOOK_END("DrawGridLayer::init")

#include <Geode/modify/Dropdown.hpp>

bool Dropdown_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(Dropdown)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(FLAlertLayer* parent, cocos2d::CCMenu* menu, std::vector<std::string> const& items, int selectedIndex, float width, DropdownDelegate* delegate, int tag))
SCREWYOU3_HOOK_IMPL(Dropdown, init, "win m1 android imac", parent, menu, items, selectedIndex, width, delegate, tag)
#endif
SCREWYOU3_HOOK_END("Dropdown::init")

#include <Geode/modify/DropdownListPopup.hpp>

bool DropdownListPopup_ccTouchBegan_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool DropdownListPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(DropdownListPopup)
SCREWYOU3_HOOK(bool ccTouchBegan(cocos2d::CCTouch* touch, cocos2d::CCEvent* event))
SCREWYOU3_HOOK_IMPL(DropdownListPopup, ccTouchBegan, "imac ios m1 android win", touch, event)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(std::vector<DropdownListRow> const& p0, cocos2d::CCPoint p1, DropdownListStyle const& p2, cocos2d::CCObject* p3, cocos2d::SEL_MenuHandler p4))
SCREWYOU3_HOOK_IMPL(DropdownListPopup, init, "win m1 android imac", p0, p1, p2, p3, p4)
#endif
SCREWYOU3_HOOK_END("DropdownListPopup::ccTouchBegan")

#include <Geode/modify/DungeonBarsSprite.hpp>

bool DungeonBarsSprite_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(DungeonBarsSprite)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(DungeonBarsSprite, init, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("DungeonBarsSprite::init")

#include <Geode/modify/EasingSelectPopup.hpp>

bool EasingSelectPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(EasingSelectPopup)
SCREWYOU3_HOOK(bool init(SetupTriggerPopup* parentPopup, int durationProperty, int easingProperty, int easingRateProperty))
SCREWYOU3_HOOK_IMPL(EasingSelectPopup, init, "imac ios m1 android win", parentPopup, durationProperty, easingProperty, easingRateProperty)
SCREWYOU3_HOOK_END("EasingSelectPopup::init")

#include <Geode/modify/EditButtonBar.hpp>

int EditButtonBar_getPage_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool EditButtonBar_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(EditButtonBar)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(int getPage())
SCREWYOU3_HOOK_IMPL(EditButtonBar, getPage, " imac ios m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool init(cocos2d::CCArray* objects, cocos2d::CCPoint position, int tab, bool hasCreateItems, int columns, int rows))
SCREWYOU3_HOOK_IMPL(EditButtonBar, init, " imac ios m1 android", objects, position, tab, hasCreateItems, columns, rows)
#endif
SCREWYOU3_HOOK_END("EditButtonBar::getPage")

#include <Geode/modify/EditGameObjectPopup.hpp>

bool EditGameObjectPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(EditGameObjectPopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(EffectGameObject* object, cocos2d::CCArray* objects, bool platformer))
SCREWYOU3_HOOK_IMPL(EditGameObjectPopup, init, "win m1 android imac", object, objects, platformer)
#endif
SCREWYOU3_HOOK_END("EditGameObjectPopup::init")

#include <Geode/modify/EditLevelLayer.hpp>

bool EditLevelLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(EditLevelLayer)
SCREWYOU3_HOOK(bool init(GJGameLevel* level))
SCREWYOU3_HOOK_IMPL(EditLevelLayer, init, "imac ios m1 android win", level)
SCREWYOU3_HOOK_END("EditLevelLayer::init")

#include <Geode/modify/EditorCommandsPopup.hpp>

bool EditorCommandsPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(EditorCommandsPopup)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool init(EditorUI* editorUI))
SCREWYOU3_HOOK_IMPL(EditorCommandsPopup, init, " imac ios m1 android", editorUI)
#endif
SCREWYOU3_HOOK_END("EditorCommandsPopup::init")

#include <Geode/modify/EditorOptionsLayer.hpp>

bool EditorOptionsLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(EditorOptionsLayer)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(EditorOptionsLayer, init, "m1 android imac", )
#endif
SCREWYOU3_HOOK_END("EditorOptionsLayer::init")

#include <Geode/modify/EditorPauseLayer.hpp>

bool EditorPauseLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(EditorPauseLayer)
SCREWYOU3_HOOK(bool init(LevelEditorLayer* layer))
SCREWYOU3_HOOK_IMPL(EditorPauseLayer, init, "imac ios m1 android win", layer)
SCREWYOU3_HOOK_END("EditorPauseLayer::init")

#include <Geode/modify/EditorSFXActionConfigLayer.hpp>

bool EditorSFXActionConfigLayer_ccTouchBegan_override() {
	return modUtils::chooseRandomNum(0, 1);
}

float EditorSFXActionConfigLayer_getValue_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool EditorSFXActionConfigLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(EditorSFXActionConfigLayer)
SCREWYOU3_HOOK(bool ccTouchBegan(cocos2d::CCTouch* touch, cocos2d::CCEvent* event))
SCREWYOU3_HOOK_IMPL(EditorSFXActionConfigLayer, ccTouchBegan, "imac ios m1 android win", touch, event)
SCREWYOU3_HOOK(float getValue(int tag))
SCREWYOU3_HOOK_IMPL(EditorSFXActionConfigLayer, getValue, "imac ios m1 android win", tag)
SCREWYOU3_HOOK(bool init(int actionId, EditorSoundsLayer* layer))
SCREWYOU3_HOOK_IMPL(EditorSFXActionConfigLayer, init, "imac ios m1 android win", actionId, layer)
SCREWYOU3_HOOK_END("EditorSFXActionConfigLayer::ccTouchBegan")

#include <Geode/modify/EditorSFXManager.hpp>

const char* EditorSFXManager_actionToString_override() {

if (Mod::get()->getSettingValue<bool>("can-be-nullptr") && modUtils::chooseRandomNum(100) >= (100 - Mod::get()->getSettingValue<int64_t>("nullptr-chance")))
    	return nullptr;
	return modUtils::getRandomCharSequence_c(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool EditorSFXManager_applyMyConfig_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool EditorSFXManager_deserializeAll_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string EditorSFXManager_encodeSound_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string EditorSFXManager_getCustomSFXRawPath_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool EditorSFXManager_importFromString_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool EditorSFXManager_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool EditorSFXManager_overwriteMyConfigFromLive_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string EditorSFXManager_serializeAll_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string EditorSFXManager_serializeCompressed_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}


SCREWYOU3_HOOK_BEGIN(EditorSFXManager)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(static const char* actionToString(int action))
SCREWYOU3_HOOK_IMPL(EditorSFXManager, actionToString, "win android", action)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool applyMyConfig(int localId, bool merge, std::string* errMsg))
SCREWYOU3_HOOK_IMPL(EditorSFXManager, applyMyConfig, "win android", localId, merge, errMsg)
#endif
SCREWYOU3_HOOK(bool deserializeAll(std::string const& str, bool destructive))
SCREWYOU3_HOOK_IMPL(EditorSFXManager, deserializeAll, "imac ios m1 android win", str, destructive)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(std::string encodeSound(SFXTriggerGameObject* sound))
SCREWYOU3_HOOK_IMPL(EditorSFXManager, encodeSound, "win android", sound)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(std::string getCustomSFXRawPath(int sfxId, int customSfxId))
SCREWYOU3_HOOK_IMPL(EditorSFXManager, getCustomSFXRawPath, "win m1 android imac", sfxId, customSfxId)
#endif
SCREWYOU3_HOOK(bool importFromString(std::string const& str, EditorSFXImportOptions const& options, std::string* errMsg))
SCREWYOU3_HOOK_IMPL(EditorSFXManager, importFromString, "imac ios m1 android win", str, options, errMsg)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(EditorSFXManager, init, "m1 android imac ios", )
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool overwriteMyConfigFromLive(int localId, std::string* errMsg))
SCREWYOU3_HOOK_IMPL(EditorSFXManager, overwriteMyConfigFromLive, "win android", localId, errMsg)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(std::string serializeAll())
SCREWYOU3_HOOK_IMPL(EditorSFXManager, serializeAll, "win m1 android imac", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(std::string serializeCompressed())
SCREWYOU3_HOOK_IMPL(EditorSFXManager, serializeCompressed, "m1 android imac", )
#endif
SCREWYOU3_HOOK_END("EditorSFXManager::actionToString")

#include <Geode/modify/EditorSFXSettingsPopup.hpp>

float EditorSFXSettingsPopup_getValue_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool EditorSFXSettingsPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(EditorSFXSettingsPopup)
SCREWYOU3_HOOK(float getValue(int p0))
SCREWYOU3_HOOK_IMPL(EditorSFXSettingsPopup, getValue, "imac ios m1 android win", p0)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool init(int p0))
SCREWYOU3_HOOK_IMPL(EditorSFXSettingsPopup, init, "win android", p0)
#endif
SCREWYOU3_HOOK_END("EditorSFXSettingsPopup::getValue")

#include <Geode/modify/EditorSoundBrowserLayer.hpp>

bool EditorSoundBrowserLayer_cellPerformedAction_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int EditorSoundBrowserLayer_getSelectedCellIdx_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool EditorSoundBrowserLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(EditorSoundBrowserLayer)
SCREWYOU3_HOOK(bool cellPerformedAction(TableViewCell* p0, int p1, CellAction p2, cocos2d::CCNode* p3))
SCREWYOU3_HOOK_IMPL(EditorSoundBrowserLayer, cellPerformedAction, "imac ios m1 android win", p0, p1, p2, p3)
SCREWYOU3_HOOK(int getSelectedCellIdx())
SCREWYOU3_HOOK_IMPL(EditorSoundBrowserLayer, getSelectedCellIdx, "imac ios m1 android win", )
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool init(std::string p0, EditorSoundsLayer* p1))
SCREWYOU3_HOOK_IMPL(EditorSoundBrowserLayer, init, "win android", p0, p1)
#endif
SCREWYOU3_HOOK_END("EditorSoundBrowserLayer::cellPerformedAction")

#include <Geode/modify/EditorSoundConfigCell.hpp>

bool EditorSoundConfigCell_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(EditorSoundConfigCell)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(EditorSoundConfigCell, init, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("EditorSoundConfigCell::init")

#include <Geode/modify/EditorSoundConfigInfoLayer.hpp>

bool EditorSoundConfigInfoLayer_ccTouchBegan_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool EditorSoundConfigInfoLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(EditorSoundConfigInfoLayer)
SCREWYOU3_HOOK(bool ccTouchBegan(cocos2d::CCTouch* touch, cocos2d::CCEvent* event))
SCREWYOU3_HOOK_IMPL(EditorSoundConfigInfoLayer, ccTouchBegan, "imac ios m1 android win", touch, event)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool init(GJEditorSoundConfig* p0, EditorSoundInfoKind p1, EditorSoundBrowserLayer* p2))
SCREWYOU3_HOOK_IMPL(EditorSoundConfigInfoLayer, init, "win android", p0, p1, p2)
#endif
SCREWYOU3_HOOK_END("EditorSoundConfigInfoLayer::ccTouchBegan")

#include <Geode/modify/EditorSoundConfigUploadPopup.hpp>

bool EditorSoundConfigUploadPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(EditorSoundConfigUploadPopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool init(GJEditorSoundConfig* p0, EditorSoundConfigInfoLayer* p1))
SCREWYOU3_HOOK_IMPL(EditorSoundConfigUploadPopup, init, "win android", p0, p1)
#endif
SCREWYOU3_HOOK_END("EditorSoundConfigUploadPopup::init")

#include <Geode/modify/EditorSoundsLayer.hpp>

bool EditorSoundsLayer_ccTouchBegan_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool EditorSoundsLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(EditorSoundsLayer)
SCREWYOU3_HOOK(bool ccTouchBegan(cocos2d::CCTouch* touch, cocos2d::CCEvent* event))
SCREWYOU3_HOOK_IMPL(EditorSoundsLayer, ccTouchBegan, "imac ios m1 android win", touch, event)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool init(EditorUI* p0))
SCREWYOU3_HOOK_IMPL(EditorSoundsLayer, init, "win android ios", p0)
#endif
SCREWYOU3_HOOK_END("EditorSoundsLayer::ccTouchBegan")

#include <Geode/modify/EditorSoundsSettingsPopup.hpp>

bool EditorSoundsSettingsPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(EditorSoundsSettingsPopup)
SCREWYOU3_HOOK(bool init(EditorSoundsLayer* layer))
SCREWYOU3_HOOK_IMPL(EditorSoundsSettingsPopup, init, "imac ios m1 android win", layer)
SCREWYOU3_HOOK_END("EditorSoundsSettingsPopup::init")

#include <Geode/modify/EditorUI.hpp>

int EditorUI_getRandomStartKey_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int EditorUI_getSmartObjectKey_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int EditorUI_smartTypeForKey_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool EditorUI_ccTouchBegan_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool EditorUI_handleAction_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool EditorUI_scrollWheel_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool EditorUI_arrayContainsClass_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool EditorUI_canAllowMultiActivate_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool EditorUI_canSelectObject_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int EditorUI_convertKeyBasedOnNeighbors_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int EditorUI_convertToBaseKey_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

std::string EditorUI_copyObjects_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string EditorUI_copyObjectsDetailed_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

int EditorUI_edgeForObject_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool EditorUI_editButton2Usable_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool EditorUI_editButtonUsable_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool EditorUI_editColorButtonUsable_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int EditorUI_editorLayerForArray_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool EditorUI_findPassesFilters_override() {
	return modUtils::chooseRandomNum(0, 1);
}

float EditorUI_getSnapAngle_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool EditorUI_getViewButtonState_override() {
	return modUtils::chooseRandomNum(0, 1);
}

float EditorUI_getXMin_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool EditorUI_handleEditorAction_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool EditorUI_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool EditorUI_isFreeMoveTouch_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool EditorUI_isLiveColorSelectTrigger_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool EditorUI_liveEditColorUsable_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool EditorUI_onCreate_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool EditorUI_positionIsInSnapped_override() {
	return modUtils::chooseRandomNum(0, 1);
}

float EditorUI_rotationforCommand_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool EditorUI_shouldDeleteObject_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool EditorUI_shouldSnap_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool EditorUI_showTransformControl_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool EditorUI_swipeToPosition_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool EditorUI_toggleViewOption_override() {
	return modUtils::chooseRandomNum(0, 1);
}

float EditorUI_valueFromXPos_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

float EditorUI_xPosFromValue_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}


SCREWYOU3_HOOK_BEGIN(EditorUI)
SCREWYOU3_HOOK(static int getRandomStartKey(int specialTemplate))
SCREWYOU3_HOOK_IMPL(EditorUI, getRandomStartKey, "imac ios m1 android win", specialTemplate)
SCREWYOU3_HOOK(static int getSmartObjectKey(int key, GJSmartDirection direction))
SCREWYOU3_HOOK_IMPL(EditorUI, getSmartObjectKey, "imac ios m1 android win", key, direction)
SCREWYOU3_HOOK(static int smartTypeForKey(int key))
SCREWYOU3_HOOK_IMPL(EditorUI, smartTypeForKey, "imac ios m1 android win", key)
SCREWYOU3_HOOK(bool ccTouchBegan(cocos2d::CCTouch* touch, cocos2d::CCEvent* event))
SCREWYOU3_HOOK_IMPL(EditorUI, ccTouchBegan, "imac ios m1 android win", touch, event)
SCREWYOU3_HOOK(bool handleAction(int action, bool down, double timestamp))
SCREWYOU3_HOOK_IMPL(EditorUI, handleAction, "imac ios m1 android win", action, down, timestamp)
SCREWYOU3_HOOK(bool scrollWheel(float y, float x))
SCREWYOU3_HOOK_IMPL(EditorUI, scrollWheel, "imac ios m1 android win", y, x)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool arrayContainsClass(cocos2d::CCArray* objects, int classType))
SCREWYOU3_HOOK_IMPL(EditorUI, arrayContainsClass, " imac m1 android", objects, classType)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool canAllowMultiActivate(GameObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(EditorUI, canAllowMultiActivate, " imac m1 android", object, objects)
#endif
SCREWYOU3_HOOK(bool canSelectObject(GameObject* object))
SCREWYOU3_HOOK_IMPL(EditorUI, canSelectObject, "imac ios m1 android win", object)
SCREWYOU3_HOOK(int convertKeyBasedOnNeighbors(int smartKey, int objectID, cocos2d::CCPoint position, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(EditorUI, convertKeyBasedOnNeighbors, "imac ios m1 android win", smartKey, objectID, position, objects)
SCREWYOU3_HOOK(int convertToBaseKey(int objectID))
SCREWYOU3_HOOK_IMPL(EditorUI, convertToBaseKey, "imac ios m1 android win", objectID)
SCREWYOU3_HOOK(std::string copyObjects(cocos2d::CCArray* objects, bool copyColors, bool sort))
SCREWYOU3_HOOK_IMPL(EditorUI, copyObjects, "imac ios m1 android win", objects, copyColors, sort)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(std::string copyObjectsDetailed(cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(EditorUI, copyObjectsDetailed, "win m1 android imac", objects)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int edgeForObject(int id, int type))
SCREWYOU3_HOOK_IMPL(EditorUI, edgeForObject, " imac m1 android", id, type)
#endif
SCREWYOU3_HOOK(bool editButton2Usable())
SCREWYOU3_HOOK_IMPL(EditorUI, editButton2Usable, "imac ios m1 android win", )
SCREWYOU3_HOOK(bool editButtonUsable())
SCREWYOU3_HOOK_IMPL(EditorUI, editButtonUsable, "imac ios m1 android win", )
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool editColorButtonUsable())
SCREWYOU3_HOOK_IMPL(EditorUI, editColorButtonUsable, " imac m1 android", )
#endif
SCREWYOU3_HOOK(int editorLayerForArray(cocos2d::CCArray* objects, bool layer2))
SCREWYOU3_HOOK_IMPL(EditorUI, editorLayerForArray, "imac ios m1 android win", objects, layer2)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool findPassesFilters(GameObject* p0))
SCREWYOU3_HOOK_IMPL(EditorUI, findPassesFilters, "win android ios", p0)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(float getSnapAngle(GameObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(EditorUI, getSnapAngle, " imac ios m1 android", object, objects)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool getViewButtonState(int p0))
SCREWYOU3_HOOK_IMPL(EditorUI, getViewButtonState, "win android", p0)
#endif
SCREWYOU3_HOOK(float getXMin(int offset))
SCREWYOU3_HOOK_IMPL(EditorUI, getXMin, "imac ios m1 android win", offset)
SCREWYOU3_HOOK(bool handleEditorAction(int action, bool down, double timestamp))
SCREWYOU3_HOOK_IMPL(EditorUI, handleEditorAction, "imac ios m1 android win", action, down, timestamp)
SCREWYOU3_HOOK(bool init(LevelEditorLayer* editorLayer))
SCREWYOU3_HOOK_IMPL(EditorUI, init, "imac ios m1 android win", editorLayer)
SCREWYOU3_HOOK(bool isFreeMoveTouch())
SCREWYOU3_HOOK_IMPL(EditorUI, isFreeMoveTouch, "imac ios m1 android win", )
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool isLiveColorSelectTrigger(GameObject* object))
SCREWYOU3_HOOK_IMPL(EditorUI, isLiveColorSelectTrigger, " imac m1 android", object)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool liveEditColorUsable())
SCREWYOU3_HOOK_IMPL(EditorUI, liveEditColorUsable, " imac m1 android", )
#endif
SCREWYOU3_HOOK(bool onCreate())
SCREWYOU3_HOOK_IMPL(EditorUI, onCreate, "imac ios m1 android win", )
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool positionIsInSnapped(cocos2d::CCPoint position))
SCREWYOU3_HOOK_IMPL(EditorUI, positionIsInSnapped, " imac ios m1 android", position)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(float rotationforCommand(EditCommand command))
SCREWYOU3_HOOK_IMPL(EditorUI, rotationforCommand, " imac m1 android", command)
#endif
SCREWYOU3_HOOK(bool shouldDeleteObject(GameObject* object))
SCREWYOU3_HOOK_IMPL(EditorUI, shouldDeleteObject, "imac ios m1 android win", object)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool shouldSnap(GameObject* object))
SCREWYOU3_HOOK_IMPL(EditorUI, shouldSnap, " imac m1 android", object)
#endif
SCREWYOU3_HOOK(bool showTransformControl())
SCREWYOU3_HOOK_IMPL(EditorUI, showTransformControl, "imac ios m1 android win", )
SCREWYOU3_HOOK(bool swipeToPosition(cocos2d::CCPoint p0))
SCREWYOU3_HOOK_IMPL(EditorUI, swipeToPosition, "imac ios m1 android win", p0)
SCREWYOU3_HOOK(bool toggleViewOption(int p0))
SCREWYOU3_HOOK_IMPL(EditorUI, toggleViewOption, "imac ios m1 android win", p0)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(float valueFromXPos(float xPos))
SCREWYOU3_HOOK_IMPL(EditorUI, valueFromXPos, " imac ios m1 android", xPos)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(float xPosFromValue(float value))
SCREWYOU3_HOOK_IMPL(EditorUI, xPosFromValue, " imac ios m1 android", value)
#endif
SCREWYOU3_HOOK_END("EditorUI::getRandomStartKey")

#include <Geode/modify/EditorWindowPopup.hpp>

bool EditorWindowPopup_ccTouchBegan_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool EditorWindowPopup_handleAction_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool EditorWindowPopup_initWindow_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool EditorWindowPopup_beginTouch_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool EditorWindowPopup_touchIsOnField_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(EditorWindowPopup)
SCREWYOU3_HOOK(bool ccTouchBegan(cocos2d::CCTouch* touch, cocos2d::CCEvent* event))
SCREWYOU3_HOOK_IMPL(EditorWindowPopup, ccTouchBegan, "imac ios m1 android win", touch, event)
SCREWYOU3_HOOK(bool handleAction(int action, bool down, double timestamp))
SCREWYOU3_HOOK_IMPL(EditorWindowPopup, handleAction, "imac ios m1 android win", action, down, timestamp)
SCREWYOU3_HOOK(bool initWindow(EditorUI* editorUI, float width, float height, int windowID, int unused))
SCREWYOU3_HOOK_IMPL(EditorWindowPopup, initWindow, "imac ios m1 android win", editorUI, width, height, windowID, unused)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool beginTouch(cocos2d::CCTouch* touch, cocos2d::CCEvent* event))
SCREWYOU3_HOOK_IMPL(EditorWindowPopup, beginTouch, "win m1 android imac", touch, event)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool touchIsOnField(cocos2d::CCPoint p0))
SCREWYOU3_HOOK_IMPL(EditorWindowPopup, touchIsOnField, "android ios", p0)
#endif
SCREWYOU3_HOOK_END("EditorWindowPopup::ccTouchBegan")

#include <Geode/modify/EditTriggersPopup.hpp>

bool EditTriggersPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(EditTriggersPopup)
SCREWYOU3_HOOK(bool init(EffectGameObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(EditTriggersPopup, init, "imac ios m1 android win", object, objects)
SCREWYOU3_HOOK_END("EditTriggersPopup::init")

#include <Geode/modify/EffectGameObject.hpp>

std::string EffectGameObject_getSaveString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

float EffectGameObject_spawnXPosition_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool EffectGameObject_canReverse_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool EffectGameObject_isSpecialSpawnObject_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool EffectGameObject_canBeOrdered_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool EffectGameObject_canSpawnTriggers_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int EffectGameObject_getTargetColorIndex_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool EffectGameObject_hasSpawnTargetID_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool EffectGameObject_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(EffectGameObject)
SCREWYOU3_HOOK(std::string getSaveString(GJBaseGameLayer* layer))
SCREWYOU3_HOOK_IMPL(EffectGameObject, getSaveString, "imac ios m1 android win", layer)
SCREWYOU3_HOOK(float spawnXPosition())
SCREWYOU3_HOOK_IMPL(EffectGameObject, spawnXPosition, "imac ios m1 android win", )
SCREWYOU3_HOOK(bool canReverse())
SCREWYOU3_HOOK_IMPL(EffectGameObject, canReverse, "imac ios m1 android win", )
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool isSpecialSpawnObject())
SCREWYOU3_HOOK_IMPL(EffectGameObject, isSpecialSpawnObject, " imac ios m1 android", )
#endif
SCREWYOU3_HOOK(bool canBeOrdered())
SCREWYOU3_HOOK_IMPL(EffectGameObject, canBeOrdered, "imac ios m1 android win", )
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool canSpawnTriggers())
SCREWYOU3_HOOK_IMPL(EffectGameObject, canSpawnTriggers, "win m1 android imac", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int getTargetColorIndex())
SCREWYOU3_HOOK_IMPL(EffectGameObject, getTargetColorIndex, " imac m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool hasSpawnTargetID(int id))
SCREWYOU3_HOOK_IMPL(EffectGameObject, hasSpawnTargetID, "m1 android imac", id)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(char const* frame))
SCREWYOU3_HOOK_IMPL(EffectGameObject, init, "imac m1 android win", frame)
#endif
SCREWYOU3_HOOK_END("EffectGameObject::getSaveString")

#include <Geode/modify/EmotePickerPopup.hpp>

bool EmotePickerPopup_ccTouchBegan_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool EmotePickerPopup_canAddEmote_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool EmotePickerPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(EmotePickerPopup)
SCREWYOU3_HOOK(bool ccTouchBegan(cocos2d::CCTouch* touch, cocos2d::CCEvent* event))
SCREWYOU3_HOOK_IMPL(EmotePickerPopup, ccTouchBegan, "imac ios m1 android win", touch, event)
SCREWYOU3_HOOK(bool canAddEmote())
SCREWYOU3_HOOK_IMPL(EmotePickerPopup, canAddEmote, "imac ios m1 android win", )
SCREWYOU3_HOOK(bool init(CCTextInputNode* input, cocos2d::CCPoint position, int maxEmotes, int maxLength))
SCREWYOU3_HOOK_IMPL(EmotePickerPopup, init, "imac ios m1 android win", input, position, maxEmotes, maxLength)
SCREWYOU3_HOOK_END("EmotePickerPopup::ccTouchBegan")

#include <Geode/modify/EmoteSprite.hpp>

std::string EmoteSprite_translateUnicodeEmoji_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

float EmoteSprite_heightFactor_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

float EmoteSprite_jumboMaxAspect_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

float EmoteSprite_jumboMultiScale_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

float EmoteSprite_jumboScale_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int EmoteSprite_maxEmotesComment_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int EmoteSprite_maxEmotesMessage_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int EmoteSprite_defCount_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int EmoteSprite_characterCount_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int EmoteSprite_charIndexForByte_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int EmoteSprite_effectiveLength_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool EmoteSprite_initWithDef_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int EmoteSprite_parseTokens_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

std::string EmoteSprite_replaceTokens_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}


SCREWYOU3_HOOK_BEGIN(EmoteSprite)
SCREWYOU3_HOOK(static std::string translateUnicodeEmoji(std::string const& text))
SCREWYOU3_HOOK_IMPL(EmoteSprite, translateUnicodeEmoji, "imac ios m1 android win", text)
#if defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(static float heightFactor())
SCREWYOU3_HOOK_IMPL(EmoteSprite, heightFactor, "android", )
#endif
#if defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(static float jumboMaxAspect())
SCREWYOU3_HOOK_IMPL(EmoteSprite, jumboMaxAspect, "android", )
#endif
#if defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(static float jumboMultiScale())
SCREWYOU3_HOOK_IMPL(EmoteSprite, jumboMultiScale, "android", )
#endif
#if defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(static float jumboScale())
SCREWYOU3_HOOK_IMPL(EmoteSprite, jumboScale, "android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(static int maxEmotesComment())
SCREWYOU3_HOOK_IMPL(EmoteSprite, maxEmotesComment, " imac ios m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(static int maxEmotesMessage())
SCREWYOU3_HOOK_IMPL(EmoteSprite, maxEmotesMessage, " imac ios m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(static int defCount())
SCREWYOU3_HOOK_IMPL(EmoteSprite, defCount, " imac ios m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_IOS
SCREWYOU3_HOOK(static int characterCount(std::string const& text))
SCREWYOU3_HOOK_IMPL(EmoteSprite, characterCount, " android ios", text)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_IOS
SCREWYOU3_HOOK(static int charIndexForByte(std::string const& str, int byteIndex))
SCREWYOU3_HOOK_IMPL(EmoteSprite, charIndexForByte, " android ios", str, byteIndex)
#endif
SCREWYOU3_HOOK(static int effectiveLength(std::string const& text, int maxEmotes))
SCREWYOU3_HOOK_IMPL(EmoteSprite, effectiveLength, "imac ios m1 android win", text, maxEmotes)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool initWithDef(EmoteDef const* p0))
SCREWYOU3_HOOK_IMPL(EmoteSprite, initWithDef, " android ios", p0)
#endif
SCREWYOU3_HOOK(static int parseTokens(std::string const& p0, std::vector<EmoteToken>* p1, int p2))
SCREWYOU3_HOOK_IMPL(EmoteSprite, parseTokens, "imac ios m1 android win", p0, p1, p2)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_IOS
SCREWYOU3_HOOK(static std::string replaceTokens(std::string const& p0, std::vector<EmoteToken>& p1, float p2))
SCREWYOU3_HOOK_IMPL(EmoteSprite, replaceTokens, "win android ios", p0, p1, p2)
#endif
SCREWYOU3_HOOK_END("EmoteSprite::translateUnicodeEmoji")

#include <Geode/modify/EndLevelLayer.hpp>

std::string EndLevelLayer_getCoinString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

const char* EndLevelLayer_getEndText_override() {

if (Mod::get()->getSettingValue<bool>("can-be-nullptr") && modUtils::chooseRandomNum(100) >= (100 - Mod::get()->getSettingValue<int64_t>("nullptr-chance")))
    	return nullptr;
	return modUtils::getRandomCharSequence_c(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool EndLevelLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(EndLevelLayer)
SCREWYOU3_HOOK(std::string getCoinString())
SCREWYOU3_HOOK_IMPL(EndLevelLayer, getCoinString, "imac ios m1 android win", )
SCREWYOU3_HOOK(const char* getEndText())
SCREWYOU3_HOOK_IMPL(EndLevelLayer, getEndText, "imac ios m1 android win", )
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(PlayLayer* playLayer))
SCREWYOU3_HOOK_IMPL(EndLevelLayer, init, " imac m1 android", playLayer)
#endif
SCREWYOU3_HOOK_END("EndLevelLayer::getCoinString")

#include <Geode/modify/EndPortalObject.hpp>

bool EndPortalObject_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(EndPortalObject)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(EndPortalObject, init, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("EndPortalObject::init")

#include <Geode/modify/EndTriggerGameObject.hpp>

bool EndTriggerGameObject_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string EndTriggerGameObject_getSaveString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}


SCREWYOU3_HOOK_BEGIN(EndTriggerGameObject)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(EndTriggerGameObject, init, "imac ios m1 android win", )
SCREWYOU3_HOOK(std::string getSaveString(GJBaseGameLayer* layer))
SCREWYOU3_HOOK_IMPL(EndTriggerGameObject, getSaveString, "imac ios m1 android win", layer)
SCREWYOU3_HOOK_END("EndTriggerGameObject::init")

#include <Geode/modify/EnhancedGameObject.hpp>

std::string EnhancedGameObject_getSaveString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool EnhancedGameObject_hasBeenActivatedByPlayer_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool EnhancedGameObject_hasBeenActivated_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool EnhancedGameObject_canAllowMultiActivate_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool EnhancedGameObject_getHasSyncedAnimation_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool EnhancedGameObject_getHasRotateAction_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool EnhancedGameObject_canMultiActivate_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool EnhancedGameObject_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(EnhancedGameObject)
SCREWYOU3_HOOK(std::string getSaveString(GJBaseGameLayer* layer))
SCREWYOU3_HOOK_IMPL(EnhancedGameObject, getSaveString, "imac ios m1 android win", layer)
SCREWYOU3_HOOK(bool hasBeenActivatedByPlayer(PlayerObject* player))
SCREWYOU3_HOOK_IMPL(EnhancedGameObject, hasBeenActivatedByPlayer, "imac ios m1 android win", player)
SCREWYOU3_HOOK(bool hasBeenActivated())
SCREWYOU3_HOOK_IMPL(EnhancedGameObject, hasBeenActivated, "imac ios m1 android win", )
SCREWYOU3_HOOK(bool canAllowMultiActivate())
SCREWYOU3_HOOK_IMPL(EnhancedGameObject, canAllowMultiActivate, "imac ios m1 android win", )
SCREWYOU3_HOOK(bool getHasSyncedAnimation())
SCREWYOU3_HOOK_IMPL(EnhancedGameObject, getHasSyncedAnimation, "imac ios m1 android win", )
SCREWYOU3_HOOK(bool getHasRotateAction())
SCREWYOU3_HOOK_IMPL(EnhancedGameObject, getHasRotateAction, "imac ios m1 android win", )
SCREWYOU3_HOOK(bool canMultiActivate(bool multiActivate))
SCREWYOU3_HOOK_IMPL(EnhancedGameObject, canMultiActivate, "imac ios m1 android win", multiActivate)
SCREWYOU3_HOOK(bool init(char const* frame))
SCREWYOU3_HOOK_IMPL(EnhancedGameObject, init, "imac ios m1 android win", frame)
SCREWYOU3_HOOK_END("EnhancedGameObject::getSaveString")

#include <Geode/modify/EnhancedTriggerObject.hpp>

std::string EnhancedTriggerObject_getSaveString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool EnhancedTriggerObject_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(EnhancedTriggerObject)
SCREWYOU3_HOOK(std::string getSaveString(GJBaseGameLayer* layer))
SCREWYOU3_HOOK_IMPL(EnhancedTriggerObject, getSaveString, "imac ios m1 android win", layer)
#if defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool init(char const* frame))
SCREWYOU3_HOOK_IMPL(EnhancedTriggerObject, init, " android", frame)
#endif
SCREWYOU3_HOOK_END("EnhancedTriggerObject::getSaveString")

#include <Geode/modify/EnterEffectInstance.hpp>

float EnterEffectInstance_getValue_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}


SCREWYOU3_HOOK_BEGIN(EnterEffectInstance)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(float getValue(int key))
SCREWYOU3_HOOK_IMPL(EnterEffectInstance, getValue, " imac m1 android", key)
#endif
SCREWYOU3_HOOK_END("EnterEffectInstance::getValue")

#include <Geode/modify/EnterEffectObject.hpp>

std::string EnterEffectObject_getSaveString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool EnterEffectObject_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(EnterEffectObject)
SCREWYOU3_HOOK(std::string getSaveString(GJBaseGameLayer* layer))
SCREWYOU3_HOOK_IMPL(EnterEffectObject, getSaveString, "imac ios m1 android win", layer)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(char const* frame))
SCREWYOU3_HOOK_IMPL(EnterEffectObject, init, " imac m1 android", frame)
#endif
SCREWYOU3_HOOK_END("EnterEffectObject::getSaveString")

#include <Geode/modify/EventLinkTrigger.hpp>

bool EventLinkTrigger_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string EventLinkTrigger_getSaveString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}


SCREWYOU3_HOOK_BEGIN(EventLinkTrigger)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(EventLinkTrigger, init, "imac ios m1 android win", )
SCREWYOU3_HOOK(std::string getSaveString(GJBaseGameLayer* layer))
SCREWYOU3_HOOK_IMPL(EventLinkTrigger, getSaveString, "imac ios m1 android win", layer)
SCREWYOU3_HOOK_END("EventLinkTrigger::init")

#include <Geode/modify/ExplodeItemNode.hpp>

bool ExplodeItemNode_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(ExplodeItemNode)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool init(cocos2d::CCRenderTexture* texture))
SCREWYOU3_HOOK_IMPL(ExplodeItemNode, init, " imac ios m1 android", texture)
#endif
SCREWYOU3_HOOK_END("ExplodeItemNode::init")

#include <Geode/modify/ExplodeItemSprite.hpp>

bool ExplodeItemSprite_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(ExplodeItemSprite)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(ExplodeItemSprite, init, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("ExplodeItemSprite::init")

#include <Geode/modify/ExtendedLayer.hpp>

bool ExtendedLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(ExtendedLayer)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(ExtendedLayer, init, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("ExtendedLayer::init")

#include <Geode/modify/GDFileWriter.hpp>

bool GDFileWriter_writeAtomic_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GDFileWriter)
#if defined GEODE_IS_WINDOWS
SCREWYOU3_HOOK(static bool writeAtomic(std::string const& path, std::string const& data))
SCREWYOU3_HOOK_IMPL(GDFileWriter, writeAtomic, "win", path, data)
#endif
SCREWYOU3_HOOK_END("GDFileWriter::writeAtomic")

#include <Geode/modify/FileOperation.hpp>

std::string FileOperation_getFilePath_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}


SCREWYOU3_HOOK_BEGIN(FileOperation)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(static std::string getFilePath())
SCREWYOU3_HOOK_IMPL(FileOperation, getFilePath, "m1 android imac", )
#endif
SCREWYOU3_HOOK_END("FileOperation::getFilePath")

#include <Geode/modify/FileSaveManager.hpp>

bool FileSaveManager_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(FileSaveManager)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(FileSaveManager, init, "m1 android imac", )
#endif
SCREWYOU3_HOOK_END("FileSaveManager::init")

#include <Geode/modify/FindBPMLayer.hpp>

bool FindBPMLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(FindBPMLayer)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(int songID))
SCREWYOU3_HOOK_IMPL(FindBPMLayer, init, " imac m1 android", songID)
#endif
SCREWYOU3_HOOK_END("FindBPMLayer::init")

#include <Geode/modify/FindObjectOptionsLayer.hpp>

bool FindObjectOptionsLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(FindObjectOptionsLayer)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(FindObjectOptionsLayer, init, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("FindObjectOptionsLayer::init")

#include <Geode/modify/FindObjectPopup.hpp>

bool FindObjectPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(FindObjectPopup)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool init(EditorUI* editorUI))
SCREWYOU3_HOOK_IMPL(FindObjectPopup, init, " imac ios m1 android", editorUI)
#endif
SCREWYOU3_HOOK_END("FindObjectPopup::init")

#include <Geode/modify/FLAlertLayer.hpp>

float FLAlertLayer_keyboardRaise_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool FLAlertLayer_ccTouchBegan_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool FLAlertLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(FLAlertLayer)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_IOS
SCREWYOU3_HOOK(static float keyboardRaise(float popupHeight, float maxRaise))
SCREWYOU3_HOOK_IMPL(FLAlertLayer, keyboardRaise, " android ios", popupHeight, maxRaise)
#endif
SCREWYOU3_HOOK(bool ccTouchBegan(cocos2d::CCTouch* touch, cocos2d::CCEvent* event))
SCREWYOU3_HOOK_IMPL(FLAlertLayer, ccTouchBegan, "imac ios m1 android win", touch, event)
SCREWYOU3_HOOK(bool init(int opacity))
SCREWYOU3_HOOK_IMPL(FLAlertLayer, init, "imac ios m1 android win", opacity)
SCREWYOU3_HOOK(bool init(FLAlertLayerProtocol* delegate, char const* title, std::string desc, char const* btn1, char const* btn2, float width, bool scroll, float height, float textScale))
SCREWYOU3_HOOK_IMPL(FLAlertLayer, init, "imac ios m1 android win", delegate, title, desc, btn1, btn2, width, scroll, height, textScale)
SCREWYOU3_HOOK_END("FLAlertLayer::keyboardRaise")

#include <Geode/modify/FMODAudioEngine.hpp>

float FMODAudioEngine_pitchForIdx_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

std::string FMODAudioEngine_reverbToString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

int FMODAudioEngine_channelIDForUniqueID_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int FMODAudioEngine_countActiveEffects_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int FMODAudioEngine_countActiveMusic_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

std::string FMODAudioEngine_getActiveMusic_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

float FMODAudioEngine_getBackgroundMusicVolume_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

float FMODAudioEngine_getEffectsVolume_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

std::string FMODAudioEngine_getFMODStatus_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

float FMODAudioEngine_getMeteringValue_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int FMODAudioEngine_getMusicChannelID_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

unsigned int FMODAudioEngine_getMusicLengthMS_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

float FMODAudioEngine_getMusicTime_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

unsigned int FMODAudioEngine_getMusicTimeMS_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int FMODAudioEngine_getNextChannelID_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool FMODAudioEngine_isAnyPersistentPlaying_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool FMODAudioEngine_isChannelStopping_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool FMODAudioEngine_isEffectLoaded_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool FMODAudioEngine_isMusicPlaying_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool FMODAudioEngine_isPersistentMatchPlaying_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool FMODAudioEngine_isSoundReady_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int FMODAudioEngine_lengthForSound_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int FMODAudioEngine_playEffect_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int FMODAudioEngine_playEffectAdvanced_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int FMODAudioEngine_playEffectAsync_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int FMODAudioEngine_queuePlayEffect_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int FMODAudioEngine_registerChannel_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

float FMODAudioEngine_stopAndGetFade_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}


SCREWYOU3_HOOK_BEGIN(FMODAudioEngine)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(static float pitchForIdx(int index))
SCREWYOU3_HOOK_IMPL(FMODAudioEngine, pitchForIdx, "win m1 android imac", index)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(static std::string reverbToString(FMODReverbPreset preset))
SCREWYOU3_HOOK_IMPL(FMODAudioEngine, reverbToString, "win m1 android imac", preset)
#endif
SCREWYOU3_HOOK(int channelIDForUniqueID(int id))
SCREWYOU3_HOOK_IMPL(FMODAudioEngine, channelIDForUniqueID, "imac ios m1 android win", id)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(int countActiveEffects())
SCREWYOU3_HOOK_IMPL(FMODAudioEngine, countActiveEffects, " imac ios m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(int countActiveMusic())
SCREWYOU3_HOOK_IMPL(FMODAudioEngine, countActiveMusic, " imac ios m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(std::string getActiveMusic(int id))
SCREWYOU3_HOOK_IMPL(FMODAudioEngine, getActiveMusic, " imac ios m1 android", id)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(float getBackgroundMusicVolume())
SCREWYOU3_HOOK_IMPL(FMODAudioEngine, getBackgroundMusicVolume, " imac ios m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_IOS
SCREWYOU3_HOOK(float getEffectsVolume())
SCREWYOU3_HOOK_IMPL(FMODAudioEngine, getEffectsVolume, " android ios", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(std::string getFMODStatus(int unused))
SCREWYOU3_HOOK_IMPL(FMODAudioEngine, getFMODStatus, "m1 android imac", unused)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(float getMeteringValue())
SCREWYOU3_HOOK_IMPL(FMODAudioEngine, getMeteringValue, " imac ios m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int getMusicChannelID(int musicID))
SCREWYOU3_HOOK_IMPL(FMODAudioEngine, getMusicChannelID, " imac m1 android", musicID)
#endif
SCREWYOU3_HOOK(unsigned int getMusicLengthMS(int channel))
SCREWYOU3_HOOK_IMPL(FMODAudioEngine, getMusicLengthMS, "imac ios m1 android win", channel)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(float getMusicTime(int channel))
SCREWYOU3_HOOK_IMPL(FMODAudioEngine, getMusicTime, " imac ios m1 android", channel)
#endif
SCREWYOU3_HOOK(unsigned int getMusicTimeMS(int channel))
SCREWYOU3_HOOK_IMPL(FMODAudioEngine, getMusicTimeMS, "imac ios m1 android win", channel)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int getNextChannelID())
SCREWYOU3_HOOK_IMPL(FMODAudioEngine, getNextChannelID, " imac m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool isAnyPersistentPlaying())
SCREWYOU3_HOOK_IMPL(FMODAudioEngine, isAnyPersistentPlaying, " imac m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool isChannelStopping(int channel))
SCREWYOU3_HOOK_IMPL(FMODAudioEngine, isChannelStopping, " imac m1 android", channel)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool isEffectLoaded(std::string path))
SCREWYOU3_HOOK_IMPL(FMODAudioEngine, isEffectLoaded, " imac m1 android", path)
#endif
SCREWYOU3_HOOK(bool isMusicPlaying(int musicID))
SCREWYOU3_HOOK_IMPL(FMODAudioEngine, isMusicPlaying, "imac ios m1 android win", musicID)
SCREWYOU3_HOOK(bool isMusicPlaying(std::string path, int musicID))
SCREWYOU3_HOOK_IMPL(FMODAudioEngine, isMusicPlaying, "imac ios m1 android win", path, musicID)
SCREWYOU3_HOOK(bool isPersistentMatchPlaying(std::string path, int musicID))
SCREWYOU3_HOOK_IMPL(FMODAudioEngine, isPersistentMatchPlaying, "imac ios m1 android win", path, musicID)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool isSoundReady(FMOD::Sound* sound))
SCREWYOU3_HOOK_IMPL(FMODAudioEngine, isSoundReady, " imac m1 android", sound)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int lengthForSound(std::string path))
SCREWYOU3_HOOK_IMPL(FMODAudioEngine, lengthForSound, "win m1 android imac", path)
#endif
SCREWYOU3_HOOK(int playEffect(std::string path))
SCREWYOU3_HOOK_IMPL(FMODAudioEngine, playEffect, "imac ios m1 android win", path)
SCREWYOU3_HOOK(int playEffect(std::string path, float speed, float unknown, float volume))
SCREWYOU3_HOOK_IMPL(FMODAudioEngine, playEffect, "imac ios m1 android win", path, speed, unknown, volume)
SCREWYOU3_HOOK(int playEffectAdvanced(std::string path, float speed, float unknown, float volume, float pitch, bool fastFourierTransform, bool reverb, int startMillis, int endMillis, int fadeIn, int fadeOut, bool loopEnabled, int effectID, bool override, bool noPreload, int channelID, int uniqueID, float minInterval, int sfxGroup))
SCREWYOU3_HOOK_IMPL(FMODAudioEngine, playEffectAdvanced, "imac ios m1 android win", path, speed, unknown, volume, pitch, fastFourierTransform, reverb, startMillis, endMillis, fadeIn, fadeOut, loopEnabled, effectID, override, noPreload, channelID, uniqueID, minInterval, sfxGroup)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(int playEffectAsync(std::string path))
SCREWYOU3_HOOK_IMPL(FMODAudioEngine, playEffectAsync, " imac ios m1 android", path)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int queuePlayEffect(std::string audioFilename, float speed, float unknown, float volume, float pitch, bool fastFourierTransform, bool reverb, int start, int end, int fadeIn, int fadeOut, bool loop, int effectID, bool override, int uniqueID, float minInterval, int group))
SCREWYOU3_HOOK_IMPL(FMODAudioEngine, queuePlayEffect, "win m1 android imac", audioFilename, speed, unknown, volume, pitch, fastFourierTransform, reverb, start, end, fadeIn, fadeOut, loop, effectID, override, uniqueID, minInterval, group)
#endif
SCREWYOU3_HOOK(int registerChannel(FMOD::Channel* channel, int channelID, int effectID))
SCREWYOU3_HOOK_IMPL(FMODAudioEngine, registerChannel, "imac ios m1 android win", channel, channelID, effectID)
SCREWYOU3_HOOK(float stopAndGetFade(FMOD::Channel* channel))
SCREWYOU3_HOOK_IMPL(FMODAudioEngine, stopAndGetFade, "imac ios m1 android win", channel)
SCREWYOU3_HOOK_END("FMODAudioEngine::pitchForIdx")

#include <Geode/modify/FMODLevelVisualizer.hpp>

bool FMODLevelVisualizer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(FMODLevelVisualizer)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(FMODLevelVisualizer, init, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("FMODLevelVisualizer::init")

#include <Geode/modify/FollowRewardPage.hpp>

bool FollowRewardPage_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(FollowRewardPage)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(FollowRewardPage, init, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("FollowRewardPage::init")

#include <Geode/modify/FontObject.hpp>

int FontObject_getFontAdvance_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int FontObject_getFontWidth_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool FontObject_initWithConfigFile_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(FontObject)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(int getFontAdvance(unsigned int p0))
SCREWYOU3_HOOK_IMPL(FontObject, getFontAdvance, "win android", p0)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int getFontWidth(unsigned int p0))
SCREWYOU3_HOOK_IMPL(FontObject, getFontWidth, " imac m1 android", p0)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool initWithConfigFile(char const* font, float scale))
SCREWYOU3_HOOK_IMPL(FontObject, initWithConfigFile, " imac m1 android", font, scale)
#endif
SCREWYOU3_HOOK_END("FontObject::getFontAdvance")

#include <Geode/modify/FontPreviewCell.hpp>

bool FontPreviewCell_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(FontPreviewCell)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(FontPreviewCell, init, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("FontPreviewCell::init")

#include <Geode/modify/ForceBlockGameObject.hpp>

std::string ForceBlockGameObject_getSaveString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool ForceBlockGameObject_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(ForceBlockGameObject)
SCREWYOU3_HOOK(std::string getSaveString(GJBaseGameLayer* layer))
SCREWYOU3_HOOK_IMPL(ForceBlockGameObject, getSaveString, "imac ios m1 android win", layer)
#if defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool init(char const* frame))
SCREWYOU3_HOOK_IMPL(ForceBlockGameObject, init, " android", frame)
#endif
SCREWYOU3_HOOK_END("ForceBlockGameObject::getSaveString")

#include <Geode/modify/FRequestProfilePage.hpp>

bool FRequestProfilePage_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool FRequestProfilePage_isCorrect_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int FRequestProfilePage_selectedCount_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}


SCREWYOU3_HOOK_BEGIN(FRequestProfilePage)
SCREWYOU3_HOOK(bool init(bool sent))
SCREWYOU3_HOOK_IMPL(FRequestProfilePage, init, "imac ios m1 android win", sent)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool isCorrect(char const* key))
SCREWYOU3_HOOK_IMPL(FRequestProfilePage, isCorrect, "win android", key)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(int selectedCount())
SCREWYOU3_HOOK_IMPL(FRequestProfilePage, selectedCount, "win android", )
#endif
SCREWYOU3_HOOK_END("FRequestProfilePage::init")

#include <Geode/modify/FriendPickerPopup.hpp>

bool FriendPickerPopup_requestPage_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int FriendPickerPopup_virtualRowCount_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

float FriendPickerPopup_virtualRowHeight_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool FriendPickerPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(FriendPickerPopup)
SCREWYOU3_HOOK(bool requestPage(int page))
SCREWYOU3_HOOK_IMPL(FriendPickerPopup, requestPage, "imac ios m1 android win", page)
SCREWYOU3_HOOK(int virtualRowCount())
SCREWYOU3_HOOK_IMPL(FriendPickerPopup, virtualRowCount, "imac ios m1 android win", )
SCREWYOU3_HOOK(float virtualRowHeight(int p0))
SCREWYOU3_HOOK_IMPL(FriendPickerPopup, virtualRowHeight, "imac ios m1 android win", p0)
SCREWYOU3_HOOK(bool init(FriendPickerDelegate* p0, bool p1, bool p2, bool p3, bool p4))
SCREWYOU3_HOOK_IMPL(FriendPickerPopup, init, "imac ios m1 android win", p0, p1, p2, p3, p4)
SCREWYOU3_HOOK_END("FriendPickerPopup::requestPage")

#include <Geode/modify/FriendRequestPopup.hpp>

bool FriendRequestPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(FriendRequestPopup)
SCREWYOU3_HOOK(bool init(GJFriendRequest* request, bool sent))
SCREWYOU3_HOOK_IMPL(FriendRequestPopup, init, "imac ios m1 android win", request, sent)
SCREWYOU3_HOOK_END("FriendRequestPopup::init")

#include <Geode/modify/FriendsProfilePage.hpp>

bool FriendsProfilePage_requestPage_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int FriendsProfilePage_virtualRowCount_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

float FriendsProfilePage_virtualRowHeight_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool FriendsProfilePage_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(FriendsProfilePage)
SCREWYOU3_HOOK(bool requestPage(int page))
SCREWYOU3_HOOK_IMPL(FriendsProfilePage, requestPage, "imac ios m1 android win", page)
SCREWYOU3_HOOK(int virtualRowCount())
SCREWYOU3_HOOK_IMPL(FriendsProfilePage, virtualRowCount, "imac ios m1 android win", )
SCREWYOU3_HOOK(float virtualRowHeight(int p0))
SCREWYOU3_HOOK_IMPL(FriendsProfilePage, virtualRowHeight, "imac ios m1 android win", p0)
SCREWYOU3_HOOK(bool init(UserListType type))
SCREWYOU3_HOOK_IMPL(FriendsProfilePage, init, "imac ios m1 android win", type)
SCREWYOU3_HOOK_END("FriendsProfilePage::requestPage")

#include <Geode/modify/GameCell.hpp>

bool GameCell_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GameCell)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(GameCell, init, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("GameCell::init")

#include <Geode/modify/GameEffectsManager.hpp>

bool GameEffectsManager_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GameEffectsManager)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(PlayLayer* playLayer))
SCREWYOU3_HOOK_IMPL(GameEffectsManager, init, "m1 android imac", playLayer)
#endif
SCREWYOU3_HOOK_END("GameEffectsManager::init")

#include <Geode/modify/GameLevelManager.hpp>

bool GameLevelManager_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameLevelManager_acceptFriendRequest_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int GameLevelManager_accountIDForUserID_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool GameLevelManager_adminClearReportedContent_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameLevelManager_adminCloseCase_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameLevelManager_adminCommentUnban_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameLevelManager_adminDeleteUserComments_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameLevelManager_adminGetAbuseInfo_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameLevelManager_adminGetAccountReview_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameLevelManager_adminGetReportedContent_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameLevelManager_adminGetReportQueue_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameLevelManager_adminGetUserHistory_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameLevelManager_adminThreadAction_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int GameLevelManager_applyDeathBlob_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool GameLevelManager_areGauntletsLoaded_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameLevelManager_blockUser_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameLevelManager_claimNotificationReward_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string GameLevelManager_createPageInfo_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool GameLevelManager_deleteFriendRequests_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameLevelManager_deleteLevelControls_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameLevelManager_deleteSentFriendRequest_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameLevelManager_deleteUserMessages_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameLevelManager_followUserOnline_override() {
	return modUtils::chooseRandomNum(0, 1);
}

const char* GameLevelManager_getAccountCommentKey_override() {

if (Mod::get()->getSettingValue<bool>("can-be-nullptr") && modUtils::chooseRandomNum(100) >= (100 - Mod::get()->getSettingValue<int64_t>("nullptr-chance")))
    	return nullptr;
	return modUtils::getRandomCharSequence_c(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

int GameLevelManager_getActiveDailyID_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

std::string GameLevelManager_getBasePostString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool GameLevelManager_getBoolForKey_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string GameLevelManager_getCommentKey_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

int GameLevelManager_getCompletedDailyLevels_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int GameLevelManager_getCompletedEventLevels_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int GameLevelManager_getCompletedGauntletDemons_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int GameLevelManager_getCompletedGauntletLevels_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int GameLevelManager_getCompletedWeeklyLevels_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int GameLevelManager_getDailyID_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int GameLevelManager_getDailyTimer_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

std::string GameLevelManager_getDeathDisplayData_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

const char* GameLevelManager_getDeleteCommentKey_override() {

if (Mod::get()->getSettingValue<bool>("can-be-nullptr") && modUtils::chooseRandomNum(100) >= (100 - Mod::get()->getSettingValue<int64_t>("nullptr-chance")))
    	return nullptr;
	return modUtils::getRandomCharSequence_c(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

const char* GameLevelManager_getDeleteMessageKey_override() {

if (Mod::get()->getSettingValue<bool>("can-be-nullptr") && modUtils::chooseRandomNum(100) >= (100 - Mod::get()->getSettingValue<int64_t>("nullptr-chance")))
    	return nullptr;
	return modUtils::getRandomCharSequence_c(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string GameLevelManager_getDemonLevelsString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

const char* GameLevelManager_getDescKey_override() {

if (Mod::get()->getSettingValue<bool>("can-be-nullptr") && modUtils::chooseRandomNum(100) >= (100 - Mod::get()->getSettingValue<int64_t>("nullptr-chance")))
    	return nullptr;
	return modUtils::getRandomCharSequence_c(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string GameLevelManager_getDifficultyStr_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

const char* GameLevelManager_getDiffKey_override() {

if (Mod::get()->getSettingValue<bool>("can-be-nullptr") && modUtils::chooseRandomNum(100) >= (100 - Mod::get()->getSettingValue<int64_t>("nullptr-chance")))
    	return nullptr;
	return modUtils::getRandomCharSequence_c(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool GameLevelManager_getDiffVal_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string GameLevelManager_getFolderName_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

const char* GameLevelManager_getFriendRequestKey_override() {

if (Mod::get()->getSettingValue<bool>("can-be-nullptr") && modUtils::chooseRandomNum(100) >= (100 - Mod::get()->getSettingValue<int64_t>("nullptr-chance")))
    	return nullptr;
	return modUtils::getRandomCharSequence_c(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

const char* GameLevelManager_getGauntletKey_override() {

if (Mod::get()->getSettingValue<bool>("can-be-nullptr") && modUtils::chooseRandomNum(100) >= (100 - Mod::get()->getSettingValue<int64_t>("nullptr-chance")))
    	return nullptr;
	return modUtils::getRandomCharSequence_c(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string GameLevelManager_getGauntletSearchKey_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool GameLevelManager_getGJChallenges_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameLevelManager_getGJDailyLevelState_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameLevelManager_getGJRewards_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameLevelManager_getGJSecretReward_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int GameLevelManager_getHighestLevelOrder_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int GameLevelManager_getIntForKey_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

std::string GameLevelManager_getLeaderboardKey_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string GameLevelManager_getLengthStr_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

const char* GameLevelManager_getLenKey_override() {

if (Mod::get()->getSettingValue<bool>("can-be-nullptr") && modUtils::chooseRandomNum(100) >= (100 - Mod::get()->getSettingValue<int64_t>("nullptr-chance")))
    	return nullptr;
	return modUtils::getRandomCharSequence_c(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool GameLevelManager_getLenVal_override() {
	return modUtils::chooseRandomNum(0, 1);
}

const char* GameLevelManager_getLevelDownloadKey_override() {

if (Mod::get()->getSettingValue<bool>("can-be-nullptr") && modUtils::chooseRandomNum(100) >= (100 - Mod::get()->getSettingValue<int64_t>("nullptr-chance")))
    	return nullptr;
	return modUtils::getRandomCharSequence_c(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

const char* GameLevelManager_getLevelKey_override() {

if (Mod::get()->getSettingValue<bool>("can-be-nullptr") && modUtils::chooseRandomNum(100) >= (100 - Mod::get()->getSettingValue<int64_t>("nullptr-chance")))
    	return nullptr;
	return modUtils::getRandomCharSequence_c(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

const char* GameLevelManager_getLevelLeaderboardKey_override() {

if (Mod::get()->getSettingValue<bool>("can-be-nullptr") && modUtils::chooseRandomNum(100) >= (100 - Mod::get()->getSettingValue<int64_t>("nullptr-chance")))
    	return nullptr;
	return modUtils::getRandomCharSequence_c(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

const char* GameLevelManager_getLevelListKey_override() {

if (Mod::get()->getSettingValue<bool>("can-be-nullptr") && modUtils::chooseRandomNum(100) >= (100 - Mod::get()->getSettingValue<int64_t>("nullptr-chance")))
    	return nullptr;
	return modUtils::getRandomCharSequence_c(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

const char* GameLevelManager_getLikeAccountItemKey_override() {

if (Mod::get()->getSettingValue<bool>("can-be-nullptr") && modUtils::chooseRandomNum(100) >= (100 - Mod::get()->getSettingValue<int64_t>("nullptr-chance")))
    	return nullptr;
	return modUtils::getRandomCharSequence_c(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

const char* GameLevelManager_getLikeItemKey_override() {

if (Mod::get()->getSettingValue<bool>("can-be-nullptr") && modUtils::chooseRandomNum(100) >= (100 - Mod::get()->getSettingValue<int64_t>("nullptr-chance")))
    	return nullptr;
	return modUtils::getRandomCharSequence_c(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

int GameLevelManager_getLowestLevelOrder_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

const char* GameLevelManager_getMapPackKey_override() {

if (Mod::get()->getSettingValue<bool>("can-be-nullptr") && modUtils::chooseRandomNum(100) >= (100 - Mod::get()->getSettingValue<int64_t>("nullptr-chance")))
    	return nullptr;
	return modUtils::getRandomCharSequence_c(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

const char* GameLevelManager_getMessageKey_override() {

if (Mod::get()->getSettingValue<bool>("can-be-nullptr") && modUtils::chooseRandomNum(100) >= (100 - Mod::get()->getSettingValue<int64_t>("nullptr-chance")))
    	return nullptr;
	return modUtils::getRandomCharSequence_c(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

const char* GameLevelManager_getMessagesKey_override() {

if (Mod::get()->getSettingValue<bool>("can-be-nullptr") && modUtils::chooseRandomNum(100) >= (100 - Mod::get()->getSettingValue<int64_t>("nullptr-chance")))
    	return nullptr;
	return modUtils::getRandomCharSequence_c(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

int GameLevelManager_getNextFreeTemplateID_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

std::string GameLevelManager_getNextLevelName_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool GameLevelManager_getNotifications_override() {
	return modUtils::chooseRandomNum(0, 1);
}

const char* GameLevelManager_getPageInfo_override() {

if (Mod::get()->getSettingValue<bool>("can-be-nullptr") && modUtils::chooseRandomNum(100) >= (100 - Mod::get()->getSettingValue<int64_t>("nullptr-chance")))
    	return nullptr;
	return modUtils::getRandomCharSequence_c(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

const char* GameLevelManager_getPostCommentKey_override() {

if (Mod::get()->getSettingValue<bool>("can-be-nullptr") && modUtils::chooseRandomNum(100) >= (100 - Mod::get()->getSettingValue<int64_t>("nullptr-chance")))
    	return nullptr;
	return modUtils::getRandomCharSequence_c(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

const char* GameLevelManager_getRateStarsKey_override() {

if (Mod::get()->getSettingValue<bool>("can-be-nullptr") && modUtils::chooseRandomNum(100) >= (100 - Mod::get()->getSettingValue<int64_t>("nullptr-chance")))
    	return nullptr;
	return modUtils::getRandomCharSequence_c(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

const char* GameLevelManager_getReportKey_override() {

if (Mod::get()->getSettingValue<bool>("can-be-nullptr") && modUtils::chooseRandomNum(100) >= (100 - Mod::get()->getSettingValue<int64_t>("nullptr-chance")))
    	return nullptr;
	return modUtils::getRandomCharSequence_c(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

int GameLevelManager_getSplitIntFromKey_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

std::string GameLevelManager_getStarLevelsString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool GameLevelManager_getThreadInvites_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameLevelManager_getThreadMessages_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameLevelManager_getThreads_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int GameLevelManager_getTimeLeft_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

const char* GameLevelManager_getTopArtistsKey_override() {

if (Mod::get()->getSettingValue<bool>("can-be-nullptr") && modUtils::chooseRandomNum(100) >= (100 - Mod::get()->getSettingValue<int64_t>("nullptr-chance")))
    	return nullptr;
	return modUtils::getRandomCharSequence_c(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

const char* GameLevelManager_getUploadMessageKey_override() {

if (Mod::get()->getSettingValue<bool>("can-be-nullptr") && modUtils::chooseRandomNum(100) >= (100 - Mod::get()->getSettingValue<int64_t>("nullptr-chance")))
    	return nullptr;
	return modUtils::getRandomCharSequence_c(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

const char* GameLevelManager_getUserInfoKey_override() {

if (Mod::get()->getSettingValue<bool>("can-be-nullptr") && modUtils::chooseRandomNum(100) >= (100 - Mod::get()->getSettingValue<int64_t>("nullptr-chance")))
    	return nullptr;
	return modUtils::getRandomCharSequence_c(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool GameLevelManager_hasDailyStateBeenLoaded_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameLevelManager_hasDownloadedLevel_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameLevelManager_hasDownloadedList_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameLevelManager_hasLikedAccountItem_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameLevelManager_hasLikedItem_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameLevelManager_hasLikedItemFullCheck_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameLevelManager_hasNewDaily_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameLevelManager_hasNewGauntlets_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameLevelManager_hasRatedDemon_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameLevelManager_hasRatedLevelStars_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameLevelManager_isDLActive_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameLevelManager_isFollowingUser_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameLevelManager_isPastDailyCopy_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameLevelManager_isTimeValid_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameLevelManager_isUpdateValid_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int GameLevelManager_itemIDFromLikeKey_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool GameLevelManager_keyHasTimer_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int GameLevelManager_levelIDFromCommentKey_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int GameLevelManager_levelIDFromPostCommentKey_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int GameLevelManager_likeFromLikeKey_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool GameLevelManager_muteUser_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int GameLevelManager_notificationMask_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int GameLevelManager_pageFromCommentKey_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool GameLevelManager_rateDemon_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameLevelManager_rateLevelAdmin_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameLevelManager_removeFriend_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameLevelManager_requestThreadMembers_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameLevelManager_requestUserAccess_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string GameLevelManager_rewardSessionToken_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool GameLevelManager_searchThreadMessages_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameLevelManager_sendAdminAction_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameLevelManager_sendThreadMessage_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameLevelManager_setLevelStars_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int GameLevelManager_specialFromLikeKey_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool GameLevelManager_suggestLevelStars_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string GameLevelManager_tryGetUsername_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool GameLevelManager_unblockUser_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameLevelManager_unrateLevelAdmin_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameLevelManager_updateDescription_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameLevelManager_updateEditorSoundDescription_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameLevelManager_updateLevelRankAdmin_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameLevelManager_updateThread_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameLevelManager_uploadFriendRequest_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameLevelManager_uploadLevelControls_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int GameLevelManager_userIDForAccountID_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

std::string GameLevelManager_userNameForUserID_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool GameLevelManager_vaultTimedType_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameLevelManager_verifyContainerOnlyHasLevels_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string GameLevelManager_writeSpecialFilters_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}


SCREWYOU3_HOOK_BEGIN(GameLevelManager)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(GameLevelManager, init, "imac ios m1 android win", )
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool acceptFriendRequest(int accountID, int requestID))
SCREWYOU3_HOOK_IMPL(GameLevelManager, acceptFriendRequest, "win m1 android imac", accountID, requestID)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(int accountIDForUserID(int userID))
SCREWYOU3_HOOK_IMPL(GameLevelManager, accountIDForUserID, " imac ios m1 android", userID)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool adminClearReportedContent(int p0, std::string const& p1))
SCREWYOU3_HOOK_IMPL(GameLevelManager, adminClearReportedContent, "win android", p0, p1)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool adminCloseCase(int p0, int p1, std::string const& p2))
SCREWYOU3_HOOK_IMPL(GameLevelManager, adminCloseCase, "win android", p0, p1, p2)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool adminCommentUnban(int p0, std::string const& p1))
SCREWYOU3_HOOK_IMPL(GameLevelManager, adminCommentUnban, "m1 android imac", p0, p1)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool adminDeleteUserComments(int p0, AdminDeleteScope p1, std::string const& p2, std::vector<int> const& p3))
SCREWYOU3_HOOK_IMPL(GameLevelManager, adminDeleteUserComments, "m1 android imac", p0, p1, p2, p3)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool adminGetAbuseInfo(int p0, int p1, int p2))
SCREWYOU3_HOOK_IMPL(GameLevelManager, adminGetAbuseInfo, "win android", p0, p1, p2)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool adminGetAccountReview(int p0))
SCREWYOU3_HOOK_IMPL(GameLevelManager, adminGetAccountReview, "win android", p0)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool adminGetReportedContent(int p0, int p1, int p2, int p3))
SCREWYOU3_HOOK_IMPL(GameLevelManager, adminGetReportedContent, "win android", p0, p1, p2, p3)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool adminGetReportQueue(int p0, int p1, int p2))
SCREWYOU3_HOOK_IMPL(GameLevelManager, adminGetReportQueue, "win android", p0, p1, p2)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool adminGetUserHistory(int p0, int p1))
SCREWYOU3_HOOK_IMPL(GameLevelManager, adminGetUserHistory, "win android", p0, p1)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool adminThreadAction(int p0, std::string const& p1, long long p2))
SCREWYOU3_HOOK_IMPL(GameLevelManager, adminThreadAction, "win android", p0, p1, p2)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(int applyDeathBlob(int p0, std::string const& p1))
SCREWYOU3_HOOK_IMPL(GameLevelManager, applyDeathBlob, "win android", p0, p1)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool areGauntletsLoaded())
SCREWYOU3_HOOK_IMPL(GameLevelManager, areGauntletsLoaded, " imac ios m1 android", )
#endif
SCREWYOU3_HOOK(bool blockUser(int accountID))
SCREWYOU3_HOOK_IMPL(GameLevelManager, blockUser, "imac ios m1 android win", accountID)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool claimNotificationReward(int p0))
SCREWYOU3_HOOK_IMPL(GameLevelManager, claimNotificationReward, "win m1 android imac", p0)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(std::string createPageInfo(int total, int start, int count))
SCREWYOU3_HOOK_IMPL(GameLevelManager, createPageInfo, " imac m1 android", total, start, count)
#endif
SCREWYOU3_HOOK(bool deleteFriendRequests(int accountID, cocos2d::CCArray* accounts, bool sent))
SCREWYOU3_HOOK_IMPL(GameLevelManager, deleteFriendRequests, "imac ios m1 android win", accountID, accounts, sent)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool deleteLevelControls(int p0))
SCREWYOU3_HOOK_IMPL(GameLevelManager, deleteLevelControls, "win android", p0)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool deleteSentFriendRequest(int accountID))
SCREWYOU3_HOOK_IMPL(GameLevelManager, deleteSentFriendRequest, " imac ios m1 android", accountID)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool deleteUserMessages(GJUserMessage* message, cocos2d::CCArray* messages, bool isSender))
SCREWYOU3_HOOK_IMPL(GameLevelManager, deleteUserMessages, "win m1 android imac", message, messages, isSender)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool followUserOnline(int p0, bool p1))
SCREWYOU3_HOOK_IMPL(GameLevelManager, followUserOnline, "win android", p0, p1)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(const char* getAccountCommentKey(int accountID, int page))
SCREWYOU3_HOOK_IMPL(GameLevelManager, getAccountCommentKey, " imac m1 android", accountID, page)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(int getActiveDailyID(GJTimedLevelType type))
SCREWYOU3_HOOK_IMPL(GameLevelManager, getActiveDailyID, " imac ios m1 android", type)
#endif
SCREWYOU3_HOOK(std::string getBasePostString())
SCREWYOU3_HOOK_IMPL(GameLevelManager, getBasePostString, "imac ios m1 android win", )
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool getBoolForKey(char const* key))
SCREWYOU3_HOOK_IMPL(GameLevelManager, getBoolForKey, " imac ios m1 android", key)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(std::string getCommentKey(int ID, int page, int mode, CommentKeyType keytype))
SCREWYOU3_HOOK_IMPL(GameLevelManager, getCommentKey, " imac ios m1 android", ID, page, mode, keytype)
#endif
SCREWYOU3_HOOK(int getCompletedDailyLevels())
SCREWYOU3_HOOK_IMPL(GameLevelManager, getCompletedDailyLevels, "imac ios m1 android win", )
SCREWYOU3_HOOK(int getCompletedEventLevels(int minStars, int maxStars))
SCREWYOU3_HOOK_IMPL(GameLevelManager, getCompletedEventLevels, "imac ios m1 android win", minStars, maxStars)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(int getCompletedGauntletDemons())
SCREWYOU3_HOOK_IMPL(GameLevelManager, getCompletedGauntletDemons, " imac ios m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(int getCompletedGauntletLevels())
SCREWYOU3_HOOK_IMPL(GameLevelManager, getCompletedGauntletLevels, " imac ios m1 android", )
#endif
SCREWYOU3_HOOK(int getCompletedWeeklyLevels())
SCREWYOU3_HOOK_IMPL(GameLevelManager, getCompletedWeeklyLevels, "imac ios m1 android win", )
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(int getDailyID(GJTimedLevelType type))
SCREWYOU3_HOOK_IMPL(GameLevelManager, getDailyID, " imac ios m1 android", type)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int getDailyTimer(GJTimedLevelType type))
SCREWYOU3_HOOK_IMPL(GameLevelManager, getDailyTimer, " imac m1 android", type)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(std::string getDeathDisplayData(int p0))
SCREWYOU3_HOOK_IMPL(GameLevelManager, getDeathDisplayData, "win android", p0)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(const char* getDeleteCommentKey(int parentID, int id, int type))
SCREWYOU3_HOOK_IMPL(GameLevelManager, getDeleteCommentKey, " imac m1 android", parentID, id, type)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(const char* getDeleteMessageKey(int id, bool sent))
SCREWYOU3_HOOK_IMPL(GameLevelManager, getDeleteMessageKey, " imac m1 android", id, sent)
#endif
SCREWYOU3_HOOK(std::string getDemonLevelsString())
SCREWYOU3_HOOK_IMPL(GameLevelManager, getDemonLevelsString, "imac ios m1 android win", )
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(const char* getDescKey(int levelID))
SCREWYOU3_HOOK_IMPL(GameLevelManager, getDescKey, " imac m1 android", levelID)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(std::string getDifficultyStr(bool isNA, bool isEasy, bool isNormal, bool isHard, bool isHarder, bool isInsane, bool isDemon, bool isAuto))
SCREWYOU3_HOOK_IMPL(GameLevelManager, getDifficultyStr, "win m1 android imac", isNA, isEasy, isNormal, isHard, isHarder, isInsane, isDemon, isAuto)
#endif
#if defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(const char* getDiffKey(int diff))
SCREWYOU3_HOOK_IMPL(GameLevelManager, getDiffKey, " android", diff)
#endif
#if defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool getDiffVal(int diff))
SCREWYOU3_HOOK_IMPL(GameLevelManager, getDiffVal, "android", diff)
#endif
SCREWYOU3_HOOK(std::string getFolderName(int id, bool local))
SCREWYOU3_HOOK_IMPL(GameLevelManager, getFolderName, "imac ios m1 android win", id, local)
#if defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(const char* getFriendRequestKey(bool p0, int p1, std::string const& p2, bool p3))
SCREWYOU3_HOOK_IMPL(GameLevelManager, getFriendRequestKey, "android", p0, p1, p2, p3)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(const char* getGauntletKey(int id))
SCREWYOU3_HOOK_IMPL(GameLevelManager, getGauntletKey, " imac m1 android", id)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(std::string getGauntletSearchKey(int id))
SCREWYOU3_HOOK_IMPL(GameLevelManager, getGauntletSearchKey, " imac ios m1 android", id)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool getGJChallenges())
SCREWYOU3_HOOK_IMPL(GameLevelManager, getGJChallenges, "win m1 android imac", )
#endif
SCREWYOU3_HOOK(bool getGJDailyLevelState(GJTimedLevelType type))
SCREWYOU3_HOOK_IMPL(GameLevelManager, getGJDailyLevelState, "imac ios m1 android win", type)
SCREWYOU3_HOOK(bool getGJRewards(int type))
SCREWYOU3_HOOK_IMPL(GameLevelManager, getGJRewards, "imac ios m1 android win", type)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool getGJSecretReward(std::string key))
SCREWYOU3_HOOK_IMPL(GameLevelManager, getGJSecretReward, "win m1 android imac", key)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int getHighestLevelOrder())
SCREWYOU3_HOOK_IMPL(GameLevelManager, getHighestLevelOrder, " imac m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(int getIntForKey(char const* key))
SCREWYOU3_HOOK_IMPL(GameLevelManager, getIntForKey, " imac ios m1 android", key)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(std::string getLeaderboardKey(LeaderboardType type, LeaderboardStat stat))
SCREWYOU3_HOOK_IMPL(GameLevelManager, getLeaderboardKey, " imac ios m1 android", type, stat)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(std::string getLengthStr(bool isTiny, bool isShort, bool isMedium, bool isLong, bool isXL, bool isPlat))
SCREWYOU3_HOOK_IMPL(GameLevelManager, getLengthStr, "win m1 android imac", isTiny, isShort, isMedium, isLong, isXL, isPlat)
#endif
#if defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(const char* getLenKey(int len))
SCREWYOU3_HOOK_IMPL(GameLevelManager, getLenKey, " android", len)
#endif
#if defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool getLenVal(int len))
SCREWYOU3_HOOK_IMPL(GameLevelManager, getLenVal, "android", len)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(const char* getLevelDownloadKey(int levelID, bool isGauntlet, int dailyID))
SCREWYOU3_HOOK_IMPL(GameLevelManager, getLevelDownloadKey, " imac m1 android", levelID, isGauntlet, dailyID)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(const char* getLevelKey(int levelID))
SCREWYOU3_HOOK_IMPL(GameLevelManager, getLevelKey, " imac m1 android", levelID)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(const char* getLevelLeaderboardKey(int levelID, LevelLeaderboardType type, LevelLeaderboardMode mode))
SCREWYOU3_HOOK_IMPL(GameLevelManager, getLevelLeaderboardKey, " imac m1 android", levelID, type, mode)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(const char* getLevelListKey(int listID))
SCREWYOU3_HOOK_IMPL(GameLevelManager, getLevelListKey, " imac m1 android", listID)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(const char* getLikeAccountItemKey(LikeItemType type, int id, bool liked, int parentID))
SCREWYOU3_HOOK_IMPL(GameLevelManager, getLikeAccountItemKey, " imac m1 android", type, id, liked, parentID)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(const char* getLikeItemKey(LikeItemType type, int id, bool liked, int parentID))
SCREWYOU3_HOOK_IMPL(GameLevelManager, getLikeItemKey, " imac m1 android", type, id, liked, parentID)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int getLowestLevelOrder())
SCREWYOU3_HOOK_IMPL(GameLevelManager, getLowestLevelOrder, " imac m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(const char* getMapPackKey(int pack))
SCREWYOU3_HOOK_IMPL(GameLevelManager, getMapPackKey, " imac m1 android", pack)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(const char* getMessageKey(int id))
SCREWYOU3_HOOK_IMPL(GameLevelManager, getMessageKey, " imac m1 android", id)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(const char* getMessagesKey(bool sent, int page))
SCREWYOU3_HOOK_IMPL(GameLevelManager, getMessagesKey, " imac m1 android", sent, page)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int getNextFreeTemplateID())
SCREWYOU3_HOOK_IMPL(GameLevelManager, getNextFreeTemplateID, " imac m1 android", )
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(std::string getNextLevelName(std::string name))
SCREWYOU3_HOOK_IMPL(GameLevelManager, getNextLevelName, "win m1 android imac", name)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool getNotifications(int p0, int p1))
SCREWYOU3_HOOK_IMPL(GameLevelManager, getNotifications, "win m1 android imac", p0, p1)
#endif
SCREWYOU3_HOOK(const char* getPageInfo(char const* key))
SCREWYOU3_HOOK_IMPL(GameLevelManager, getPageInfo, "imac ios m1 android win", key)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(const char* getPostCommentKey(int parentID))
SCREWYOU3_HOOK_IMPL(GameLevelManager, getPostCommentKey, " imac m1 android", parentID)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(const char* getRateStarsKey(int levelID))
SCREWYOU3_HOOK_IMPL(GameLevelManager, getRateStarsKey, " imac m1 android", levelID)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(const char* getReportKey(int levelID))
SCREWYOU3_HOOK_IMPL(GameLevelManager, getReportKey, " imac m1 android", levelID)
#endif
SCREWYOU3_HOOK(int getSplitIntFromKey(char const* key, int index))
SCREWYOU3_HOOK_IMPL(GameLevelManager, getSplitIntFromKey, "imac ios m1 android win", key, index)
SCREWYOU3_HOOK(std::string getStarLevelsString())
SCREWYOU3_HOOK_IMPL(GameLevelManager, getStarLevelsString, "imac ios m1 android win", )
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool getThreadInvites())
SCREWYOU3_HOOK_IMPL(GameLevelManager, getThreadInvites, "win m1 android imac", )
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool getThreadMessages(int p0, long long p1, long long p2, int p3, long long p4, std::string const& p5))
SCREWYOU3_HOOK_IMPL(GameLevelManager, getThreadMessages, "win android", p0, p1, p2, p3, p4, p5)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool getThreads(int p0, std::string const& p1, int p2, std::string const& p3))
SCREWYOU3_HOOK_IMPL(GameLevelManager, getThreads, "win m1 android imac", p0, p1, p2, p3)
#endif
SCREWYOU3_HOOK(int getTimeLeft(char const* key, float length))
SCREWYOU3_HOOK_IMPL(GameLevelManager, getTimeLeft, "imac ios m1 android win", key, length)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(const char* getTopArtistsKey(int page))
SCREWYOU3_HOOK_IMPL(GameLevelManager, getTopArtistsKey, " imac m1 android", page)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(const char* getUploadMessageKey(int accountID))
SCREWYOU3_HOOK_IMPL(GameLevelManager, getUploadMessageKey, " imac m1 android", accountID)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(const char* getUserInfoKey(int id))
SCREWYOU3_HOOK_IMPL(GameLevelManager, getUserInfoKey, " imac m1 android", id)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool hasDailyStateBeenLoaded(GJTimedLevelType type))
SCREWYOU3_HOOK_IMPL(GameLevelManager, hasDailyStateBeenLoaded, " imac m1 android", type)
#endif
SCREWYOU3_HOOK(bool hasDownloadedLevel(int id))
SCREWYOU3_HOOK_IMPL(GameLevelManager, hasDownloadedLevel, "imac ios m1 android win", id)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool hasDownloadedList(int id))
SCREWYOU3_HOOK_IMPL(GameLevelManager, hasDownloadedList, " imac m1 android", id)
#endif
SCREWYOU3_HOOK(bool hasLikedAccountItem(LikeItemType type, int id, bool liked, int parentID))
SCREWYOU3_HOOK_IMPL(GameLevelManager, hasLikedAccountItem, "imac ios m1 android win", type, id, liked, parentID)
SCREWYOU3_HOOK(bool hasLikedItem(LikeItemType type, int id, bool liked, int parentID))
SCREWYOU3_HOOK_IMPL(GameLevelManager, hasLikedItem, "imac ios m1 android win", type, id, liked, parentID)
SCREWYOU3_HOOK(bool hasLikedItemFullCheck(LikeItemType p0, int p1, int p2))
SCREWYOU3_HOOK_IMPL(GameLevelManager, hasLikedItemFullCheck, "imac ios m1 android win", p0, p1, p2)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool hasNewDaily(GJTimedLevelType p0))
SCREWYOU3_HOOK_IMPL(GameLevelManager, hasNewDaily, " imac ios m1 android", p0)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool hasNewGauntlets())
SCREWYOU3_HOOK_IMPL(GameLevelManager, hasNewGauntlets, " imac ios m1 android", )
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool hasRatedDemon(int id))
SCREWYOU3_HOOK_IMPL(GameLevelManager, hasRatedDemon, "win android", id)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool hasRatedLevelStars(int id))
SCREWYOU3_HOOK_IMPL(GameLevelManager, hasRatedLevelStars, "win android", id)
#endif
SCREWYOU3_HOOK(bool isDLActive(char const* tag))
SCREWYOU3_HOOK_IMPL(GameLevelManager, isDLActive, "imac ios m1 android win", tag)
SCREWYOU3_HOOK(bool isFollowingUser(int id))
SCREWYOU3_HOOK_IMPL(GameLevelManager, isFollowingUser, "imac ios m1 android win", id)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool isPastDailyCopy(GJGameLevel* p0))
SCREWYOU3_HOOK_IMPL(GameLevelManager, isPastDailyCopy, " imac m1 android", p0)
#endif
SCREWYOU3_HOOK(bool isTimeValid(char const* key, float length))
SCREWYOU3_HOOK_IMPL(GameLevelManager, isTimeValid, "imac ios m1 android win", key, length)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool isUpdateValid(int id))
SCREWYOU3_HOOK_IMPL(GameLevelManager, isUpdateValid, " imac ios m1 android", id)
#endif
#if defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(int itemIDFromLikeKey(char const* key))
SCREWYOU3_HOOK_IMPL(GameLevelManager, itemIDFromLikeKey, "android", key)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool keyHasTimer(char const* key))
SCREWYOU3_HOOK_IMPL(GameLevelManager, keyHasTimer, "win android", key)
#endif
SCREWYOU3_HOOK(int levelIDFromCommentKey(char const* key))
SCREWYOU3_HOOK_IMPL(GameLevelManager, levelIDFromCommentKey, "imac ios m1 android win", key)
#if defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(int levelIDFromPostCommentKey(char const* key))
SCREWYOU3_HOOK_IMPL(GameLevelManager, levelIDFromPostCommentKey, "android", key)
#endif
#if defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(int likeFromLikeKey(char const* key))
SCREWYOU3_HOOK_IMPL(GameLevelManager, likeFromLikeKey, "android", key)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool muteUser(int p0, bool p1))
SCREWYOU3_HOOK_IMPL(GameLevelManager, muteUser, "win android", p0, p1)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int notificationMask())
SCREWYOU3_HOOK_IMPL(GameLevelManager, notificationMask, "win m1 android imac", )
#endif
#if defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(int pageFromCommentKey(char const* key))
SCREWYOU3_HOOK_IMPL(GameLevelManager, pageFromCommentKey, "android", key)
#endif
SCREWYOU3_HOOK(bool rateDemon(int id, int diff, bool moderator))
SCREWYOU3_HOOK_IMPL(GameLevelManager, rateDemon, "imac ios m1 android win", id, diff, moderator)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool rateLevelAdmin(int id, int stars, int feature, int rank, bool coins, bool updateRank))
SCREWYOU3_HOOK_IMPL(GameLevelManager, rateLevelAdmin, " imac m1 android", id, stars, feature, rank, coins, updateRank)
#endif
SCREWYOU3_HOOK(bool removeFriend(int accountID))
SCREWYOU3_HOOK_IMPL(GameLevelManager, removeFriend, "imac ios m1 android win", accountID)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool requestThreadMembers(int p0))
SCREWYOU3_HOOK_IMPL(GameLevelManager, requestThreadMembers, "win android", p0)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool requestUserAccess())
SCREWYOU3_HOOK_IMPL(GameLevelManager, requestUserAccess, "win m1 android imac", )
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(std::string rewardSessionToken())
SCREWYOU3_HOOK_IMPL(GameLevelManager, rewardSessionToken, "win android", )
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool searchThreadMessages(int p0, std::string const& p1, long long p2))
SCREWYOU3_HOOK_IMPL(GameLevelManager, searchThreadMessages, "win android", p0, p1, p2)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool sendAdminAction(char const* p0, char const* p1, GJHttpType p2, int p3, std::string const& p4, std::string const& p5, std::vector<int> const& p6))
SCREWYOU3_HOOK_IMPL(GameLevelManager, sendAdminAction, "win m1 android imac", p0, p1, p2, p3, p4, p5, p6)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool sendThreadMessage(int p0, int p1, std::string const& p2, std::string const& p3, uint64_t p4, std::string const& p5, bool p6, std::string const& p7, std::string const& p8))
SCREWYOU3_HOOK_IMPL(GameLevelManager, sendThreadMessage, "win m1 android imac", p0, p1, p2, p3, p4, p5, p6, p7, p8)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool setLevelStars(int id, int stars, bool coins))
SCREWYOU3_HOOK_IMPL(GameLevelManager, setLevelStars, " imac m1 android", id, stars, coins)
#endif
#if defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(int specialFromLikeKey(char const* key))
SCREWYOU3_HOOK_IMPL(GameLevelManager, specialFromLikeKey, " android", key)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool suggestLevelStars(int p0, int p1, int p2, bool p3, int p4))
SCREWYOU3_HOOK_IMPL(GameLevelManager, suggestLevelStars, "win android", p0, p1, p2, p3, p4)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(std::string tryGetUsername(int accountID))
SCREWYOU3_HOOK_IMPL(GameLevelManager, tryGetUsername, "win m1 android imac", accountID)
#endif
SCREWYOU3_HOOK(bool unblockUser(int id))
SCREWYOU3_HOOK_IMPL(GameLevelManager, unblockUser, "imac ios m1 android win", id)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool unrateLevelAdmin(int id))
SCREWYOU3_HOOK_IMPL(GameLevelManager, unrateLevelAdmin, " imac m1 android", id)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool updateDescription(int id, std::string description))
SCREWYOU3_HOOK_IMPL(GameLevelManager, updateDescription, "win m1 android imac", id, description)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool updateEditorSoundDescription(int p0, std::string p1, std::string const& p2))
SCREWYOU3_HOOK_IMPL(GameLevelManager, updateEditorSoundDescription, "win android", p0, p1, p2)
#endif
#if defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool updateLevelRankAdmin(int id, int rank))
SCREWYOU3_HOOK_IMPL(GameLevelManager, updateLevelRankAdmin, "android", id, rank)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool updateThread(int p0, int p1, std::string const& p2))
SCREWYOU3_HOOK_IMPL(GameLevelManager, updateThread, "win m1 android imac", p0, p1, p2)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool uploadFriendRequest(int accountID, std::string content))
SCREWYOU3_HOOK_IMPL(GameLevelManager, uploadFriendRequest, "win m1 android imac", accountID, content)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool uploadLevelControls(int p0, std::string p1))
SCREWYOU3_HOOK_IMPL(GameLevelManager, uploadLevelControls, "win android", p0, p1)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int userIDForAccountID(int id))
SCREWYOU3_HOOK_IMPL(GameLevelManager, userIDForAccountID, " imac m1 android", id)
#endif
SCREWYOU3_HOOK(std::string userNameForUserID(int id))
SCREWYOU3_HOOK_IMPL(GameLevelManager, userNameForUserID, "imac ios m1 android win", id)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(static bool vaultTimedType(SearchType searchType, GJTimedLevelType& timedType))
SCREWYOU3_HOOK_IMPL(GameLevelManager, vaultTimedType, " imac ios m1 android", searchType, timedType)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool verifyContainerOnlyHasLevels(cocos2d::CCDictionary* dict))
SCREWYOU3_HOOK_IMPL(GameLevelManager, verifyContainerOnlyHasLevels, "win m1 android imac", dict)
#endif
SCREWYOU3_HOOK(std::string writeSpecialFilters(GJSearchObject* object))
SCREWYOU3_HOOK_IMPL(GameLevelManager, writeSpecialFilters, "imac ios m1 android win", object)
SCREWYOU3_HOOK_END("GameLevelManager::init")

#include <Geode/modify/GameLevelOptionsLayer.hpp>

bool GameLevelOptionsLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GameLevelOptionsLayer)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool init(GJGameLevel* level))
SCREWYOU3_HOOK_IMPL(GameLevelOptionsLayer, init, " imac ios m1 android", level)
#endif
SCREWYOU3_HOOK_END("GameLevelOptionsLayer::init")

#include <Geode/modify/GameManager.hpp>

bool GameManager_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameManager_accountPostsRestricted_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int GameManager_activeIconForType_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool GameManager_canShowRewardedVideo_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int GameManager_colorForPos_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

std::string GameManager_colorKey_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool GameManager_commentsRestricted_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int GameManager_countForType_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int GameManager_defaultFrameForAnimation_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

std::string GameManager_dpadConfigToString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

int GameManager_framesForAnimation_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

float GameManager_frameTimeForAnimation_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int GameManager_generateSecretNumber_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

const char* GameManager_getBGTexture_override() {

if (Mod::get()->getSettingValue<bool>("can-be-nullptr") && modUtils::chooseRandomNum(100) >= (100 - Mod::get()->getSettingValue<int64_t>("nullptr-chance")))
    	return nullptr;
	return modUtils::getRandomCharSequence_c(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

const char* GameManager_getFontFile_override() {

if (Mod::get()->getSettingValue<bool>("can-be-nullptr") && modUtils::chooseRandomNum(100) >= (100 - Mod::get()->getSettingValue<int64_t>("nullptr-chance")))
    	return nullptr;
	return modUtils::getRandomCharSequence_c(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

const char* GameManager_getFontTexture_override() {

if (Mod::get()->getSettingValue<bool>("can-be-nullptr") && modUtils::chooseRandomNum(100) >= (100 - Mod::get()->getSettingValue<int64_t>("nullptr-chance")))
    	return nullptr;
	return modUtils::getRandomCharSequence_c(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool GameManager_getGameVariable_override() {
	return modUtils::chooseRandomNum(0, 1);
}

const char* GameManager_getGTexture_override() {

if (Mod::get()->getSettingValue<bool>("can-be-nullptr") && modUtils::chooseRandomNum(100) >= (100 - Mod::get()->getSettingValue<int64_t>("nullptr-chance")))
    	return nullptr;
	return modUtils::getRandomCharSequence_c(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

int GameManager_getIconRequestID_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int GameManager_getIntGameVariable_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

std::string GameManager_getMenuMusicFile_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

const char* GameManager_getMGTexture_override() {

if (Mod::get()->getSettingValue<bool>("can-be-nullptr") && modUtils::chooseRandomNum(100) >= (100 - Mod::get()->getSettingValue<int64_t>("nullptr-chance")))
    	return nullptr;
	return modUtils::getRandomCharSequence_c(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

int GameManager_getNextUniqueObjectKey_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int GameManager_getNextUsedKey_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

std::string GameManager_getPracticeMusicFile_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool GameManager_getUGV_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameManager_groundHasSecondaryColor_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string GameManager_iconKey_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool GameManager_isColorUnlocked_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameManager_isIconLoaded_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameManager_isIconUnlocked_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int GameManager_keyForIcon_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool GameManager_levelIsPremium_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int GameManager_modUIRank_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool GameManager_offlineModeEnabled_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameManager_onlyCuratedLevels_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameManager_parentalOptionsActive_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int GameManager_playSFXTrigger_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int GameManager_reorderKey_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool GameManager_safeModeEnabled_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameManager_safePopScene_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string GameManager_sheetNameForIcon_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool GameManager_shouldShowInterstitial_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameManager_showInterstitial_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameManager_showInterstitialForced_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameManager_showMainMenuAd_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string GameManager_stringForCustomObject_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool GameManager_toggleGameVariable_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GameManager)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(GameManager, init, "imac ios m1 android win", )
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool accountPostsRestricted())
SCREWYOU3_HOOK_IMPL(GameManager, accountPostsRestricted, "m1 android imac ios", )
#endif
SCREWYOU3_HOOK(int activeIconForType(IconType type))
SCREWYOU3_HOOK_IMPL(GameManager, activeIconForType, "imac ios m1 android win", type)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool canShowRewardedVideo())
SCREWYOU3_HOOK_IMPL(GameManager, canShowRewardedVideo, "m1 android imac", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int colorForPos(int pos))
SCREWYOU3_HOOK_IMPL(GameManager, colorForPos, " imac m1 android", pos)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(std::string colorKey(int id, UnlockType type))
SCREWYOU3_HOOK_IMPL(GameManager, colorKey, "win m1 android imac", id, type)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool commentsRestricted())
SCREWYOU3_HOOK_IMPL(GameManager, commentsRestricted, " imac ios m1 android", )
#endif
SCREWYOU3_HOOK(int countForType(IconType type))
SCREWYOU3_HOOK_IMPL(GameManager, countForType, "imac ios m1 android win", type)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int defaultFrameForAnimation(int objectID))
SCREWYOU3_HOOK_IMPL(GameManager, defaultFrameForAnimation, " imac m1 android", objectID)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(std::string dpadConfigToString(UIButtonConfig& config))
SCREWYOU3_HOOK_IMPL(GameManager, dpadConfigToString, "win m1 android imac", config)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int framesForAnimation(int objectID))
SCREWYOU3_HOOK_IMPL(GameManager, framesForAnimation, " imac m1 android", objectID)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(float frameTimeForAnimation(int objectID))
SCREWYOU3_HOOK_IMPL(GameManager, frameTimeForAnimation, " imac m1 android", objectID)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int generateSecretNumber())
SCREWYOU3_HOOK_IMPL(GameManager, generateSecretNumber, "win m1 android imac", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(const char* getBGTexture(int index))
SCREWYOU3_HOOK_IMPL(GameManager, getBGTexture, " imac ios m1 android", index)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(const char* getFontFile(int index))
SCREWYOU3_HOOK_IMPL(GameManager, getFontFile, " imac m1 android", index)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(const char* getFontTexture(int index))
SCREWYOU3_HOOK_IMPL(GameManager, getFontTexture, " imac ios m1 android", index)
#endif
SCREWYOU3_HOOK(bool getGameVariable(char const* key))
SCREWYOU3_HOOK_IMPL(GameManager, getGameVariable, "imac ios m1 android win", key)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(const char* getGTexture(int index))
SCREWYOU3_HOOK_IMPL(GameManager, getGTexture, " imac m1 android", index)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int getIconRequestID())
SCREWYOU3_HOOK_IMPL(GameManager, getIconRequestID, " imac m1 android", )
#endif
SCREWYOU3_HOOK(int getIntGameVariable(char const* key))
SCREWYOU3_HOOK_IMPL(GameManager, getIntGameVariable, "imac ios m1 android win", key)
SCREWYOU3_HOOK(std::string getMenuMusicFile())
SCREWYOU3_HOOK_IMPL(GameManager, getMenuMusicFile, "imac ios m1 android win", )
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(const char* getMGTexture(int index))
SCREWYOU3_HOOK_IMPL(GameManager, getMGTexture, " imac m1 android", index)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int getNextUniqueObjectKey())
SCREWYOU3_HOOK_IMPL(GameManager, getNextUniqueObjectKey, " imac m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int getNextUsedKey(int index, bool up))
SCREWYOU3_HOOK_IMPL(GameManager, getNextUsedKey, " imac m1 android", index, up)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(std::string getPracticeMusicFile())
SCREWYOU3_HOOK_IMPL(GameManager, getPracticeMusicFile, " imac ios m1 android", )
#endif
SCREWYOU3_HOOK(bool getUGV(char const* key))
SCREWYOU3_HOOK_IMPL(GameManager, getUGV, "imac ios m1 android win", key)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool groundHasSecondaryColor(int index))
SCREWYOU3_HOOK_IMPL(GameManager, groundHasSecondaryColor, " imac m1 android", index)
#endif
SCREWYOU3_HOOK(std::string iconKey(int id, IconType type))
SCREWYOU3_HOOK_IMPL(GameManager, iconKey, "imac ios m1 android win", id, type)
SCREWYOU3_HOOK(bool isColorUnlocked(int id, UnlockType type))
SCREWYOU3_HOOK_IMPL(GameManager, isColorUnlocked, "imac ios m1 android win", id, type)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool isIconLoaded(int id, int type))
SCREWYOU3_HOOK_IMPL(GameManager, isIconLoaded, " imac m1 android", id, type)
#endif
SCREWYOU3_HOOK(bool isIconUnlocked(int id, IconType type))
SCREWYOU3_HOOK_IMPL(GameManager, isIconUnlocked, "imac ios m1 android win", id, type)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int keyForIcon(int id, int type))
SCREWYOU3_HOOK_IMPL(GameManager, keyForIcon, " imac m1 android", id, type)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool levelIsPremium(int unk1, int unk2))
SCREWYOU3_HOOK_IMPL(GameManager, levelIsPremium, " imac m1 android", unk1, unk2)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(int modUIRank())
SCREWYOU3_HOOK_IMPL(GameManager, modUIRank, " imac ios m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool offlineModeEnabled())
SCREWYOU3_HOOK_IMPL(GameManager, offlineModeEnabled, " imac ios m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool onlyCuratedLevels())
SCREWYOU3_HOOK_IMPL(GameManager, onlyCuratedLevels, " imac ios m1 android", )
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool parentalOptionsActive())
SCREWYOU3_HOOK_IMPL(GameManager, parentalOptionsActive, "win m1 android imac", )
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int playSFXTrigger(SFXTriggerGameObject* object))
SCREWYOU3_HOOK_IMPL(GameManager, playSFXTrigger, "win m1 android imac", object)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int reorderKey(int index, bool up))
SCREWYOU3_HOOK_IMPL(GameManager, reorderKey, "win m1 android imac", index, up)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool safeModeEnabled())
SCREWYOU3_HOOK_IMPL(GameManager, safeModeEnabled, " imac ios m1 android", )
#endif
SCREWYOU3_HOOK(bool safePopScene())
SCREWYOU3_HOOK_IMPL(GameManager, safePopScene, "imac ios m1 android win", )
SCREWYOU3_HOOK(std::string sheetNameForIcon(int id, int type))
SCREWYOU3_HOOK_IMPL(GameManager, sheetNameForIcon, "imac ios m1 android win", id, type)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool shouldShowInterstitial(int unk1, int unk2, int unk3))
SCREWYOU3_HOOK_IMPL(GameManager, shouldShowInterstitial, " imac m1 android", unk1, unk2, unk3)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool showInterstitial())
SCREWYOU3_HOOK_IMPL(GameManager, showInterstitial, " imac m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool showInterstitialForced())
SCREWYOU3_HOOK_IMPL(GameManager, showInterstitialForced, " imac m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool showMainMenuAd())
SCREWYOU3_HOOK_IMPL(GameManager, showMainMenuAd, " imac m1 android", )
#endif
SCREWYOU3_HOOK(std::string stringForCustomObject(int customObjectID))
SCREWYOU3_HOOK_IMPL(GameManager, stringForCustomObject, "imac ios m1 android win", customObjectID)
SCREWYOU3_HOOK(bool toggleGameVariable(char const* key))
SCREWYOU3_HOOK_IMPL(GameManager, toggleGameVariable, "imac ios m1 android win", key)
SCREWYOU3_HOOK_END("GameManager::init")

#include <Geode/modify/GameObject.hpp>

bool GameObject_isBasicEnterEffect_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameObject_initWithTexture_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string GameObject_getSaveString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool GameObject_isFlipX_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameObject_isFlipY_override() {
	return modUtils::chooseRandomNum(0, 1);
}

float GameObject_getRScaleX_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

float GameObject_getRScaleY_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

float GameObject_getObjectRotation_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int GameObject_addToGroup_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

float GameObject_spawnXPosition_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool GameObject_shouldDrawEditorHitbox_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameObject_belongsToGroup_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameObject_canChangeCustomColor_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameObject_canChangeMainColor_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameObject_canChangeSecondaryColor_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameObject_canRotateFree_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameObject_didScaleXChange_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameObject_didScaleYChange_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameObject_dontCountTowardsLimit_override() {
	return modUtils::chooseRandomNum(0, 1);
}

const char* GameObject_getBallFrame_override() {

if (Mod::get()->getSettingValue<bool>("can-be-nullptr") && modUtils::chooseRandomNum(100) >= (100 - Mod::get()->getSettingValue<int64_t>("nullptr-chance")))
    	return nullptr;
	return modUtils::getRandomCharSequence_c(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string GameObject_getColorFrame_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

int GameObject_getColorIndex_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

std::string GameObject_getColorKey_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string GameObject_getGlowFrame_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool GameObject_getGroupDisabled_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int GameObject_getGroupID_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

std::string GameObject_getGroupString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

int GameObject_getMainColorMode_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int GameObject_getObjectDirection_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

float GameObject_getObjectRadius_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int GameObject_getObjectZOrder_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int GameObject_getParentMode_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int GameObject_getSecondaryColorMode_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

float GameObject_getSlopeAngle_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

float GameObject_groupOpacityMod_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool GameObject_hasSecondaryColor_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameObject_ignoreEditorDuration_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameObject_ignoreEnter_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameObject_ignoreFade_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameObject_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameObject_isBasicTrigger_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameObject_isColorObject_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameObject_isColorTrigger_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameObject_isConfigurablePortal_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameObject_isEditorSpawnableTrigger_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameObject_isFacingDown_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameObject_isFacingLeft_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameObject_isSettingsObject_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameObject_isSpawnableTrigger_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameObject_isSpecialObject_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameObject_isSpeedObject_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameObject_isStoppableTrigger_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameObject_isTrigger_override() {
	return modUtils::chooseRandomNum(0, 1);
}

float GameObject_opacityModForMode_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

std::string GameObject_perspectiveColorFrame_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string GameObject_perspectiveFrame_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool GameObject_shouldBlendColor_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameObject_shouldLockX_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameObject_shouldNotHideAnimFreeze_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameObject_shouldShowPickupEffects_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameObject_slopeFloorTop_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameObject_slopeWallLeft_override() {
	return modUtils::chooseRandomNum(0, 1);
}

double GameObject_slopeYPos_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool GameObject_usesFreezeAnimation_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameObject_usesSpecialAnimation_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GameObject)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(static bool isBasicEnterEffect(int id))
SCREWYOU3_HOOK_IMPL(GameObject, isBasicEnterEffect, " imac m1 android", id)
#endif
SCREWYOU3_HOOK(bool initWithTexture(cocos2d::CCTexture2D* texture))
SCREWYOU3_HOOK_IMPL(GameObject, initWithTexture, "imac ios m1 android win", texture)
SCREWYOU3_HOOK(std::string getSaveString(GJBaseGameLayer* layer))
SCREWYOU3_HOOK_IMPL(GameObject, getSaveString, "imac ios m1 android win", layer)
SCREWYOU3_HOOK(bool isFlipX())
SCREWYOU3_HOOK_IMPL(GameObject, isFlipX, "imac ios m1 android win", )
SCREWYOU3_HOOK(bool isFlipY())
SCREWYOU3_HOOK_IMPL(GameObject, isFlipY, "imac ios m1 android win", )
SCREWYOU3_HOOK(float getRScaleX())
SCREWYOU3_HOOK_IMPL(GameObject, getRScaleX, "imac ios m1 android win", )
SCREWYOU3_HOOK(float getRScaleY())
SCREWYOU3_HOOK_IMPL(GameObject, getRScaleY, "imac ios m1 android win", )
SCREWYOU3_HOOK(float getObjectRotation())
SCREWYOU3_HOOK_IMPL(GameObject, getObjectRotation, "imac ios m1 android win", )
SCREWYOU3_HOOK(int addToGroup(int id))
SCREWYOU3_HOOK_IMPL(GameObject, addToGroup, "imac ios m1 android win", id)
SCREWYOU3_HOOK(float spawnXPosition())
SCREWYOU3_HOOK_IMPL(GameObject, spawnXPosition, "imac ios m1 android win", )
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool shouldDrawEditorHitbox())
SCREWYOU3_HOOK_IMPL(GameObject, shouldDrawEditorHitbox, " imac ios m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool belongsToGroup(int group))
SCREWYOU3_HOOK_IMPL(GameObject, belongsToGroup, " imac ios m1 android", group)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool canChangeCustomColor())
SCREWYOU3_HOOK_IMPL(GameObject, canChangeCustomColor, " imac m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool canChangeMainColor())
SCREWYOU3_HOOK_IMPL(GameObject, canChangeMainColor, " imac m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool canChangeSecondaryColor())
SCREWYOU3_HOOK_IMPL(GameObject, canChangeSecondaryColor, " imac m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool canRotateFree())
SCREWYOU3_HOOK_IMPL(GameObject, canRotateFree, " imac m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool didScaleXChange())
SCREWYOU3_HOOK_IMPL(GameObject, didScaleXChange, " imac m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool didScaleYChange())
SCREWYOU3_HOOK_IMPL(GameObject, didScaleYChange, " imac m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool dontCountTowardsLimit())
SCREWYOU3_HOOK_IMPL(GameObject, dontCountTowardsLimit, " imac m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(const char* getBallFrame(int index))
SCREWYOU3_HOOK_IMPL(GameObject, getBallFrame, " imac ios m1 android", index)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(std::string getColorFrame(std::string frame))
SCREWYOU3_HOOK_IMPL(GameObject, getColorFrame, "win android", frame)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int getColorIndex())
SCREWYOU3_HOOK_IMPL(GameObject, getColorIndex, " imac m1 android", )
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(std::string getColorKey(bool isMainColor, bool colorGroups))
SCREWYOU3_HOOK_IMPL(GameObject, getColorKey, "win m1 android imac", isMainColor, colorGroups)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(std::string getGlowFrame(std::string frame))
SCREWYOU3_HOOK_IMPL(GameObject, getGlowFrame, "win android", frame)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool getGroupDisabled())
SCREWYOU3_HOOK_IMPL(GameObject, getGroupDisabled, " imac ios m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int getGroupID(int index))
SCREWYOU3_HOOK_IMPL(GameObject, getGroupID, " imac m1 android", index)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(std::string getGroupString())
SCREWYOU3_HOOK_IMPL(GameObject, getGroupString, " imac m1 android", )
#endif
SCREWYOU3_HOOK(int getMainColorMode())
SCREWYOU3_HOOK_IMPL(GameObject, getMainColorMode, "imac ios m1 android win", )
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int getObjectDirection())
SCREWYOU3_HOOK_IMPL(GameObject, getObjectDirection, "win m1 android imac", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(float getObjectRadius())
SCREWYOU3_HOOK_IMPL(GameObject, getObjectRadius, " imac ios m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(int getObjectZOrder())
SCREWYOU3_HOOK_IMPL(GameObject, getObjectZOrder, " imac ios m1 android", )
#endif
SCREWYOU3_HOOK(int getParentMode())
SCREWYOU3_HOOK_IMPL(GameObject, getParentMode, "imac ios m1 android win", )
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(int getSecondaryColorMode())
SCREWYOU3_HOOK_IMPL(GameObject, getSecondaryColorMode, " imac ios m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(float getSlopeAngle())
SCREWYOU3_HOOK_IMPL(GameObject, getSlopeAngle, " imac m1 android", )
#endif
SCREWYOU3_HOOK(float groupOpacityMod())
SCREWYOU3_HOOK_IMPL(GameObject, groupOpacityMod, "imac ios m1 android win", )
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool hasSecondaryColor())
SCREWYOU3_HOOK_IMPL(GameObject, hasSecondaryColor, " imac ios m1 android", )
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool ignoreEditorDuration())
SCREWYOU3_HOOK_IMPL(GameObject, ignoreEditorDuration, "win m1 android imac", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool ignoreEnter())
SCREWYOU3_HOOK_IMPL(GameObject, ignoreEnter, " imac m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool ignoreFade())
SCREWYOU3_HOOK_IMPL(GameObject, ignoreFade, " imac m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool init(char const* frame))
SCREWYOU3_HOOK_IMPL(GameObject, init, " imac ios m1 android", frame)
#endif
SCREWYOU3_HOOK(bool isBasicTrigger())
SCREWYOU3_HOOK_IMPL(GameObject, isBasicTrigger, "imac ios m1 android win", )
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool isColorObject())
SCREWYOU3_HOOK_IMPL(GameObject, isColorObject, " imac ios m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool isColorTrigger())
SCREWYOU3_HOOK_IMPL(GameObject, isColorTrigger, " imac m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool isConfigurablePortal())
SCREWYOU3_HOOK_IMPL(GameObject, isConfigurablePortal, " imac m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool isEditorSpawnableTrigger())
SCREWYOU3_HOOK_IMPL(GameObject, isEditorSpawnableTrigger, " imac m1 android", )
#endif
SCREWYOU3_HOOK(bool isFacingDown())
SCREWYOU3_HOOK_IMPL(GameObject, isFacingDown, "imac ios m1 android win", )
SCREWYOU3_HOOK(bool isFacingLeft())
SCREWYOU3_HOOK_IMPL(GameObject, isFacingLeft, "imac ios m1 android win", )
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool isSettingsObject())
SCREWYOU3_HOOK_IMPL(GameObject, isSettingsObject, " imac m1 android", )
#endif
SCREWYOU3_HOOK(bool isSpawnableTrigger())
SCREWYOU3_HOOK_IMPL(GameObject, isSpawnableTrigger, "imac ios m1 android win", )
SCREWYOU3_HOOK(bool isSpecialObject())
SCREWYOU3_HOOK_IMPL(GameObject, isSpecialObject, "imac ios m1 android win", )
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool isSpeedObject())
SCREWYOU3_HOOK_IMPL(GameObject, isSpeedObject, " imac ios m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool isStoppableTrigger())
SCREWYOU3_HOOK_IMPL(GameObject, isStoppableTrigger, " imac m1 android", )
#endif
SCREWYOU3_HOOK(bool isTrigger())
SCREWYOU3_HOOK_IMPL(GameObject, isTrigger, "imac ios m1 android win", )
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(float opacityModForMode(int id, bool mainColor))
SCREWYOU3_HOOK_IMPL(GameObject, opacityModForMode, " imac ios m1 android", id, mainColor)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(std::string perspectiveColorFrame(char const* prefix, int index))
SCREWYOU3_HOOK_IMPL(GameObject, perspectiveColorFrame, "win m1 android imac", prefix, index)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(std::string perspectiveFrame(char const* prefix, int index))
SCREWYOU3_HOOK_IMPL(GameObject, perspectiveFrame, "win m1 android imac", prefix, index)
#endif
SCREWYOU3_HOOK(bool shouldBlendColor(GJSpriteColor* color, bool mainColor))
SCREWYOU3_HOOK_IMPL(GameObject, shouldBlendColor, "imac ios m1 android win", color, mainColor)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool shouldLockX())
SCREWYOU3_HOOK_IMPL(GameObject, shouldLockX, "win m1 android imac", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool shouldNotHideAnimFreeze())
SCREWYOU3_HOOK_IMPL(GameObject, shouldNotHideAnimFreeze, " imac m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool shouldShowPickupEffects())
SCREWYOU3_HOOK_IMPL(GameObject, shouldShowPickupEffects, " imac ios m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool slopeFloorTop())
SCREWYOU3_HOOK_IMPL(GameObject, slopeFloorTop, " imac m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool slopeWallLeft())
SCREWYOU3_HOOK_IMPL(GameObject, slopeWallLeft, " imac m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(double slopeYPos(GameObject* object))
SCREWYOU3_HOOK_IMPL(GameObject, slopeYPos, " imac m1 android", object)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(double slopeYPos(cocos2d::CCRect rect))
SCREWYOU3_HOOK_IMPL(GameObject, slopeYPos, " imac ios m1 android", rect)
#endif
SCREWYOU3_HOOK(double slopeYPos(float x))
SCREWYOU3_HOOK_IMPL(GameObject, slopeYPos, "imac ios m1 android win", x)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool usesFreezeAnimation())
SCREWYOU3_HOOK_IMPL(GameObject, usesFreezeAnimation, " imac m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool usesSpecialAnimation())
SCREWYOU3_HOOK_IMPL(GameObject, usesSpecialAnimation, " imac m1 android", )
#endif
SCREWYOU3_HOOK_END("GameObject::isBasicEnterEffect")

#include <Geode/modify/GameObjectCopy.hpp>

bool GameObjectCopy_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GameObjectCopy)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool init(GameObject* object))
SCREWYOU3_HOOK_IMPL(GameObjectCopy, init, " imac ios m1 android", object)
#endif
SCREWYOU3_HOOK_END("GameObjectCopy::init")

#include <Geode/modify/GameOptionsTrigger.hpp>

std::string GameOptionsTrigger_getSaveString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool GameOptionsTrigger_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GameOptionsTrigger)
SCREWYOU3_HOOK(std::string getSaveString(GJBaseGameLayer* layer))
SCREWYOU3_HOOK_IMPL(GameOptionsTrigger, getSaveString, "imac ios m1 android win", layer)
#if defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool init(char const* frame))
SCREWYOU3_HOOK_IMPL(GameOptionsTrigger, init, " android", frame)
#endif
SCREWYOU3_HOOK_END("GameOptionsTrigger::getSaveString")

#include <Geode/modify/GameSettingsLayer.hpp>

float GameSettingsLayer_getValue_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool GameSettingsLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GameSettingsLayer)
SCREWYOU3_HOOK(float getValue(int p0))
SCREWYOU3_HOOK_IMPL(GameSettingsLayer, getValue, "imac ios m1 android win", p0)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool init(GJBaseGameLayer* p0, int p1))
SCREWYOU3_HOOK_IMPL(GameSettingsLayer, init, " imac ios m1 android", p0, p1)
#endif
SCREWYOU3_HOOK_END("GameSettingsLayer::getValue")

#include <Geode/modify/GameStatsManager.hpp>

bool GameStatsManager_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int GameStatsManager_accountIDForIcon_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool GameStatsManager_areChallengesLoaded_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameStatsManager_areRewardsLoaded_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int GameStatsManager_awardCurrencyForLevel_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int GameStatsManager_awardDiamondsForLevel_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool GameStatsManager_awardSecretKey_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameStatsManager_canItemBeUnlocked_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameStatsManager_claimListReward_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int GameStatsManager_countSecretChests_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int GameStatsManager_countUnlockedSecretChests_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int GameStatsManager_getAwardedCurrencyForLevel_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int GameStatsManager_getAwardedDiamondsForLevel_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int GameStatsManager_getBaseCurrency_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int GameStatsManager_getBaseCurrencyForLevel_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int GameStatsManager_getBaseDiamonds_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int GameStatsManager_getBonusDiamonds_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

std::string GameStatsManager_getChallengeKey_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

int GameStatsManager_getCollectedCoinsForLevel_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

std::string GameStatsManager_getCurrencyKey_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string GameStatsManager_getDailyLevelKey_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

const char* GameStatsManager_getDailyStarKey_override() {

if (Mod::get()->getSettingValue<bool>("can-be-nullptr") && modUtils::chooseRandomNum(100) >= (100 - Mod::get()->getSettingValue<int64_t>("nullptr-chance")))
    	return nullptr;
	return modUtils::getRandomCharSequence_c(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

const char* GameStatsManager_getDemonLevelKey_override() {

if (Mod::get()->getSettingValue<bool>("can-be-nullptr") && modUtils::chooseRandomNum(100) >= (100 - Mod::get()->getSettingValue<int64_t>("nullptr-chance")))
    	return nullptr;
	return modUtils::getRandomCharSequence_c(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string GameStatsManager_getEventRewardKey_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string GameStatsManager_getGauntletRewardKey_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string GameStatsManager_getItemKey_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

int GameStatsManager_getItemUnlockState_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int GameStatsManager_getItemUnlockStateLite_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

std::string GameStatsManager_getLevelKey_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string GameStatsManager_getListRewardKey_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

const char* GameStatsManager_getMapPackKey_override() {

if (Mod::get()->getSettingValue<bool>("can-be-nullptr") && modUtils::chooseRandomNum(100) >= (100 - Mod::get()->getSettingValue<int64_t>("nullptr-chance")))
    	return nullptr;
	return modUtils::getRandomCharSequence_c(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

int GameStatsManager_getNextGoldChestID_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

std::string GameStatsManager_getNextVideoAdReward_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string GameStatsManager_getNotificationRewardKey_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string GameStatsManager_getPathRewardKey_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string GameStatsManager_getRewardKey_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

int GameStatsManager_getSecretChestForItem_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

const char* GameStatsManager_getSecretCoinKey_override() {

if (Mod::get()->getSettingValue<bool>("can-be-nullptr") && modUtils::chooseRandomNum(100) >= (100 - Mod::get()->getSettingValue<int64_t>("nullptr-chance")))
    	return nullptr;
	return modUtils::getRandomCharSequence_c(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string GameStatsManager_getSecretOnlineRewardKey_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string GameStatsManager_getSpecialRewardDescription_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string GameStatsManager_getSpecialUnlockDescription_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

int GameStatsManager_getStat_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int GameStatsManager_getStatFromKey_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int GameStatsManager_getTotalCollectedCurrency_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int GameStatsManager_getTotalCollectedDiamonds_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool GameStatsManager_hasClaimedListReward_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameStatsManager_hasCompletedChallenge_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameStatsManager_hasCompletedDailyLevel_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameStatsManager_hasCompletedDailyStars_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameStatsManager_hasCompletedDemonLevel_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameStatsManager_hasCompletedGauntletLevel_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameStatsManager_hasCompletedLevel_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameStatsManager_hasCompletedMainLevel_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameStatsManager_hasCompletedMapPack_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameStatsManager_hasCompletedOnlineLevel_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameStatsManager_hasCompletedStarLevel_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameStatsManager_hasPendingUserCoin_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameStatsManager_hasRewardBeenCollected_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameStatsManager_hasSecretCoin_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameStatsManager_hasUserCoin_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameStatsManager_isDailyRecall_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameStatsManager_isGauntletChestUnlocked_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameStatsManager_isGauntletUnlocked_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameStatsManager_isItemEnabled_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameStatsManager_isItemUnlocked_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameStatsManager_isPathChestUnlocked_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameStatsManager_isPathUnlocked_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameStatsManager_isSecretChestUnlocked_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameStatsManager_isSecretCoin_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameStatsManager_isSecretCoinValid_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameStatsManager_isSpecialChestLiteUnlockable_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameStatsManager_isSpecialChestUnlocked_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameStatsManager_isStoreItemUnlocked_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int GameStatsManager_keyCostForSecretChest_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool GameStatsManager_purchaseItem_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameStatsManager_shouldAwardSecretKey_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int GameStatsManager_starsForMapPack_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool GameStatsManager_unlockDailyRecall_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string GameStatsManager_usernameForAccountID_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}


SCREWYOU3_HOOK_BEGIN(GameStatsManager)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(GameStatsManager, init, "imac ios m1 android win", )
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int accountIDForIcon(int id, UnlockType type))
SCREWYOU3_HOOK_IMPL(GameStatsManager, accountIDForIcon, " imac m1 android", id, type)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool areChallengesLoaded())
SCREWYOU3_HOOK_IMPL(GameStatsManager, areChallengesLoaded, " imac m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool areRewardsLoaded())
SCREWYOU3_HOOK_IMPL(GameStatsManager, areRewardsLoaded, " imac m1 android", )
#endif
SCREWYOU3_HOOK(int awardCurrencyForLevel(GJGameLevel* level))
SCREWYOU3_HOOK_IMPL(GameStatsManager, awardCurrencyForLevel, "imac ios m1 android win", level)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int awardDiamondsForLevel(GJGameLevel* level))
SCREWYOU3_HOOK_IMPL(GameStatsManager, awardDiamondsForLevel, "win m1 android imac", level)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool awardSecretKey())
SCREWYOU3_HOOK_IMPL(GameStatsManager, awardSecretKey, "win m1 android imac", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool canItemBeUnlocked(int id, UnlockType type))
SCREWYOU3_HOOK_IMPL(GameStatsManager, canItemBeUnlocked, " imac m1 android", id, type)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool claimListReward(GJLevelList* list))
SCREWYOU3_HOOK_IMPL(GameStatsManager, claimListReward, " imac ios m1 android", list)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(int countSecretChests(GJRewardType rewardType))
SCREWYOU3_HOOK_IMPL(GameStatsManager, countSecretChests, " imac ios m1 android", rewardType)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(int countUnlockedSecretChests(GJRewardType rewardType))
SCREWYOU3_HOOK_IMPL(GameStatsManager, countUnlockedSecretChests, " imac ios m1 android", rewardType)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(int getAwardedCurrencyForLevel(GJGameLevel* level))
SCREWYOU3_HOOK_IMPL(GameStatsManager, getAwardedCurrencyForLevel, " imac ios m1 android", level)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int getAwardedCurrencyForLevel(GJGameLevel* level, int dailyID))
SCREWYOU3_HOOK_IMPL(GameStatsManager, getAwardedCurrencyForLevel, "win m1 android imac", level, dailyID)
#endif
SCREWYOU3_HOOK(int getAwardedDiamondsForLevel(GJGameLevel* level))
SCREWYOU3_HOOK_IMPL(GameStatsManager, getAwardedDiamondsForLevel, "imac ios m1 android win", level)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(int getBaseCurrency(int stars, bool mainLevel, int levelID))
SCREWYOU3_HOOK_IMPL(GameStatsManager, getBaseCurrency, " imac ios m1 android", stars, mainLevel, levelID)
#endif
SCREWYOU3_HOOK(int getBaseCurrencyForLevel(GJGameLevel* level))
SCREWYOU3_HOOK_IMPL(GameStatsManager, getBaseCurrencyForLevel, "imac ios m1 android win", level)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(int getBaseDiamonds(int stars))
SCREWYOU3_HOOK_IMPL(GameStatsManager, getBaseDiamonds, " imac ios m1 android", stars)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(int getBonusDiamonds(int stars))
SCREWYOU3_HOOK_IMPL(GameStatsManager, getBonusDiamonds, " imac ios m1 android", stars)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(std::string getChallengeKey(GJChallengeItem* chal))
SCREWYOU3_HOOK_IMPL(GameStatsManager, getChallengeKey, " imac m1 android", chal)
#endif
SCREWYOU3_HOOK(int getCollectedCoinsForLevel(GJGameLevel* level))
SCREWYOU3_HOOK_IMPL(GameStatsManager, getCollectedCoinsForLevel, "imac ios m1 android win", level)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(std::string getCurrencyKey(GJGameLevel* level))
SCREWYOU3_HOOK_IMPL(GameStatsManager, getCurrencyKey, " imac m1 android", level)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(std::string getDailyLevelKey(int dailyID))
SCREWYOU3_HOOK_IMPL(GameStatsManager, getDailyLevelKey, " imac m1 android", dailyID)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(const char* getDailyStarKey(int p0))
SCREWYOU3_HOOK_IMPL(GameStatsManager, getDailyStarKey, "m1 android imac", p0)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(const char* getDemonLevelKey(GJGameLevel* level))
SCREWYOU3_HOOK_IMPL(GameStatsManager, getDemonLevelKey, " imac m1 android", level)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(std::string getEventRewardKey(int id))
SCREWYOU3_HOOK_IMPL(GameStatsManager, getEventRewardKey, " imac m1 android", id)
#endif
SCREWYOU3_HOOK(std::string getGauntletRewardKey(int id))
SCREWYOU3_HOOK_IMPL(GameStatsManager, getGauntletRewardKey, "imac ios m1 android win", id)
SCREWYOU3_HOOK(std::string getItemKey(int id, int type))
SCREWYOU3_HOOK_IMPL(GameStatsManager, getItemKey, "imac ios m1 android win", id, type)
SCREWYOU3_HOOK(int getItemUnlockState(int itemID, UnlockType unlockType))
SCREWYOU3_HOOK_IMPL(GameStatsManager, getItemUnlockState, "imac ios m1 android win", itemID, unlockType)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int getItemUnlockStateLite(int id, UnlockType type))
SCREWYOU3_HOOK_IMPL(GameStatsManager, getItemUnlockStateLite, "m1 android imac", id, type)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(std::string getLevelKey(GJGameLevel* level))
SCREWYOU3_HOOK_IMPL(GameStatsManager, getLevelKey, " imac m1 android", level)
#endif
SCREWYOU3_HOOK(std::string getLevelKey(int levelID, bool isOnline, bool isDaily, bool isGauntlet, bool isEvent))
SCREWYOU3_HOOK_IMPL(GameStatsManager, getLevelKey, "imac ios m1 android win", levelID, isOnline, isDaily, isGauntlet, isEvent)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(std::string getListRewardKey(GJLevelList* list))
SCREWYOU3_HOOK_IMPL(GameStatsManager, getListRewardKey, " imac m1 android", list)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(const char* getMapPackKey(int id))
SCREWYOU3_HOOK_IMPL(GameStatsManager, getMapPackKey, " imac m1 android", id)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int getNextGoldChestID())
SCREWYOU3_HOOK_IMPL(GameStatsManager, getNextGoldChestID, " imac m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(std::string getNextVideoAdReward())
SCREWYOU3_HOOK_IMPL(GameStatsManager, getNextVideoAdReward, "m1 android imac", )
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(std::string getNotificationRewardKey(int id))
SCREWYOU3_HOOK_IMPL(GameStatsManager, getNotificationRewardKey, "win m1 android imac", id)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(std::string getPathRewardKey(int id))
SCREWYOU3_HOOK_IMPL(GameStatsManager, getPathRewardKey, "win m1 android imac", id)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(std::string getRewardKey(GJRewardType type, int id))
SCREWYOU3_HOOK_IMPL(GameStatsManager, getRewardKey, "win m1 android imac", type, id)
#endif
SCREWYOU3_HOOK(int getSecretChestForItem(int id, UnlockType type))
SCREWYOU3_HOOK_IMPL(GameStatsManager, getSecretChestForItem, "imac ios m1 android win", id, type)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(const char* getSecretCoinKey(char const* key))
SCREWYOU3_HOOK_IMPL(GameStatsManager, getSecretCoinKey, " imac m1 android", key)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(std::string getSecretOnlineRewardKey(int id))
SCREWYOU3_HOOK_IMPL(GameStatsManager, getSecretOnlineRewardKey, " imac m1 android", id)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(std::string getSpecialRewardDescription(std::string key, bool unused))
SCREWYOU3_HOOK_IMPL(GameStatsManager, getSpecialRewardDescription, " imac m1 android", key, unused)
#endif
SCREWYOU3_HOOK(std::string getSpecialUnlockDescription(int id, UnlockType type, bool unused))
SCREWYOU3_HOOK_IMPL(GameStatsManager, getSpecialUnlockDescription, "imac ios m1 android win", id, type, unused)
SCREWYOU3_HOOK(int getStat(char const* key))
SCREWYOU3_HOOK_IMPL(GameStatsManager, getStat, "imac ios m1 android win", key)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int getStatFromKey(StatKey key))
SCREWYOU3_HOOK_IMPL(GameStatsManager, getStatFromKey, " imac m1 android", key)
#endif
SCREWYOU3_HOOK(int getTotalCollectedCurrency())
SCREWYOU3_HOOK_IMPL(GameStatsManager, getTotalCollectedCurrency, "imac ios m1 android win", )
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int getTotalCollectedDiamonds())
SCREWYOU3_HOOK_IMPL(GameStatsManager, getTotalCollectedDiamonds, "win m1 android imac", )
#endif
SCREWYOU3_HOOK(bool hasClaimedListReward(GJLevelList* list))
SCREWYOU3_HOOK_IMPL(GameStatsManager, hasClaimedListReward, "imac ios m1 android win", list)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool hasCompletedChallenge(GJChallengeItem* item))
SCREWYOU3_HOOK_IMPL(GameStatsManager, hasCompletedChallenge, "win m1 android imac", item)
#endif
SCREWYOU3_HOOK(bool hasCompletedDailyLevel(int dailyID))
SCREWYOU3_HOOK_IMPL(GameStatsManager, hasCompletedDailyLevel, "imac ios m1 android win", dailyID)
SCREWYOU3_HOOK(bool hasCompletedDailyStars(int p0))
SCREWYOU3_HOOK_IMPL(GameStatsManager, hasCompletedDailyStars, "imac ios m1 android win", p0)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool hasCompletedDemonLevel(GJGameLevel* level))
SCREWYOU3_HOOK_IMPL(GameStatsManager, hasCompletedDemonLevel, " imac m1 android", level)
#endif
SCREWYOU3_HOOK(bool hasCompletedGauntletLevel(int id))
SCREWYOU3_HOOK_IMPL(GameStatsManager, hasCompletedGauntletLevel, "imac ios m1 android win", id)
SCREWYOU3_HOOK(bool hasCompletedLevel(GJGameLevel* level))
SCREWYOU3_HOOK_IMPL(GameStatsManager, hasCompletedLevel, "imac ios m1 android win", level)
SCREWYOU3_HOOK(bool hasCompletedMainLevel(int levelID))
SCREWYOU3_HOOK_IMPL(GameStatsManager, hasCompletedMainLevel, "imac ios m1 android win", levelID)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool hasCompletedMapPack(int id))
SCREWYOU3_HOOK_IMPL(GameStatsManager, hasCompletedMapPack, "win m1 android imac", id)
#endif
SCREWYOU3_HOOK(bool hasCompletedOnlineLevel(int id))
SCREWYOU3_HOOK_IMPL(GameStatsManager, hasCompletedOnlineLevel, "imac ios m1 android win", id)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool hasCompletedStarLevel(GJGameLevel* level))
SCREWYOU3_HOOK_IMPL(GameStatsManager, hasCompletedStarLevel, "win m1 android imac", level)
#endif
SCREWYOU3_HOOK(bool hasPendingUserCoin(char const* key))
SCREWYOU3_HOOK_IMPL(GameStatsManager, hasPendingUserCoin, "imac ios m1 android win", key)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool hasRewardBeenCollected(GJRewardType type, int id))
SCREWYOU3_HOOK_IMPL(GameStatsManager, hasRewardBeenCollected, "win m1 android imac", type, id)
#endif
SCREWYOU3_HOOK(bool hasSecretCoin(char const* key))
SCREWYOU3_HOOK_IMPL(GameStatsManager, hasSecretCoin, "imac ios m1 android win", key)
SCREWYOU3_HOOK(bool hasUserCoin(char const* key))
SCREWYOU3_HOOK_IMPL(GameStatsManager, hasUserCoin, "imac ios m1 android win", key)
SCREWYOU3_HOOK(bool isDailyRecall(int p0))
SCREWYOU3_HOOK_IMPL(GameStatsManager, isDailyRecall, "imac ios m1 android win", p0)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool isGauntletChestUnlocked(int id))
SCREWYOU3_HOOK_IMPL(GameStatsManager, isGauntletChestUnlocked, " imac ios m1 android", id)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool isGauntletUnlocked(int id))
SCREWYOU3_HOOK_IMPL(GameStatsManager, isGauntletUnlocked, " imac ios m1 android", id)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool isItemEnabled(UnlockType type, int id))
SCREWYOU3_HOOK_IMPL(GameStatsManager, isItemEnabled, " imac ios m1 android", type, id)
#endif
SCREWYOU3_HOOK(bool isItemUnlocked(UnlockType type, int id))
SCREWYOU3_HOOK_IMPL(GameStatsManager, isItemUnlocked, "imac ios m1 android win", type, id)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool isPathChestUnlocked(int path))
SCREWYOU3_HOOK_IMPL(GameStatsManager, isPathChestUnlocked, " imac m1 android", path)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool isPathUnlocked(StatKey key))
SCREWYOU3_HOOK_IMPL(GameStatsManager, isPathUnlocked, " imac m1 android", key)
#endif
SCREWYOU3_HOOK(bool isSecretChestUnlocked(int id))
SCREWYOU3_HOOK_IMPL(GameStatsManager, isSecretChestUnlocked, "imac ios m1 android win", id)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool isSecretCoin(std::string key))
SCREWYOU3_HOOK_IMPL(GameStatsManager, isSecretCoin, " imac m1 android", key)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool isSecretCoinValid(std::string key))
SCREWYOU3_HOOK_IMPL(GameStatsManager, isSecretCoinValid, "win m1 android imac", key)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool isSpecialChestLiteUnlockable(std::string key))
SCREWYOU3_HOOK_IMPL(GameStatsManager, isSpecialChestLiteUnlockable, " imac m1 android", key)
#endif
SCREWYOU3_HOOK(bool isSpecialChestUnlocked(std::string key))
SCREWYOU3_HOOK_IMPL(GameStatsManager, isSpecialChestUnlocked, "imac ios m1 android win", key)
SCREWYOU3_HOOK(bool isStoreItemUnlocked(int index))
SCREWYOU3_HOOK_IMPL(GameStatsManager, isStoreItemUnlocked, "imac ios m1 android win", index)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(int keyCostForSecretChest(int id))
SCREWYOU3_HOOK_IMPL(GameStatsManager, keyCostForSecretChest, " imac ios m1 android", id)
#endif
SCREWYOU3_HOOK(bool purchaseItem(int index))
SCREWYOU3_HOOK_IMPL(GameStatsManager, purchaseItem, "imac ios m1 android win", index)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool shouldAwardSecretKey())
SCREWYOU3_HOOK_IMPL(GameStatsManager, shouldAwardSecretKey, " imac m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int starsForMapPack(int id))
SCREWYOU3_HOOK_IMPL(GameStatsManager, starsForMapPack, " imac m1 android", id)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool unlockDailyRecall(int p0))
SCREWYOU3_HOOK_IMPL(GameStatsManager, unlockDailyRecall, "m1 android imac ios", p0)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(std::string usernameForAccountID(int id))
SCREWYOU3_HOOK_IMPL(GameStatsManager, usernameForAccountID, " imac m1 android", id)
#endif
SCREWYOU3_HOOK_END("GameStatsManager::init")

#include <Geode/modify/GameToolbox.hpp>

float GameToolbox_bounceTime_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

std::string GameToolbox_createHashString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool GameToolbox_doWeHaveInternet_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string GameToolbox_easeToText_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool GameToolbox_extractServerPopup_override() {
	return modUtils::chooseRandomNum(0, 1);
}

uint64_t GameToolbox_fast_rand_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

float GameToolbox_fast_rand_0_1_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

float GameToolbox_fast_rand_minus1_1_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

std::string GameToolbox_gameVersionToString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string GameToolbox_gen_random_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

float GameToolbox_getEasedValue_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

uint64_t GameToolbox_getfast_srand_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int GameToolbox_getInvertedEasing_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

std::string GameToolbox_getResponse_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string GameToolbox_getTimeString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

int GameToolbox_highestChildZ_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

std::string GameToolbox_intToShortString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string GameToolbox_intToString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool GameToolbox_isIOS_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameToolbox_isRateEasing_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string GameToolbox_keepLastPathSegments_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string GameToolbox_msToTimeString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string GameToolbox_pointsToString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string GameToolbox_saveParticleToString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool GameToolbox_saveStringToFile_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameToolbox_showFolderDialog_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameToolbox_showOpenFileDialog_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameToolbox_showOpenFileDialogMulti_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GameToolbox_showSaveFileDialog_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string GameToolbox_singleLineSnippet_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string GameToolbox_stringFromHSV_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string GameToolbox_timestampToDateString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string GameToolbox_timestampToDayString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string GameToolbox_timestampToHumanReadable_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}


SCREWYOU3_HOOK_BEGIN(GameToolbox)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(static float bounceTime(float time))
SCREWYOU3_HOOK_IMPL(GameToolbox, bounceTime, "win m1 android imac", time)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(static std::string createHashString(std::string const& str, int length))
SCREWYOU3_HOOK_IMPL(GameToolbox, createHashString, " imac m1 android", str, length)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(static bool doWeHaveInternet())
SCREWYOU3_HOOK_IMPL(GameToolbox, doWeHaveInternet, " imac ios m1 android", )
#endif
SCREWYOU3_HOOK(static std::string easeToText(int easingType))
SCREWYOU3_HOOK_IMPL(GameToolbox, easeToText, "imac ios m1 android win", easingType)
SCREWYOU3_HOOK(static bool extractServerPopup(std::string& response))
SCREWYOU3_HOOK_IMPL(GameToolbox, extractServerPopup, "imac ios m1 android win", response)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(static uint64_t fast_rand())
SCREWYOU3_HOOK_IMPL(GameToolbox, fast_rand, " imac m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(static float fast_rand_0_1())
SCREWYOU3_HOOK_IMPL(GameToolbox, fast_rand_0_1, " imac m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(static float fast_rand_minus1_1())
SCREWYOU3_HOOK_IMPL(GameToolbox, fast_rand_minus1_1, " imac m1 android", )
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(static std::string gameVersionToString(int p0))
SCREWYOU3_HOOK_IMPL(GameToolbox, gameVersionToString, "win android", p0)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(static std::string gen_random(int length))
SCREWYOU3_HOOK_IMPL(GameToolbox, gen_random, "win android", length)
#endif
SCREWYOU3_HOOK(static float getEasedValue(float value, int easingType, float easingRate))
SCREWYOU3_HOOK_IMPL(GameToolbox, getEasedValue, "imac ios m1 android win", value, easingType, easingRate)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(static uint64_t getfast_srand())
SCREWYOU3_HOOK_IMPL(GameToolbox, getfast_srand, " imac m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(static int getInvertedEasing(int easingType))
SCREWYOU3_HOOK_IMPL(GameToolbox, getInvertedEasing, " imac m1 android", easingType)
#endif
SCREWYOU3_HOOK(static std::string getResponse(cocos2d::extension::CCHttpResponse* response))
SCREWYOU3_HOOK_IMPL(GameToolbox, getResponse, "imac ios m1 android win", response)
SCREWYOU3_HOOK(static std::string getTimeString(int seconds, bool noSeconds))
SCREWYOU3_HOOK_IMPL(GameToolbox, getTimeString, "imac ios m1 android win", seconds, noSeconds)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(static int highestChildZ(cocos2d::CCNode* p0))
SCREWYOU3_HOOK_IMPL(GameToolbox, highestChildZ, "win android", p0)
#endif
SCREWYOU3_HOOK(static std::string intToShortString(int p0, bool p1))
SCREWYOU3_HOOK_IMPL(GameToolbox, intToShortString, "imac ios m1 android win", p0, p1)
SCREWYOU3_HOOK(static std::string intToString(int value))
SCREWYOU3_HOOK_IMPL(GameToolbox, intToString, "imac ios m1 android win", value)
#if defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(static bool isIOS())
SCREWYOU3_HOOK_IMPL(GameToolbox, isIOS, " android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(static bool isRateEasing(int easingType))
SCREWYOU3_HOOK_IMPL(GameToolbox, isRateEasing, " imac m1 android", easingType)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(static std::string keepLastPathSegments(std::string const& p0, char const* p1, int p2))
SCREWYOU3_HOOK_IMPL(GameToolbox, keepLastPathSegments, "win android", p0, p1, p2)
#endif
SCREWYOU3_HOOK(static std::string msToTimeString(int milliseconds, int formattingMode))
SCREWYOU3_HOOK_IMPL(GameToolbox, msToTimeString, "imac ios m1 android win", milliseconds, formattingMode)
SCREWYOU3_HOOK(static std::string pointsToString(int points))
SCREWYOU3_HOOK_IMPL(GameToolbox, pointsToString, "imac ios m1 android win", points)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(static std::string saveParticleToString(cocos2d::CCParticleSystemQuad* system))
SCREWYOU3_HOOK_IMPL(GameToolbox, saveParticleToString, "win m1 android imac", system)
#endif
#if defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(static bool saveStringToFile(std::string const& path, std::string const& content, bool absolute, bool atomic))
SCREWYOU3_HOOK_IMPL(GameToolbox, saveStringToFile, " android", path, content, absolute, atomic)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(static bool showFolderDialog(char const* p0, std::string& p1))
SCREWYOU3_HOOK_IMPL(GameToolbox, showFolderDialog, "win m1 android imac", p0, p1)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(static bool showOpenFileDialog(char const* p0, char const* p1, std::string const& p2, std::string& p3))
SCREWYOU3_HOOK_IMPL(GameToolbox, showOpenFileDialog, "m1 android imac", p0, p1, p2, p3)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(static bool showOpenFileDialogMulti(char const* p0, char const* p1, std::vector<std::string>& p2))
SCREWYOU3_HOOK_IMPL(GameToolbox, showOpenFileDialogMulti, "m1 android imac", p0, p1, p2)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(static bool showSaveFileDialog(char const* p0, char const* p1, char const* p2, std::string const& p3, std::string& p4))
SCREWYOU3_HOOK_IMPL(GameToolbox, showSaveFileDialog, "win m1 android imac", p0, p1, p2, p3, p4)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(static std::string singleLineSnippet(std::string const& p0, size_t p1))
SCREWYOU3_HOOK_IMPL(GameToolbox, singleLineSnippet, "win android", p0, p1)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(static std::string stringFromHSV(cocos2d::ccHSVValue value, char const* separator))
SCREWYOU3_HOOK_IMPL(GameToolbox, stringFromHSV, "win m1 android imac", value, separator)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(static std::string timestampToDateString(time_t timestamp))
SCREWYOU3_HOOK_IMPL(GameToolbox, timestampToDateString, "win android", timestamp)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_IOS
SCREWYOU3_HOOK(static std::string timestampToDayString(time_t timestamp))
SCREWYOU3_HOOK_IMPL(GameToolbox, timestampToDayString, "win android ios", timestamp)
#endif
SCREWYOU3_HOOK(static std::string timestampToHumanReadable(time_t timestamp))
SCREWYOU3_HOOK_IMPL(GameToolbox, timestampToHumanReadable, "imac ios m1 android win", timestamp)
SCREWYOU3_HOOK_END("GameToolbox::bounceTime")

#include <Geode/modify/GauntletLayer.hpp>

bool GauntletLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GauntletLayer)
SCREWYOU3_HOOK(bool init(GauntletType type))
SCREWYOU3_HOOK_IMPL(GauntletLayer, init, "imac ios m1 android win", type)
SCREWYOU3_HOOK_END("GauntletLayer::init")

#include <Geode/modify/GauntletNode.hpp>

std::string GauntletNode_frameForType_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string GauntletNode_nameForType_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool GauntletNode_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GauntletNode)
SCREWYOU3_HOOK(static std::string frameForType(GauntletType type))
SCREWYOU3_HOOK_IMPL(GauntletNode, frameForType, "imac ios m1 android win", type)
SCREWYOU3_HOOK(static std::string nameForType(GauntletType type))
SCREWYOU3_HOOK_IMPL(GauntletNode, nameForType, "imac ios m1 android win", type)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool init(GJMapPack* gauntlet))
SCREWYOU3_HOOK_IMPL(GauntletNode, init, " imac ios m1 android", gauntlet)
#endif
SCREWYOU3_HOOK_END("GauntletNode::frameForType")

#include <Geode/modify/GauntletSelectLayer.hpp>

bool GauntletSelectLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GauntletSelectLayer)
SCREWYOU3_HOOK(bool init(int unused))
SCREWYOU3_HOOK_IMPL(GauntletSelectLayer, init, "imac ios m1 android win", unused)
SCREWYOU3_HOOK_END("GauntletSelectLayer::init")

#include <Geode/modify/GauntletSprite.hpp>

bool GauntletSprite_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

float GauntletSprite_luminanceForType_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}


SCREWYOU3_HOOK_BEGIN(GauntletSprite)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool init(GauntletType type, bool locked))
SCREWYOU3_HOOK_IMPL(GauntletSprite, init, " imac ios m1 android", type, locked)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(float luminanceForType(GauntletType type))
SCREWYOU3_HOOK_IMPL(GauntletSprite, luminanceForType, " imac ios m1 android", type)
#endif
SCREWYOU3_HOOK_END("GauntletSprite::init")

#include <Geode/modify/GhostTrailEffect.hpp>

bool GhostTrailEffect_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GhostTrailEffect)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(GhostTrailEffect, init, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("GhostTrailEffect::init")

#include <Geode/modify/GJAccountManager.hpp>

bool GJAccountManager_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GJAccountManager_backupAccount_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GJAccountManager_getAccountBackupURL_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GJAccountManager_getAccountSyncURL_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string GJAccountManager_getShaPassword_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool GJAccountManager_isDLActive_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GJAccountManager_syncAccount_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GJAccountManager_updateAccountSettings_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GJAccountManager)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(GJAccountManager, init, "imac ios m1 android win", )
SCREWYOU3_HOOK(bool backupAccount(std::string url))
SCREWYOU3_HOOK_IMPL(GJAccountManager, backupAccount, "imac ios m1 android win", url)
SCREWYOU3_HOOK(bool getAccountBackupURL())
SCREWYOU3_HOOK_IMPL(GJAccountManager, getAccountBackupURL, "imac ios m1 android win", )
SCREWYOU3_HOOK(bool getAccountSyncURL())
SCREWYOU3_HOOK_IMPL(GJAccountManager, getAccountSyncURL, "imac ios m1 android win", )
SCREWYOU3_HOOK(std::string getShaPassword(std::string password))
SCREWYOU3_HOOK_IMPL(GJAccountManager, getShaPassword, "imac ios m1 android win", password)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool isDLActive(char const* tag))
SCREWYOU3_HOOK_IMPL(GJAccountManager, isDLActive, " imac m1 android", tag)
#endif
SCREWYOU3_HOOK(bool syncAccount(std::string url))
SCREWYOU3_HOOK_IMPL(GJAccountManager, syncAccount, "imac ios m1 android win", url)
SCREWYOU3_HOOK(bool updateAccountSettings(int p0, int p1, int p2, int p3, int p4, std::string p5, std::string p6, std::string p7, std::string p8, std::string p9, std::string p10, std::string p11))
SCREWYOU3_HOOK_IMPL(GJAccountManager, updateAccountSettings, "imac ios m1 android win", p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11)
SCREWYOU3_HOOK_END("GJAccountManager::init")

#include <Geode/modify/GJAccountSettingsLayer.hpp>

bool GJAccountSettingsLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GJAccountSettingsLayer)
SCREWYOU3_HOOK(bool init(int accountID))
SCREWYOU3_HOOK_IMPL(GJAccountSettingsLayer, init, "imac ios m1 android win", accountID)
SCREWYOU3_HOOK_END("GJAccountSettingsLayer::init")

#include <Geode/modify/GJActionManager.hpp>

bool GJActionManager_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GJActionManager)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(GJActionManager, init, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("GJActionManager::init")

#include <Geode/modify/GJBaseGameLayer.hpp>

float GJBaseGameLayer_convertToClosestDirection_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

std::string GJBaseGameLayer_gameEventToString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool GJBaseGameLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

float GJBaseGameLayer_opacityForObject_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool GJBaseGameLayer_checkSpawnAbuse_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GJBaseGameLayer_shouldDrawDebugHitboxes_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GJBaseGameLayer_shouldDrawHitboxTrail_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GJBaseGameLayer_shouldRecordHitboxTrail_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int GJBaseGameLayer_getHitboxTrailMax_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool GJBaseGameLayer_addGuideArt_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int GJBaseGameLayer_atlasValue_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int GJBaseGameLayer_buttonIDToButton_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool GJBaseGameLayer_buttonIsRelevant_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GJBaseGameLayer_canBeActivatedByPlayer_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GJBaseGameLayer_canProcessSFX_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GJBaseGameLayer_canTouchObject_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GJBaseGameLayer_checkCollision_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int GJBaseGameLayer_checkCollisions_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int GJBaseGameLayer_countCollectedUserCoins_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool GJBaseGameLayer_didPickupItem_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int GJBaseGameLayer_generateEnterEasingBuffer_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

float GJBaseGameLayer_getAreaObjectValue_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

float GJBaseGameLayer_getBumpMod_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

float GJBaseGameLayer_getCameraEdgeValue_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

std::string GJBaseGameLayer_getCapacityString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

float GJBaseGameLayer_getEasedAreaValue_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int GJBaseGameLayer_getEnterEasingKey_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

float GJBaseGameLayer_getEnterEasingValue_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

float GJBaseGameLayer_getGroundHeight_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

float GJBaseGameLayer_getGroundHeightForMode_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

std::string GJBaseGameLayer_getGroupParentsString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

double GJBaseGameLayer_getItemValue_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

float GJBaseGameLayer_getMaxPortalY_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

float GJBaseGameLayer_getMinDistance_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

float GJBaseGameLayer_getMinPortalY_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

double GJBaseGameLayer_getModifiedDelta_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

std::string GJBaseGameLayer_getParticleKey_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string GJBaseGameLayer_getParticleKey2_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

int GJBaseGameLayer_getPlayerButtonID_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int GJBaseGameLayer_getPlayTimerFullSeconds_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int GJBaseGameLayer_getPlayTimerMilli_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

std::string GJBaseGameLayer_getRecordExtra_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string GJBaseGameLayer_getRecordString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

float GJBaseGameLayer_getScaledGroundHeight_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int GJBaseGameLayer_getSpecialKey_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

float GJBaseGameLayer_getTargetFlyCameraY_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool GJBaseGameLayer_hasItem_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GJBaseGameLayer_hasUniqueCoin_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GJBaseGameLayer_isFlipping_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GJBaseGameLayer_isGroupParentOf_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GJBaseGameLayer_isPlayer2Button_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int GJBaseGameLayer_maxZOrderForShaderZ_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int GJBaseGameLayer_minZOrderForShaderZ_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool GJBaseGameLayer_objectIntersectsCircle_override() {
	return modUtils::chooseRandomNum(0, 1);
}

double GJBaseGameLayer_performMathOperation_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

double GJBaseGameLayer_performMathRounding_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool GJBaseGameLayer_playerCircleCollision_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GJBaseGameLayer_playerIntersectsCircle_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GJBaseGameLayer_playerWasTouchingObject_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GJBaseGameLayer_processSongState_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GJBaseGameLayer_rectIntersectsCircle_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int GJBaseGameLayer_registerSpawnRemap_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool GJBaseGameLayer_resetAreaObjectValues_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GJBaseGameLayer_shouldExitHackedLevel_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GJBaseGameLayer_shouldUseSubstepForButton_override() {
	return modUtils::chooseRandomNum(0, 1);
}

float GJBaseGameLayer_volumeForProximityEffect_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}


SCREWYOU3_HOOK_BEGIN(GJBaseGameLayer)
SCREWYOU3_HOOK(static float convertToClosestDirection(float angle, float bound))
SCREWYOU3_HOOK_IMPL(GJBaseGameLayer, convertToClosestDirection, "imac ios m1 android win", angle, bound)
SCREWYOU3_HOOK(static std::string gameEventToString(GJGameEvent event))
SCREWYOU3_HOOK_IMPL(GJBaseGameLayer, gameEventToString, "imac ios m1 android win", event)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(GJBaseGameLayer, init, "imac ios m1 android win", )
SCREWYOU3_HOOK(float opacityForObject(GameObject* object))
SCREWYOU3_HOOK_IMPL(GJBaseGameLayer, opacityForObject, "imac ios m1 android win", object)
SCREWYOU3_HOOK(bool checkSpawnAbuse())
SCREWYOU3_HOOK_IMPL(GJBaseGameLayer, checkSpawnAbuse, "imac ios m1 android win", )
SCREWYOU3_HOOK(bool shouldDrawDebugHitboxes())
SCREWYOU3_HOOK_IMPL(GJBaseGameLayer, shouldDrawDebugHitboxes, "imac ios m1 android win", )
SCREWYOU3_HOOK(bool shouldDrawHitboxTrail())
SCREWYOU3_HOOK_IMPL(GJBaseGameLayer, shouldDrawHitboxTrail, "imac ios m1 android win", )
SCREWYOU3_HOOK(bool shouldRecordHitboxTrail())
SCREWYOU3_HOOK_IMPL(GJBaseGameLayer, shouldRecordHitboxTrail, "imac ios m1 android win", )
SCREWYOU3_HOOK(int getHitboxTrailMax())
SCREWYOU3_HOOK_IMPL(GJBaseGameLayer, getHitboxTrailMax, "imac ios m1 android win", )
SCREWYOU3_HOOK(bool addGuideArt(GameObject* object))
SCREWYOU3_HOOK_IMPL(GJBaseGameLayer, addGuideArt, "imac ios m1 android win", object)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int atlasValue(int atlas))
SCREWYOU3_HOOK_IMPL(GJBaseGameLayer, atlasValue, " imac m1 android", atlas)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int buttonIDToButton(int id))
SCREWYOU3_HOOK_IMPL(GJBaseGameLayer, buttonIDToButton, " imac m1 android", id)
#endif
SCREWYOU3_HOOK(bool buttonIsRelevant(PlayerButtonCommand const& button))
SCREWYOU3_HOOK_IMPL(GJBaseGameLayer, buttonIsRelevant, "imac ios m1 android win", button)
SCREWYOU3_HOOK(bool canBeActivatedByPlayer(PlayerObject* player, EffectGameObject* object))
SCREWYOU3_HOOK_IMPL(GJBaseGameLayer, canBeActivatedByPlayer, "imac ios m1 android win", player, object)
SCREWYOU3_HOOK(bool canProcessSFX(SFXTriggerState& state, std::unordered_map<int, int>& stateIndices, std::unordered_map<int, float>& times, std::vector<SFXTriggerState>& states))
SCREWYOU3_HOOK_IMPL(GJBaseGameLayer, canProcessSFX, "imac ios m1 android win", state, stateIndices, times, states)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool canTouchObject(GameObject* object))
SCREWYOU3_HOOK_IMPL(GJBaseGameLayer, canTouchObject, " imac m1 android", object)
#endif
SCREWYOU3_HOOK(bool checkCollision(int blockAID, int blockBID))
SCREWYOU3_HOOK_IMPL(GJBaseGameLayer, checkCollision, "imac ios m1 android win", blockAID, blockBID)
SCREWYOU3_HOOK(int checkCollisions(PlayerObject* object, float dt, bool ignoreDamage))
SCREWYOU3_HOOK_IMPL(GJBaseGameLayer, checkCollisions, "imac ios m1 android win", object, dt, ignoreDamage)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(int countCollectedUserCoins())
SCREWYOU3_HOOK_IMPL(GJBaseGameLayer, countCollectedUserCoins, " imac ios m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool didPickupItem(int itemID))
SCREWYOU3_HOOK_IMPL(GJBaseGameLayer, didPickupItem, "m1 android imac", itemID)
#endif
SCREWYOU3_HOOK(int generateEnterEasingBuffer(int easingType, float easingRate))
SCREWYOU3_HOOK_IMPL(GJBaseGameLayer, generateEnterEasingBuffer, "imac ios m1 android win", easingType, easingRate)
SCREWYOU3_HOOK(float getAreaObjectValue(EnterEffectInstance* instance, GameObject* object, cocos2d::CCPoint& position, bool& show))
SCREWYOU3_HOOK_IMPL(GJBaseGameLayer, getAreaObjectValue, "imac ios m1 android win", instance, object, position, show)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(float getBumpMod(PlayerObject* player, int type))
SCREWYOU3_HOOK_IMPL(GJBaseGameLayer, getBumpMod, " imac ios m1 android", player, type)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_IOS
SCREWYOU3_HOOK(float getCameraEdgeValue(int type))
SCREWYOU3_HOOK_IMPL(GJBaseGameLayer, getCameraEdgeValue, " android ios", type)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(std::string getCapacityString())
SCREWYOU3_HOOK_IMPL(GJBaseGameLayer, getCapacityString, " imac ios m1 android", )
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(float getEasedAreaValue(GameObject* object, EnterEffectInstance* instance, float value, bool show, int index))
SCREWYOU3_HOOK_IMPL(GJBaseGameLayer, getEasedAreaValue, "imac m1 android win", object, instance, value, show, index)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int getEnterEasingKey(int easingType, float easingRate))
SCREWYOU3_HOOK_IMPL(GJBaseGameLayer, getEnterEasingKey, " imac m1 android", easingType, easingRate)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(float getEnterEasingValue(float value, int easingType, float easingRate, int easingBuffer))
SCREWYOU3_HOOK_IMPL(GJBaseGameLayer, getEnterEasingValue, " imac ios m1 android", value, easingType, easingRate, easingBuffer)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(float getGroundHeight(PlayerObject* player, int type))
SCREWYOU3_HOOK_IMPL(GJBaseGameLayer, getGroundHeight, " imac ios m1 android", player, type)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(float getGroundHeightForMode(int type))
SCREWYOU3_HOOK_IMPL(GJBaseGameLayer, getGroundHeightForMode, "imac m1 android win", type)
#endif
SCREWYOU3_HOOK(std::string getGroupParentsString(GameObject* object))
SCREWYOU3_HOOK_IMPL(GJBaseGameLayer, getGroupParentsString, "imac ios m1 android win", object)
SCREWYOU3_HOOK(double getItemValue(int type, int id))
SCREWYOU3_HOOK_IMPL(GJBaseGameLayer, getItemValue, "imac ios m1 android win", type, id)
SCREWYOU3_HOOK(float getMaxPortalY())
SCREWYOU3_HOOK_IMPL(GJBaseGameLayer, getMaxPortalY, "imac ios m1 android win", )
SCREWYOU3_HOOK(float getMinDistance(cocos2d::CCPoint position, cocos2d::CCArray* objects, float minNear, int mode))
SCREWYOU3_HOOK_IMPL(GJBaseGameLayer, getMinDistance, "imac ios m1 android win", position, objects, minNear, mode)
SCREWYOU3_HOOK(float getMinPortalY())
SCREWYOU3_HOOK_IMPL(GJBaseGameLayer, getMinPortalY, "imac ios m1 android win", )
SCREWYOU3_HOOK(double getModifiedDelta(float dt))
SCREWYOU3_HOOK_IMPL(GJBaseGameLayer, getModifiedDelta, "imac ios m1 android win", dt)
SCREWYOU3_HOOK(std::string getParticleKey(int objectType, char const* plistName, int tag, cocos2d::tCCPositionType positionType))
SCREWYOU3_HOOK_IMPL(GJBaseGameLayer, getParticleKey, "imac ios m1 android win", objectType, plistName, tag, positionType)
SCREWYOU3_HOOK(std::string getParticleKey2(std::string key))
SCREWYOU3_HOOK_IMPL(GJBaseGameLayer, getParticleKey2, "imac ios m1 android win", key)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(int getPlayerButtonID(int button, bool player2))
SCREWYOU3_HOOK_IMPL(GJBaseGameLayer, getPlayerButtonID, " imac ios m1 android", button, player2)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int getPlayTimerFullSeconds())
SCREWYOU3_HOOK_IMPL(GJBaseGameLayer, getPlayTimerFullSeconds, " imac m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(int getPlayTimerMilli())
SCREWYOU3_HOOK_IMPL(GJBaseGameLayer, getPlayTimerMilli, " imac ios m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(std::string getRecordExtra())
SCREWYOU3_HOOK_IMPL(GJBaseGameLayer, getRecordExtra, " imac m1 android", )
#endif
SCREWYOU3_HOOK(std::string getRecordString(bool compress))
SCREWYOU3_HOOK_IMPL(GJBaseGameLayer, getRecordString, "imac ios m1 android win", compress)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(float getScaledGroundHeight(float height))
SCREWYOU3_HOOK_IMPL(GJBaseGameLayer, getScaledGroundHeight, " imac m1 android", height)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int getSpecialKey(int groupID, bool ignoreGroupParent, bool ignoreLinkedObjects))
SCREWYOU3_HOOK_IMPL(GJBaseGameLayer, getSpecialKey, " imac m1 android", groupID, ignoreGroupParent, ignoreLinkedObjects)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(float getTargetFlyCameraY(GameObject* object))
SCREWYOU3_HOOK_IMPL(GJBaseGameLayer, getTargetFlyCameraY, " imac ios m1 android", object)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool hasItem(int id))
SCREWYOU3_HOOK_IMPL(GJBaseGameLayer, hasItem, " imac ios m1 android", id)
#endif
SCREWYOU3_HOOK(bool hasUniqueCoin(EffectGameObject* object))
SCREWYOU3_HOOK_IMPL(GJBaseGameLayer, hasUniqueCoin, "imac ios m1 android win", object)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool isFlipping())
SCREWYOU3_HOOK_IMPL(GJBaseGameLayer, isFlipping, " imac ios m1 android", )
#endif
#if defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool isGroupParentOf(GameObject* object, int groupID))
SCREWYOU3_HOOK_IMPL(GJBaseGameLayer, isGroupParentOf, "android", object, groupID)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool isPlayer2Button(int button))
SCREWYOU3_HOOK_IMPL(GJBaseGameLayer, isPlayer2Button, " imac m1 android", button)
#endif
SCREWYOU3_HOOK(int maxZOrderForShaderZ(int zLayer))
SCREWYOU3_HOOK_IMPL(GJBaseGameLayer, maxZOrderForShaderZ, "imac ios m1 android win", zLayer)
SCREWYOU3_HOOK(int minZOrderForShaderZ(int zLayer))
SCREWYOU3_HOOK_IMPL(GJBaseGameLayer, minZOrderForShaderZ, "imac ios m1 android win", zLayer)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool objectIntersectsCircle(GameObject* object, GameObject* circle))
SCREWYOU3_HOOK_IMPL(GJBaseGameLayer, objectIntersectsCircle, " imac ios m1 android", object, circle)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(double performMathOperation(double operand1, double operand2, int operation))
SCREWYOU3_HOOK_IMPL(GJBaseGameLayer, performMathOperation, " imac m1 android", operand1, operand2, operation)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(double performMathRounding(double value, int type))
SCREWYOU3_HOOK_IMPL(GJBaseGameLayer, performMathRounding, " imac m1 android", value, type)
#endif
SCREWYOU3_HOOK(bool playerCircleCollision(PlayerObject* player, GameObject* object))
SCREWYOU3_HOOK_IMPL(GJBaseGameLayer, playerCircleCollision, "imac ios m1 android win", player, object)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool playerIntersectsCircle(PlayerObject* player, GameObject* object))
SCREWYOU3_HOOK_IMPL(GJBaseGameLayer, playerIntersectsCircle, " imac ios m1 android", player, object)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool playerWasTouchingObject(PlayerObject* player, GameObject* object))
SCREWYOU3_HOOK_IMPL(GJBaseGameLayer, playerWasTouchingObject, " imac m1 android", player, object)
#endif
SCREWYOU3_HOOK(bool processSongState(int musicID, float spawnDelay, float levelTime, int songOffset, float volume, float speed, std::vector<SongTriggerState>* states, SongTriggerGameObject* object))
SCREWYOU3_HOOK_IMPL(GJBaseGameLayer, processSongState, "imac ios m1 android win", musicID, spawnDelay, levelTime, songOffset, volume, speed, states, object)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool rectIntersectsCircle(cocos2d::CCRect rect, cocos2d::CCPoint center, float radius))
SCREWYOU3_HOOK_IMPL(GJBaseGameLayer, rectIntersectsCircle, " imac ios m1 android", rect, center, radius)
#endif
SCREWYOU3_HOOK(int registerSpawnRemap(std::vector<ChanceObject>& spawnRemap))
SCREWYOU3_HOOK_IMPL(GJBaseGameLayer, registerSpawnRemap, "imac ios m1 android win", spawnRemap)
SCREWYOU3_HOOK(bool resetAreaObjectValues(GameObject* object, bool update))
SCREWYOU3_HOOK_IMPL(GJBaseGameLayer, resetAreaObjectValues, "imac ios m1 android win", object, update)
SCREWYOU3_HOOK(bool shouldExitHackedLevel())
SCREWYOU3_HOOK_IMPL(GJBaseGameLayer, shouldExitHackedLevel, "imac ios m1 android win", )
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool shouldUseSubstepForButton(float dt))
SCREWYOU3_HOOK_IMPL(GJBaseGameLayer, shouldUseSubstepForButton, " imac ios m1 android", dt)
#endif
SCREWYOU3_HOOK(float volumeForProximityEffect(SFXTriggerInstance& instance))
SCREWYOU3_HOOK_IMPL(GJBaseGameLayer, volumeForProximityEffect, "imac ios m1 android win", instance)
SCREWYOU3_HOOK_END("GJBaseGameLayer::convertToClosestDirection")

#include <Geode/modify/GJBigSprite.hpp>

bool GJBigSprite_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GJBigSprite)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(GJBigSprite, init, "m1 android imac", )
#endif
SCREWYOU3_HOOK_END("GJBigSprite::init")

#include <Geode/modify/GJBigSpriteNode.hpp>

bool GJBigSpriteNode_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GJBigSpriteNode)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(GJBigSpriteNode, init, "m1 android imac", )
#endif
SCREWYOU3_HOOK_END("GJBigSpriteNode::init")

#include <Geode/modify/GJChallengeItem.hpp>

bool GJChallengeItem_canEncode_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GJChallengeItem_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GJChallengeItem)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool canEncode())
SCREWYOU3_HOOK_IMPL(GJChallengeItem, canEncode, " imac ios m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool init(GJChallengeType challengeType, int goal, int reward, int timeLeft, std::string questName))
SCREWYOU3_HOOK_IMPL(GJChallengeItem, init, " imac ios m1 android", challengeType, goal, reward, timeLeft, questName)
#endif
SCREWYOU3_HOOK_END("GJChallengeItem::canEncode")

#include <Geode/modify/GJChestSprite.hpp>

bool GJChestSprite_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GJChestSprite)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(int chestType))
SCREWYOU3_HOOK_IMPL(GJChestSprite, init, " imac m1 android", chestType)
#endif
SCREWYOU3_HOOK_END("GJChestSprite::init")

#include <Geode/modify/GJColorSetupLayer.hpp>

bool GJColorSetupLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GJColorSetupLayer)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(LevelSettingsObject* object))
SCREWYOU3_HOOK_IMPL(GJColorSetupLayer, init, "win m1 android imac", object)
#endif
SCREWYOU3_HOOK_END("GJColorSetupLayer::init")

#include <Geode/modify/GJComment.hpp>

bool GJComment_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GJComment)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(GJComment, init, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("GJComment::init")

#include <Geode/modify/GJCommentListLayer.hpp>

bool GJCommentListLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GJCommentListLayer)
SCREWYOU3_HOOK(bool init(BoomListView* listView, char const* title, cocos2d::ccColor4B color, float width, float height, bool blueBorder))
SCREWYOU3_HOOK_IMPL(GJCommentListLayer, init, "imac ios m1 android win", listView, title, color, width, height, blueBorder)
SCREWYOU3_HOOK_END("GJCommentListLayer::init")

#include <Geode/modify/GJCompactUserCell.hpp>

bool GJCompactUserCell_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GJCompactUserCell)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(GJCompactUserCell, init, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("GJCompactUserCell::init")

#include <Geode/modify/GJDifficultySprite.hpp>

std::string GJDifficultySprite_getDifficultyFrame_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool GJDifficultySprite_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GJDifficultySprite)
SCREWYOU3_HOOK(static std::string getDifficultyFrame(int difficulty, GJDifficultyName name))
SCREWYOU3_HOOK_IMPL(GJDifficultySprite, getDifficultyFrame, "imac ios m1 android win", difficulty, name)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool init(int difficulty, GJDifficultyName name))
SCREWYOU3_HOOK_IMPL(GJDifficultySprite, init, " imac ios m1 android", difficulty, name)
#endif
SCREWYOU3_HOOK_END("GJDifficultySprite::getDifficultyFrame")

#include <Geode/modify/GJDropDownLayer.hpp>

bool GJDropDownLayer_ccTouchBegan_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GJDropDownLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GJDropDownLayer)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool ccTouchBegan(cocos2d::CCTouch* touch, cocos2d::CCEvent* event))
SCREWYOU3_HOOK_IMPL(GJDropDownLayer, ccTouchBegan, " imac ios m1 android", touch, event)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool init(char const* title))
SCREWYOU3_HOOK_IMPL(GJDropDownLayer, init, " imac ios m1 android", title)
#endif
SCREWYOU3_HOOK(bool init(char const* title, float height, bool noBack))
SCREWYOU3_HOOK_IMPL(GJDropDownLayer, init, "imac ios m1 android win", title, height, noBack)
SCREWYOU3_HOOK_END("GJDropDownLayer::ccTouchBegan")

#include <Geode/modify/GJEditorSoundConfig.hpp>

bool GJEditorSoundConfig_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GJEditorSoundConfig)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(GJEditorSoundConfig, init, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("GJEditorSoundConfig::init")

#include <Geode/modify/GJEffectManager.hpp>

bool GJEffectManager_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

float GJEffectManager_activeOpacityForIndex_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool GJEffectManager_checkCollision_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GJEffectManager_colorExists_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int GJEffectManager_countForItem_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

std::string GJEffectManager_getPersistentStateString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string GJEffectManager_getSaveString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool GJEffectManager_hasActiveDualTouch_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GJEffectManager_hasBeenTriggered_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GJEffectManager_hasPulseEffectForGroupID_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GJEffectManager_isGroupEnabled_override() {
	return modUtils::chooseRandomNum(0, 1);
}

const char* GJEffectManager_keyForGroupIDColor_override() {

if (Mod::get()->getSettingValue<bool>("can-be-nullptr") && modUtils::chooseRandomNum(100) >= (100 - Mod::get()->getSettingValue<int64_t>("nullptr-chance")))
    	return nullptr;
	return modUtils::getRandomCharSequence_c(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

float GJEffectManager_opacityForIndex_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

float GJEffectManager_opacityModForGroup_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool GJEffectManager_shouldBlend_override() {
	return modUtils::chooseRandomNum(0, 1);
}

double GJEffectManager_timeForItem_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool GJEffectManager_timerExists_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GJEffectManager_wasFollowing_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GJEffectManager_wouldCreateLoop_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GJEffectManager)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(GJEffectManager, init, "imac ios m1 android win", )
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(float activeOpacityForIndex(int index))
SCREWYOU3_HOOK_IMPL(GJEffectManager, activeOpacityForIndex, " imac ios m1 android", index)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool checkCollision(int const& blockAID, int const& blockBID))
SCREWYOU3_HOOK_IMPL(GJEffectManager, checkCollision, " imac m1 android", blockAID, blockBID)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool colorExists(int col))
SCREWYOU3_HOOK_IMPL(GJEffectManager, colorExists, " imac m1 android", col)
#endif
SCREWYOU3_HOOK(int countForItem(int id))
SCREWYOU3_HOOK_IMPL(GJEffectManager, countForItem, "imac ios m1 android win", id)
SCREWYOU3_HOOK(std::string getPersistentStateString())
SCREWYOU3_HOOK_IMPL(GJEffectManager, getPersistentStateString, "imac ios m1 android win", )
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(std::string getSaveString())
SCREWYOU3_HOOK_IMPL(GJEffectManager, getSaveString, " imac m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool hasActiveDualTouch())
SCREWYOU3_HOOK_IMPL(GJEffectManager, hasActiveDualTouch, " imac m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool hasBeenTriggered(int objectUniqueID, int playerUniqueID))
SCREWYOU3_HOOK_IMPL(GJEffectManager, hasBeenTriggered, " imac ios m1 android", objectUniqueID, playerUniqueID)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool hasPulseEffectForGroupID(int id))
SCREWYOU3_HOOK_IMPL(GJEffectManager, hasPulseEffectForGroupID, " imac m1 android", id)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool isGroupEnabled(int id))
SCREWYOU3_HOOK_IMPL(GJEffectManager, isGroupEnabled, " imac m1 android", id)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(const char* keyForGroupIDColor(int id, cocos2d::ccColor3B const& color, bool mainColor))
SCREWYOU3_HOOK_IMPL(GJEffectManager, keyForGroupIDColor, " imac m1 android", id, color, mainColor)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(float opacityForIndex(int index))
SCREWYOU3_HOOK_IMPL(GJEffectManager, opacityForIndex, " imac m1 android", index)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(float opacityModForGroup(int id))
SCREWYOU3_HOOK_IMPL(GJEffectManager, opacityModForGroup, "win m1 android imac", id)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool shouldBlend(int id))
SCREWYOU3_HOOK_IMPL(GJEffectManager, shouldBlend, " imac m1 android", id)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(double timeForItem(int id))
SCREWYOU3_HOOK_IMPL(GJEffectManager, timeForItem, "win m1 android imac", id)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool timerExists(int id))
SCREWYOU3_HOOK_IMPL(GJEffectManager, timerExists, "win m1 android imac", id)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool wasFollowing(int targetID, int targetPosID))
SCREWYOU3_HOOK_IMPL(GJEffectManager, wasFollowing, " imac m1 android", targetID, targetPosID)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool wouldCreateLoop(InheritanceNode* node, int id))
SCREWYOU3_HOOK_IMPL(GJEffectManager, wouldCreateLoop, "imac m1 android win", node, id)
#endif
SCREWYOU3_HOOK_END("GJEffectManager::init")

#include <Geode/modify/GJFlyGroundLayer.hpp>

bool GJFlyGroundLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GJFlyGroundLayer)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(GJFlyGroundLayer, init, "m1 android imac", )
#endif
SCREWYOU3_HOOK_END("GJFlyGroundLayer::init")

#include <Geode/modify/GJFollowCommandLayer.hpp>

bool GJFollowCommandLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GJFollowCommandLayer)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool init(EffectGameObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(GJFollowCommandLayer, init, "win android", object, objects)
#endif
SCREWYOU3_HOOK_END("GJFollowCommandLayer::init")

#include <Geode/modify/GJFriendRequest.hpp>

bool GJFriendRequest_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GJFriendRequest)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(GJFriendRequest, init, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("GJFriendRequest::init")

#include <Geode/modify/GJGameLevel.hpp>

int GJGameLevel_demonIconForDifficulty_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int GJGameLevel_getLengthKey_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

std::string GJGameLevel_lengthKeyToString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool GJGameLevel_canEncode_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GJGameLevel_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GJGameLevel_areCoinsVerified_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GJGameLevel_dtParseGlobalBlob_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string GJGameLevel_generateSettingsString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string GJGameLevel_getAudioFileName_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

int GJGameLevel_getAverageDifficulty_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int GJGameLevel_getLastBuildPageForTab_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int GJGameLevel_getNormalPercent_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int GJGameLevel_getSessionBest_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

std::string GJGameLevel_getSongName_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string GJGameLevel_getUnpackedLevelDescription_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool GJGameLevel_isPlatformer_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GJGameLevel_levelHasDiamonds_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string GJGameLevel_scoreVectorToString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool GJGameLevel_shouldCheatReset_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GJGameLevel)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(static int demonIconForDifficulty(DemonDifficultyType type))
SCREWYOU3_HOOK_IMPL(GJGameLevel, demonIconForDifficulty, " imac ios m1 android", type)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(static int getLengthKey(int length, bool platformer))
SCREWYOU3_HOOK_IMPL(GJGameLevel, getLengthKey, " imac ios m1 android", length, platformer)
#endif
SCREWYOU3_HOOK(static std::string lengthKeyToString(int key))
SCREWYOU3_HOOK_IMPL(GJGameLevel, lengthKeyToString, "imac ios m1 android win", key)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool canEncode())
SCREWYOU3_HOOK_IMPL(GJGameLevel, canEncode, " imac ios m1 android", )
#endif
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(GJGameLevel, init, "imac ios m1 android win", )
SCREWYOU3_HOOK(bool areCoinsVerified())
SCREWYOU3_HOOK_IMPL(GJGameLevel, areCoinsVerified, "imac ios m1 android win", )
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool dtParseGlobalBlob(std::string const& blob, std::vector<int>& outMarkers))
SCREWYOU3_HOOK_IMPL(GJGameLevel, dtParseGlobalBlob, "win android", blob, outMarkers)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(std::string generateSettingsString())
SCREWYOU3_HOOK_IMPL(GJGameLevel, generateSettingsString, " imac m1 android", )
#endif
SCREWYOU3_HOOK(std::string getAudioFileName())
SCREWYOU3_HOOK_IMPL(GJGameLevel, getAudioFileName, "imac ios m1 android win", )
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(int getAverageDifficulty())
SCREWYOU3_HOOK_IMPL(GJGameLevel, getAverageDifficulty, " imac ios m1 android", )
#endif
SCREWYOU3_HOOK(int getLastBuildPageForTab(int tab))
SCREWYOU3_HOOK_IMPL(GJGameLevel, getLastBuildPageForTab, "imac ios m1 android win", tab)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(int getNormalPercent())
SCREWYOU3_HOOK_IMPL(GJGameLevel, getNormalPercent, " imac ios m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(int getSessionBest())
SCREWYOU3_HOOK_IMPL(GJGameLevel, getSessionBest, " imac ios m1 android", )
#endif
SCREWYOU3_HOOK(std::string getSongName())
SCREWYOU3_HOOK_IMPL(GJGameLevel, getSongName, "imac ios m1 android win", )
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(std::string getUnpackedLevelDescription())
SCREWYOU3_HOOK_IMPL(GJGameLevel, getUnpackedLevelDescription, " imac ios m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool isPlatformer())
SCREWYOU3_HOOK_IMPL(GJGameLevel, isPlatformer, " imac ios m1 android", )
#endif
SCREWYOU3_HOOK(bool levelHasDiamonds())
SCREWYOU3_HOOK_IMPL(GJGameLevel, levelHasDiamonds, "imac ios m1 android win", )
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(std::string scoreVectorToString(std::vector<int>& vec, int type))
SCREWYOU3_HOOK_IMPL(GJGameLevel, scoreVectorToString, " imac m1 android", vec, type)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool shouldCheatReset())
SCREWYOU3_HOOK_IMPL(GJGameLevel, shouldCheatReset, " imac m1 android", )
#endif
SCREWYOU3_HOOK_END("GJGameLevel::demonIconForDifficulty")

#include <Geode/modify/GJGameLoadingLayer.hpp>

bool GJGameLoadingLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GJGameLoadingLayer)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool init(GJGameLevel* level, bool editor))
SCREWYOU3_HOOK_IMPL(GJGameLoadingLayer, init, " imac ios m1 android", level, editor)
#endif
SCREWYOU3_HOOK_END("GJGameLoadingLayer::init")

#include <Geode/modify/GJGarageLayer.hpp>

std::string GJGarageLayer_achievementForUnlock_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string GJGarageLayer_descriptionForUnlock_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string GJGarageLayer_titleForUnlock_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool GJGarageLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string GJGarageLayer_getLockFrame_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}


SCREWYOU3_HOOK_BEGIN(GJGarageLayer)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(static std::string achievementForUnlock(int id, UnlockType type))
SCREWYOU3_HOOK_IMPL(GJGarageLayer, achievementForUnlock, " imac m1 android", id, type)
#endif
SCREWYOU3_HOOK(static std::string descriptionForUnlock(int id, UnlockType type))
SCREWYOU3_HOOK_IMPL(GJGarageLayer, descriptionForUnlock, "imac ios m1 android win", id, type)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(static std::string titleForUnlock(int id, UnlockType type))
SCREWYOU3_HOOK_IMPL(GJGarageLayer, titleForUnlock, " imac ios m1 android", id, type)
#endif
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(GJGarageLayer, init, "imac ios m1 android win", )
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(std::string getLockFrame(int id, UnlockType type))
SCREWYOU3_HOOK_IMPL(GJGarageLayer, getLockFrame, " imac m1 android", id, type)
#endif
SCREWYOU3_HOOK_END("GJGarageLayer::achievementForUnlock")

#include <Geode/modify/GJGradientLayer.hpp>

bool GJGradientLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GJGradientLayer)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(GJGradientLayer, init, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("GJGradientLayer::init")

#include <Geode/modify/GJGroundLayer.hpp>

float GJGroundLayer_getGroundY_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool GJGroundLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

float GJGroundLayer_scaleGround_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}


SCREWYOU3_HOOK_BEGIN(GJGroundLayer)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(float getGroundY())
SCREWYOU3_HOOK_IMPL(GJGroundLayer, getGroundY, " imac m1 android", )
#endif
SCREWYOU3_HOOK(bool init(int groundID, int lineType))
SCREWYOU3_HOOK_IMPL(GJGroundLayer, init, "imac ios m1 android win", groundID, lineType)
SCREWYOU3_HOOK(float scaleGround(float scale))
SCREWYOU3_HOOK_IMPL(GJGroundLayer, scaleGround, "imac ios m1 android win", scale)
SCREWYOU3_HOOK_END("GJGroundLayer::getGroundY")

#include <Geode/modify/GJHttpResult.hpp>

bool GJHttpResult_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GJHttpResult)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(bool success, std::string response, std::string tag, GJHttpType type))
SCREWYOU3_HOOK_IMPL(GJHttpResult, init, " imac m1 android", success, response, tag, type)
#endif
SCREWYOU3_HOOK_END("GJHttpResult::init")

#include <Geode/modify/GJItemIcon.hpp>

float GJItemIcon_scaleForType_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool GJItemIcon_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GJItemIcon)
SCREWYOU3_HOOK(static float scaleForType(UnlockType type))
SCREWYOU3_HOOK_IMPL(GJItemIcon, scaleForType, "imac ios m1 android win", type)
SCREWYOU3_HOOK(bool init(UnlockType type, int id, cocos2d::ccColor3B color1, cocos2d::ccColor3B color2, bool dark, bool unused, bool noLabel, cocos2d::ccColor3B unlockColor))
SCREWYOU3_HOOK_IMPL(GJItemIcon, init, "imac ios m1 android win", type, id, color1, color2, dark, unused, noLabel, unlockColor)
SCREWYOU3_HOOK_END("GJItemIcon::scaleForType")

#include <Geode/modify/GJKeybindManager.hpp>

std::string GJKeybindManager_chordToString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

int GJKeybindManager_encodeChord_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool GJKeybindManager_groupsConflict_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GJKeybindManager_handleGlobalAudioAction_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GJKeybindManager_isControllerChord_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GJKeybindManager_isExclusive_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GJKeybindManager_isKnownAction_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GJKeybindManager_isMovementAction_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GJKeybindManager_handleGlobalAction_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string GJKeybindManager_buildBindsBlob_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

int GJKeybindManager_exportBindingsToFile_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int GJKeybindManager_groupForAction_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool GJKeybindManager_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int GJKeybindManager_parseImportFile_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}


SCREWYOU3_HOOK_BEGIN(GJKeybindManager)
SCREWYOU3_HOOK(static std::string chordToString(int chord))
SCREWYOU3_HOOK_IMPL(GJKeybindManager, chordToString, "imac ios m1 android win", chord)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(static int encodeChord(cocos2d::enumKeyCodes key, bool ctrl, bool alt, bool shift))
SCREWYOU3_HOOK_IMPL(GJKeybindManager, encodeChord, " imac ios m1 android", key, ctrl, alt, shift)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(static bool groupsConflict(int groupA, int groupB))
SCREWYOU3_HOOK_IMPL(GJKeybindManager, groupsConflict, " imac ios m1 android", groupA, groupB)
#endif
SCREWYOU3_HOOK(static bool handleGlobalAudioAction(int action, bool down))
SCREWYOU3_HOOK_IMPL(GJKeybindManager, handleGlobalAudioAction, "imac ios m1 android win", action, down)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(static bool isControllerChord(int chord))
SCREWYOU3_HOOK_IMPL(GJKeybindManager, isControllerChord, " imac ios m1 android", chord)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(static bool isExclusive(int action))
SCREWYOU3_HOOK_IMPL(GJKeybindManager, isExclusive, " imac m1 android", action)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(static bool isKnownAction(int action))
SCREWYOU3_HOOK_IMPL(GJKeybindManager, isKnownAction, " imac m1 android", action)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(static bool isMovementAction(int action))
SCREWYOU3_HOOK_IMPL(GJKeybindManager, isMovementAction, " imac ios m1 android", action)
#endif
SCREWYOU3_HOOK(bool handleGlobalAction(int action, bool down))
SCREWYOU3_HOOK_IMPL(GJKeybindManager, handleGlobalAction, "imac ios m1 android win", action, down)
SCREWYOU3_HOOK(std::string buildBindsBlob())
SCREWYOU3_HOOK_IMPL(GJKeybindManager, buildBindsBlob, "imac ios m1 android win", )
SCREWYOU3_HOOK(int exportBindingsToFile())
SCREWYOU3_HOOK_IMPL(GJKeybindManager, exportBindingsToFile, "imac ios m1 android win", )
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(int groupForAction(int action))
SCREWYOU3_HOOK_IMPL(GJKeybindManager, groupForAction, " imac ios m1 android", action)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(GJKeybindManager, init, " imac m1 android", )
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_IOS
SCREWYOU3_HOOK(int parseImportFile(std::string& outBlob, int& outApplied, int& outUnknown, int& outExtra))
SCREWYOU3_HOOK_IMPL(GJKeybindManager, parseImportFile, "win android ios", outBlob, outApplied, outUnknown, outExtra)
#endif
SCREWYOU3_HOOK_END("GJKeybindManager::chordToString")

#include <Geode/modify/GJLevelList.hpp>

std::string GJLevelList_frameForListDifficulty_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool GJLevelList_canEncode_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GJLevelList_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int GJLevelList_completedLevels_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

std::string GJLevelList_getUnpackedDescription_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool GJLevelList_hasMatchingLevels_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int GJLevelList_orderForLevel_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int GJLevelList_totalLevels_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}


SCREWYOU3_HOOK_BEGIN(GJLevelList)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(static std::string frameForListDifficulty(int diff, DifficultyIconType type))
SCREWYOU3_HOOK_IMPL(GJLevelList, frameForListDifficulty, " imac ios m1 android", diff, type)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool canEncode())
SCREWYOU3_HOOK_IMPL(GJLevelList, canEncode, " imac ios m1 android", )
#endif
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(GJLevelList, init, "imac ios m1 android win", )
SCREWYOU3_HOOK(int completedLevels())
SCREWYOU3_HOOK_IMPL(GJLevelList, completedLevels, "imac ios m1 android win", )
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(std::string getUnpackedDescription())
SCREWYOU3_HOOK_IMPL(GJLevelList, getUnpackedDescription, " imac ios m1 android", )
#endif
SCREWYOU3_HOOK(bool hasMatchingLevels(GJLevelList* list))
SCREWYOU3_HOOK_IMPL(GJLevelList, hasMatchingLevels, "imac ios m1 android win", list)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(int orderForLevel(int id))
SCREWYOU3_HOOK_IMPL(GJLevelList, orderForLevel, " imac ios m1 android", id)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(int totalLevels())
SCREWYOU3_HOOK_IMPL(GJLevelList, totalLevels, " imac ios m1 android", )
#endif
SCREWYOU3_HOOK_END("GJLevelList::frameForListDifficulty")

#include <Geode/modify/GJLevelScoreCell.hpp>

bool GJLevelScoreCell_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GJLevelScoreCell)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(GJLevelScoreCell, init, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("GJLevelScoreCell::init")

#include <Geode/modify/GJListLayer.hpp>

bool GJListLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GJListLayer)
SCREWYOU3_HOOK(bool init(BoomListView* listView, char const* title, cocos2d::ccColor4B color, float width, float height, int type))
SCREWYOU3_HOOK_IMPL(GJListLayer, init, "imac ios m1 android win", listView, title, color, width, height, type)
SCREWYOU3_HOOK_END("GJListLayer::init")

#include <Geode/modify/GJLocalLevelScoreCell.hpp>

bool GJLocalLevelScoreCell_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GJLocalLevelScoreCell)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(GJLocalLevelScoreCell, init, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("GJLocalLevelScoreCell::init")

#include <Geode/modify/GJLocalScore.hpp>

bool GJLocalScore_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GJLocalScore)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(int points, int type))
SCREWYOU3_HOOK_IMPL(GJLocalScore, init, " imac m1 android", points, type)
#endif
SCREWYOU3_HOOK_END("GJLocalScore::init")

#include <Geode/modify/GJMapObject.hpp>

bool GJMapObject_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GJMapObject)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(cocos2d::CCNode* parent))
SCREWYOU3_HOOK_IMPL(GJMapObject, init, "m1 android imac", parent)
#endif
SCREWYOU3_HOOK_END("GJMapObject::init")

#include <Geode/modify/GJMapPack.hpp>

bool GJMapPack_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int GJMapPack_completedMaps_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool GJMapPack_hasCompletedMapPack_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int GJMapPack_totalMaps_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}


SCREWYOU3_HOOK_BEGIN(GJMapPack)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(GJMapPack, init, "imac ios m1 android win", )
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int completedMaps())
SCREWYOU3_HOOK_IMPL(GJMapPack, completedMaps, "win m1 android imac", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool hasCompletedMapPack())
SCREWYOU3_HOOK_IMPL(GJMapPack, hasCompletedMapPack, " imac ios m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int totalMaps())
SCREWYOU3_HOOK_IMPL(GJMapPack, totalMaps, " imac m1 android", )
#endif
SCREWYOU3_HOOK_END("GJMapPack::init")

#include <Geode/modify/GJMessageCell.hpp>

bool GJMessageCell_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GJMessageCell)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(GJMessageCell, init, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("GJMessageCell::init")

#include <Geode/modify/GJMessagePopup.hpp>

bool GJMessagePopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GJMessagePopup)
SCREWYOU3_HOOK(bool init(GJUserMessage* message))
SCREWYOU3_HOOK_IMPL(GJMessagePopup, init, "imac ios m1 android win", message)
SCREWYOU3_HOOK_END("GJMessagePopup::init")

#include <Geode/modify/GJMGLayer.hpp>

float GJMGLayer_defaultYOffsetForBG2_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool GJMGLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

float GJMGLayer_scaleGround_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}


SCREWYOU3_HOOK_BEGIN(GJMGLayer)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(static float defaultYOffsetForBG2(int index))
SCREWYOU3_HOOK_IMPL(GJMGLayer, defaultYOffsetForBG2, " imac m1 android", index)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(int index))
SCREWYOU3_HOOK_IMPL(GJMGLayer, init, "win m1 android imac", index)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(float scaleGround(float scale))
SCREWYOU3_HOOK_IMPL(GJMGLayer, scaleGround, " imac ios m1 android", scale)
#endif
SCREWYOU3_HOOK_END("GJMGLayer::defaultYOffsetForBG2")

#include <Geode/modify/GJMultiplayerManager.hpp>

bool GJMultiplayerManager_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GJMultiplayerManager_exitLobby_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string GJMultiplayerManager_getBasePostString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

int GJMultiplayerManager_getLastCommentIDForGame_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool GJMultiplayerManager_isDLActive_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GJMultiplayerManager_joinLobby_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GJMultiplayerManager_uploadComment_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GJMultiplayerManager)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(GJMultiplayerManager, init, "imac ios m1 android win", )
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool exitLobby(int id))
SCREWYOU3_HOOK_IMPL(GJMultiplayerManager, exitLobby, "m1 android imac", id)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(std::string getBasePostString())
SCREWYOU3_HOOK_IMPL(GJMultiplayerManager, getBasePostString, "win m1 android imac", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int getLastCommentIDForGame(int id))
SCREWYOU3_HOOK_IMPL(GJMultiplayerManager, getLastCommentIDForGame, " imac m1 android", id)
#endif
#if defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool isDLActive(char const* tag))
SCREWYOU3_HOOK_IMPL(GJMultiplayerManager, isDLActive, " android", tag)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool joinLobby(int id))
SCREWYOU3_HOOK_IMPL(GJMultiplayerManager, joinLobby, "m1 android imac", id)
#endif
SCREWYOU3_HOOK(bool uploadComment(std::string text, int lobbyID))
SCREWYOU3_HOOK_IMPL(GJMultiplayerManager, uploadComment, "imac ios m1 android win", text, lobbyID)
SCREWYOU3_HOOK_END("GJMultiplayerManager::init")

#include <Geode/modify/GJNotificationCell.hpp>

bool GJNotificationCell_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GJNotificationCell)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(GJNotificationCell, init, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("GJNotificationCell::init")

#include <Geode/modify/GJObjectDecoder.hpp>

bool GJObjectDecoder_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GJObjectDecoder)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(GJObjectDecoder, init, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("GJObjectDecoder::init")

#include <Geode/modify/GJOptionsLayer.hpp>

int GJOptionsLayer_countForPage_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

const char* GJOptionsLayer_infoKey_override() {

if (Mod::get()->getSettingValue<bool>("can-be-nullptr") && modUtils::chooseRandomNum(100) >= (100 - Mod::get()->getSettingValue<int64_t>("nullptr-chance")))
    	return nullptr;
	return modUtils::getRandomCharSequence_c(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool GJOptionsLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

const char* GJOptionsLayer_layerKey_override() {

if (Mod::get()->getSettingValue<bool>("can-be-nullptr") && modUtils::chooseRandomNum(100) >= (100 - Mod::get()->getSettingValue<int64_t>("nullptr-chance")))
    	return nullptr;
	return modUtils::getRandomCharSequence_c(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

const char* GJOptionsLayer_objectKey_override() {

if (Mod::get()->getSettingValue<bool>("can-be-nullptr") && modUtils::chooseRandomNum(100) >= (100 - Mod::get()->getSettingValue<int64_t>("nullptr-chance")))
    	return nullptr;
	return modUtils::getRandomCharSequence_c(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

const char* GJOptionsLayer_pageKey_override() {

if (Mod::get()->getSettingValue<bool>("can-be-nullptr") && modUtils::chooseRandomNum(100) >= (100 - Mod::get()->getSettingValue<int64_t>("nullptr-chance")))
    	return nullptr;
	return modUtils::getRandomCharSequence_c(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}


SCREWYOU3_HOOK_BEGIN(GJOptionsLayer)
SCREWYOU3_HOOK(int countForPage(int page))
SCREWYOU3_HOOK_IMPL(GJOptionsLayer, countForPage, "imac ios m1 android win", page)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(const char* infoKey(int index))
SCREWYOU3_HOOK_IMPL(GJOptionsLayer, infoKey, " imac m1 android", index)
#endif
SCREWYOU3_HOOK(bool init(int p0, float p1))
SCREWYOU3_HOOK_IMPL(GJOptionsLayer, init, "imac ios m1 android win", p0, p1)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(const char* layerKey(int page))
SCREWYOU3_HOOK_IMPL(GJOptionsLayer, layerKey, " imac m1 android", page)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(const char* objectKey(int page))
SCREWYOU3_HOOK_IMPL(GJOptionsLayer, objectKey, " imac m1 android", page)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(const char* pageKey(int page))
SCREWYOU3_HOOK_IMPL(GJOptionsLayer, pageKey, " imac m1 android", page)
#endif
SCREWYOU3_HOOK_END("GJOptionsLayer::countForPage")

#include <Geode/modify/GJPathPage.hpp>

bool GJPathPage_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GJPathPage)
SCREWYOU3_HOOK(bool init(int path, GJPathsLayer* layer))
SCREWYOU3_HOOK_IMPL(GJPathPage, init, "imac ios m1 android win", path, layer)
SCREWYOU3_HOOK_END("GJPathPage::init")

#include <Geode/modify/GJPathRewardPopup.hpp>

bool GJPathRewardPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GJPathRewardPopup)
SCREWYOU3_HOOK(bool init(int path))
SCREWYOU3_HOOK_IMPL(GJPathRewardPopup, init, "imac ios m1 android win", path)
SCREWYOU3_HOOK_END("GJPathRewardPopup::init")

#include <Geode/modify/GJPathsLayer.hpp>

std::string GJPathsLayer_nameForPath_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool GJPathsLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GJPathsLayer)
SCREWYOU3_HOOK(static std::string nameForPath(int path))
SCREWYOU3_HOOK_IMPL(GJPathsLayer, nameForPath, "imac ios m1 android win", path)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(GJPathsLayer, init, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("GJPathsLayer::nameForPath")

#include <Geode/modify/GJPathSprite.hpp>

bool GJPathSprite_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GJPathSprite)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool init(int path))
SCREWYOU3_HOOK_IMPL(GJPathSprite, init, " imac ios m1 android", path)
#endif
SCREWYOU3_HOOK_END("GJPathSprite::init")

#include <Geode/modify/GJPFollowCommandLayer.hpp>

bool GJPFollowCommandLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GJPFollowCommandLayer)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool init(EffectGameObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(GJPFollowCommandLayer, init, "win android", object, objects)
#endif
SCREWYOU3_HOOK_END("GJPFollowCommandLayer::init")

#include <Geode/modify/GJPromoPopup.hpp>

bool GJPromoPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GJPromoPopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool init(std::string filename))
SCREWYOU3_HOOK_IMPL(GJPromoPopup, init, "win android", filename)
#endif
SCREWYOU3_HOOK_END("GJPromoPopup::init")

#include <Geode/modify/GJRateEditorSoundLayer.hpp>

bool GJRateEditorSoundLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GJRateEditorSoundLayer)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(GJEditorSoundConfig* p0))
SCREWYOU3_HOOK_IMPL(GJRateEditorSoundLayer, init, "m1 android imac", p0)
#endif
SCREWYOU3_HOOK_END("GJRateEditorSoundLayer::init")

#include <Geode/modify/GJRateLevelLayer.hpp>

bool GJRateLevelLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GJRateLevelLayer)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(GJGameLevel* level))
SCREWYOU3_HOOK_IMPL(GJRateLevelLayer, init, "win m1 android imac", level)
#endif
SCREWYOU3_HOOK_END("GJRateLevelLayer::init")

#include <Geode/modify/GJRequestCell.hpp>

bool GJRequestCell_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GJRequestCell)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(GJRequestCell, init, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("GJRequestCell::init")

#include <Geode/modify/GJRewardItem.hpp>

bool GJRewardItem_isShardType_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string GJRewardItem_rewardItemToStat_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool GJRewardItem_canEncode_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int GJRewardItem_getRewardCount_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool GJRewardItem_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GJRewardItem)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(static bool isShardType(SpecialRewardItem type))
SCREWYOU3_HOOK_IMPL(GJRewardItem, isShardType, " imac m1 android", type)
#endif
SCREWYOU3_HOOK(static std::string rewardItemToStat(SpecialRewardItem rewardItem))
SCREWYOU3_HOOK_IMPL(GJRewardItem, rewardItemToStat, "imac ios m1 android win", rewardItem)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool canEncode())
SCREWYOU3_HOOK_IMPL(GJRewardItem, canEncode, " imac ios m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(int getRewardCount(SpecialRewardItem type))
SCREWYOU3_HOOK_IMPL(GJRewardItem, getRewardCount, " imac ios m1 android", type)
#endif
SCREWYOU3_HOOK(bool init(int chestID, int timeRemaining, std::string rewardStr))
SCREWYOU3_HOOK_IMPL(GJRewardItem, init, "imac ios m1 android win", chestID, timeRemaining, rewardStr)
SCREWYOU3_HOOK_END("GJRewardItem::isShardType")

#include <Geode/modify/GJRewardObject.hpp>

bool GJRewardObject_canEncode_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GJRewardObject_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GJRewardObject_isSpecialType_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GJRewardObject)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool canEncode())
SCREWYOU3_HOOK_IMPL(GJRewardObject, canEncode, " imac ios m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(SpecialRewardItem specialRewardItem, int total, int itemID))
SCREWYOU3_HOOK_IMPL(GJRewardObject, init, " imac m1 android", specialRewardItem, total, itemID)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool isSpecialType())
SCREWYOU3_HOOK_IMPL(GJRewardObject, isSpecialType, " imac ios m1 android", )
#endif
SCREWYOU3_HOOK_END("GJRewardObject::canEncode")

#include <Geode/modify/GJRobotSprite.hpp>

bool GJRobotSprite_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GJRobotSprite)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool init(int frame))
SCREWYOU3_HOOK_IMPL(GJRobotSprite, init, " imac ios m1 android", frame)
#endif
SCREWYOU3_HOOK(bool init(int frame, std::string animName))
SCREWYOU3_HOOK_IMPL(GJRobotSprite, init, "imac ios m1 android win", frame, animName)
SCREWYOU3_HOOK_END("GJRobotSprite::init")

#include <Geode/modify/GJRotationControl.hpp>

bool GJRotationControl_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GJRotationControl_ccTouchBegan_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GJRotationControl)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(GJRotationControl, init, "imac ios m1 android win", )
SCREWYOU3_HOOK(bool ccTouchBegan(cocos2d::CCTouch* touch, cocos2d::CCEvent* event))
SCREWYOU3_HOOK_IMPL(GJRotationControl, ccTouchBegan, "imac ios m1 android win", touch, event)
SCREWYOU3_HOOK_END("GJRotationControl::init")

#include <Geode/modify/GJScaleControl.hpp>

bool GJScaleControl_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GJScaleControl_ccTouchBegan_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GJScaleControl_applyFocusedInput_override() {
	return modUtils::chooseRandomNum(0, 1);
}

float GJScaleControl_scaleFromValue_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

float GJScaleControl_skewFromValue_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

float GJScaleControl_valueFromScale_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

float GJScaleControl_valueFromSkew_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}


SCREWYOU3_HOOK_BEGIN(GJScaleControl)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(GJScaleControl, init, "imac ios m1 android win", )
SCREWYOU3_HOOK(bool ccTouchBegan(cocos2d::CCTouch* touch, cocos2d::CCEvent* event))
SCREWYOU3_HOOK_IMPL(GJScaleControl, ccTouchBegan, "imac ios m1 android win", touch, event)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool applyFocusedInput())
SCREWYOU3_HOOK_IMPL(GJScaleControl, applyFocusedInput, "win android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(float scaleFromValue(float value))
SCREWYOU3_HOOK_IMPL(GJScaleControl, scaleFromValue, " imac m1 android", value)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(float skewFromValue(float value))
SCREWYOU3_HOOK_IMPL(GJScaleControl, skewFromValue, " imac m1 android", value)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(float valueFromScale(float scale))
SCREWYOU3_HOOK_IMPL(GJScaleControl, valueFromScale, " imac m1 android", scale)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(float valueFromSkew(float value))
SCREWYOU3_HOOK_IMPL(GJScaleControl, valueFromSkew, " imac m1 android", value)
#endif
SCREWYOU3_HOOK_END("GJScaleControl::init")

#include <Geode/modify/GJScoreCell.hpp>

bool GJScoreCell_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GJScoreCell)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(GJScoreCell, init, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("GJScoreCell::init")

#include <Geode/modify/GJSearchObject.hpp>

bool GJSearchObject_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GJSearchObject_isLevelSearchObject_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GJSearchObject)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(SearchType searchType, std::string searchQuery, std::string difficulty, std::string length, int page, bool star, bool uncompleted, bool featured, int songID, bool original, bool twoPlayer, bool customSong, bool songFilter, bool noStar, bool coins, bool epic, bool legendary, bool mythic, bool onlyCompleted, int demonFilter, int folder, int searchMode))
SCREWYOU3_HOOK_IMPL(GJSearchObject, init, " imac m1 android", searchType, searchQuery, difficulty, length, page, star, uncompleted, featured, songID, original, twoPlayer, customSong, songFilter, noStar, coins, epic, legendary, mythic, onlyCompleted, demonFilter, folder, searchMode)
#endif
SCREWYOU3_HOOK(bool isLevelSearchObject())
SCREWYOU3_HOOK_IMPL(GJSearchObject, isLevelSearchObject, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("GJSearchObject::init")

#include <Geode/modify/GJShopLayer.hpp>

bool GJShopLayer_ccTouchBegan_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GJShopLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GJShopLayer)
SCREWYOU3_HOOK(bool ccTouchBegan(cocos2d::CCTouch* touch, cocos2d::CCEvent* event))
SCREWYOU3_HOOK_IMPL(GJShopLayer, ccTouchBegan, "imac ios m1 android win", touch, event)
SCREWYOU3_HOOK(bool init(ShopType type))
SCREWYOU3_HOOK_IMPL(GJShopLayer, init, "imac ios m1 android win", type)
SCREWYOU3_HOOK_END("GJShopLayer::ccTouchBegan")

#include <Geode/modify/GJSmartBlockPreview.hpp>

bool GJSmartBlockPreview_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GJSmartBlockPreview)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(std::string key))
SCREWYOU3_HOOK_IMPL(GJSmartBlockPreview, init, " imac m1 android", key)
#endif
SCREWYOU3_HOOK_END("GJSmartBlockPreview::init")

#include <Geode/modify/GJSmartBlockPreviewSprite.hpp>

bool GJSmartBlockPreviewSprite_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GJSmartBlockPreviewSprite)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(GJSmartBlockPreviewSprite, init, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("GJSmartBlockPreviewSprite::init")

#include <Geode/modify/GJSmartPrefab.hpp>

bool GJSmartPrefab_canEncode_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GJSmartPrefab_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GJSmartPrefab)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool canEncode())
SCREWYOU3_HOOK_IMPL(GJSmartPrefab, canEncode, " imac ios m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(GJSmartPrefab, init, " imac m1 android", )
#endif
SCREWYOU3_HOOK_END("GJSmartPrefab::canEncode")

#include <Geode/modify/GJSmartTemplate.hpp>

std::string GJSmartTemplate_flipKey_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string GJSmartTemplate_getSimplifiedKey_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string GJSmartTemplate_getVerySimplifiedKey_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string GJSmartTemplate_keyFromNeighbors_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string GJSmartTemplate_keyFromNeighborsOld_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string GJSmartTemplate_rotateKey_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool GJSmartTemplate_shouldDiscardObject_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int GJSmartTemplate_smartTypeToObjectKey_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool GJSmartTemplate_canEncode_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string GJSmartTemplate_getNoCornerKey_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

int GJSmartTemplate_getTotalChanceForPrefab_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool GJSmartTemplate_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GJSmartTemplate_isUnrequired_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string GJSmartTemplate_logTemplateStatus_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}


SCREWYOU3_HOOK_BEGIN(GJSmartTemplate)
SCREWYOU3_HOOK(static std::string flipKey(std::string key, bool flipX, bool flipY))
SCREWYOU3_HOOK_IMPL(GJSmartTemplate, flipKey, "imac ios m1 android win", key, flipX, flipY)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(static std::string getSimplifiedKey(std::string key))
SCREWYOU3_HOOK_IMPL(GJSmartTemplate, getSimplifiedKey, "win m1 android imac", key)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(static std::string getVerySimplifiedKey(std::string key))
SCREWYOU3_HOOK_IMPL(GJSmartTemplate, getVerySimplifiedKey, "win m1 android imac", key)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(static std::string keyFromNeighbors(SmartBlockType type, SmartBlockType left, SmartBlockType right, SmartBlockType top, SmartBlockType bottom, SmartBlockType topLeft, SmartBlockType topRight, SmartBlockType bottomLeft, SmartBlockType bottomRight))
SCREWYOU3_HOOK_IMPL(GJSmartTemplate, keyFromNeighbors, " imac ios m1 android", type, left, right, top, bottom, topLeft, topRight, bottomLeft, bottomRight)
#endif
SCREWYOU3_HOOK(static std::string keyFromNeighbors(cocos2d::CCPoint position, SmartGameObject* object, SmartGameObject* left, SmartGameObject* right, SmartGameObject* top, SmartGameObject* bottom, SmartGameObject* topLeft, SmartGameObject* topRight, SmartGameObject* bottomLeft, SmartGameObject* bottomRight))
SCREWYOU3_HOOK_IMPL(GJSmartTemplate, keyFromNeighbors, "imac ios m1 android win", position, object, left, right, top, bottom, topLeft, topRight, bottomLeft, bottomRight)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(static std::string keyFromNeighborsOld(bool left, bool right, bool top, bool bottom, bool topLeft, bool topRight, bool bottomLeft, bool bottomRight))
SCREWYOU3_HOOK_IMPL(GJSmartTemplate, keyFromNeighborsOld, " imac m1 android", left, right, top, bottom, topLeft, topRight, bottomLeft, bottomRight)
#endif
SCREWYOU3_HOOK(static std::string rotateKey(std::string key, int degrees))
SCREWYOU3_HOOK_IMPL(GJSmartTemplate, rotateKey, "imac ios m1 android win", key, degrees)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(static bool shouldDiscardObject(SmartBlockType type, GJSmartDirection direction))
SCREWYOU3_HOOK_IMPL(GJSmartTemplate, shouldDiscardObject, " imac m1 android", type, direction)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(static int smartTypeToObjectKey(SmartBlockType type))
SCREWYOU3_HOOK_IMPL(GJSmartTemplate, smartTypeToObjectKey, " imac m1 android", type)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool canEncode())
SCREWYOU3_HOOK_IMPL(GJSmartTemplate, canEncode, " imac ios m1 android", )
#endif
SCREWYOU3_HOOK(std::string getNoCornerKey(std::string key))
SCREWYOU3_HOOK_IMPL(GJSmartTemplate, getNoCornerKey, "imac ios m1 android win", key)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int getTotalChanceForPrefab(std::string key))
SCREWYOU3_HOOK_IMPL(GJSmartTemplate, getTotalChanceForPrefab, "win m1 android imac", key)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(GJSmartTemplate, init, " imac ios m1 android", )
#endif
SCREWYOU3_HOOK(bool isUnrequired(std::string key))
SCREWYOU3_HOOK_IMPL(GJSmartTemplate, isUnrequired, "imac ios m1 android win", key)
SCREWYOU3_HOOK(std::string logTemplateStatus(bool unused))
SCREWYOU3_HOOK_IMPL(GJSmartTemplate, logTemplateStatus, "imac ios m1 android win", unused)
SCREWYOU3_HOOK_END("GJSmartTemplate::flipKey")

#include <Geode/modify/GJSongBrowser.hpp>

bool GJSongBrowser_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GJSongBrowser_cellPerformedAction_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int GJSongBrowser_getSelectedCellIdx_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}


SCREWYOU3_HOOK_BEGIN(GJSongBrowser)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(GJSongBrowser, init, "imac ios m1 android win", )
SCREWYOU3_HOOK(bool cellPerformedAction(TableViewCell* cell, int listType, CellAction action, cocos2d::CCNode* parent))
SCREWYOU3_HOOK_IMPL(GJSongBrowser, cellPerformedAction, "imac ios m1 android win", cell, listType, action, parent)
SCREWYOU3_HOOK(int getSelectedCellIdx())
SCREWYOU3_HOOK_IMPL(GJSongBrowser, getSelectedCellIdx, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("GJSongBrowser::init")

#include <Geode/modify/GJSpecialColorSelect.hpp>

const char* GJSpecialColorSelect_textForColorIdx_override() {

if (Mod::get()->getSettingValue<bool>("can-be-nullptr") && modUtils::chooseRandomNum(100) >= (100 - Mod::get()->getSettingValue<int64_t>("nullptr-chance")))
    	return nullptr;
	return modUtils::getRandomCharSequence_c(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool GJSpecialColorSelect_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GJSpecialColorSelect)
SCREWYOU3_HOOK(static const char* textForColorIdx(int index))
SCREWYOU3_HOOK_IMPL(GJSpecialColorSelect, textForColorIdx, "imac ios m1 android win", index)
SCREWYOU3_HOOK(bool init(int id, GJSpecialColorSelectDelegate* delegate, ColorSelectType type))
SCREWYOU3_HOOK_IMPL(GJSpecialColorSelect, init, "imac ios m1 android win", id, delegate, type)
SCREWYOU3_HOOK_END("GJSpecialColorSelect::textForColorIdx")

#include <Geode/modify/GJSpiderSprite.hpp>

bool GJSpiderSprite_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GJSpiderSprite)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool init(int frame))
SCREWYOU3_HOOK_IMPL(GJSpiderSprite, init, " imac ios m1 android", frame)
#endif
SCREWYOU3_HOOK_END("GJSpiderSprite::init")

#include <Geode/modify/GJStoreItem.hpp>

std::string GJStoreItem_getCurrencyKey_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool GJStoreItem_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GJStoreItem)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(std::string getCurrencyKey())
SCREWYOU3_HOOK_IMPL(GJStoreItem, getCurrencyKey, " imac ios m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(int index, int typeID, int unlockType, int price, ShopType shopType))
SCREWYOU3_HOOK_IMPL(GJStoreItem, init, " imac m1 android", index, typeID, unlockType, price, shopType)
#endif
SCREWYOU3_HOOK_END("GJStoreItem::getCurrencyKey")

#include <Geode/modify/GJThreadCell.hpp>

bool GJThreadCell_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GJThreadCell)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(GJThreadCell, init, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("GJThreadCell::init")

#include <Geode/modify/GJTransformControl.hpp>

bool GJTransformControl_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GJTransformControl_ccTouchBegan_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GJTransformControl)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(GJTransformControl, init, "imac ios m1 android win", )
SCREWYOU3_HOOK(bool ccTouchBegan(cocos2d::CCTouch* touch, cocos2d::CCEvent* event))
SCREWYOU3_HOOK_IMPL(GJTransformControl, ccTouchBegan, "imac ios m1 android win", touch, event)
SCREWYOU3_HOOK_END("GJTransformControl::init")

#include <Geode/modify/GJUINode.hpp>

int GJUINode_activeRangeTouchTest_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int GJUINode_activeTouchTest_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

float GJUINode_getButtonScale_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

uint8_t GJUINode_getOpacity_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool GJUINode_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int GJUINode_touchTest_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}


SCREWYOU3_HOOK_BEGIN(GJUINode)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int activeRangeTouchTest(cocos2d::CCPoint position))
SCREWYOU3_HOOK_IMPL(GJUINode, activeRangeTouchTest, " imac m1 android", position)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int activeTouchTest(cocos2d::CCPoint position))
SCREWYOU3_HOOK_IMPL(GJUINode, activeTouchTest, "win m1 android imac", position)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(float getButtonScale())
SCREWYOU3_HOOK_IMPL(GJUINode, getButtonScale, " imac m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(uint8_t getOpacity())
SCREWYOU3_HOOK_IMPL(GJUINode, getOpacity, " imac m1 android", )
#endif
SCREWYOU3_HOOK(bool init(UIButtonConfig& config))
SCREWYOU3_HOOK_IMPL(GJUINode, init, "imac ios m1 android win", config)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int touchTest(cocos2d::CCPoint position))
SCREWYOU3_HOOK_IMPL(GJUINode, touchTest, "win m1 android imac", position)
#endif
SCREWYOU3_HOOK_END("GJUINode::activeRangeTouchTest")

#include <Geode/modify/GJUnlockableItem.hpp>

bool GJUnlockableItem_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GJUnlockableItem)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(GJUnlockableItem, init, " imac m1 android", )
#endif
SCREWYOU3_HOOK_END("GJUnlockableItem::init")

#include <Geode/modify/GJUserMessage.hpp>

bool GJUserMessage_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GJUserMessage)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(GJUserMessage, init, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("GJUserMessage::init")

#include <Geode/modify/GJUserScore.hpp>

bool GJUserScore_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GJUserScore_isCurrentUser_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GJUserScore)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(GJUserScore, init, "imac ios m1 android win", )
SCREWYOU3_HOOK(bool isCurrentUser())
SCREWYOU3_HOOK_IMPL(GJUserScore, isCurrentUser, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("GJUserScore::init")

#include <Geode/modify/GJWorldNode.hpp>

float GJWorldNode_addDotsToLevel_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool GJWorldNode_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GJWorldNode)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(float addDotsToLevel(int levelID, bool animate))
SCREWYOU3_HOOK_IMPL(GJWorldNode, addDotsToLevel, "m1 android imac", levelID, animate)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(int type, WorldSelectLayer* layer))
SCREWYOU3_HOOK_IMPL(GJWorldNode, init, "m1 android imac", type, layer)
#endif
SCREWYOU3_HOOK_END("GJWorldNode::addDotsToLevel")

#include <Geode/modify/GJWriteMessagePopup.hpp>

bool GJWriteMessagePopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GJWriteMessagePopup)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(int accountID, int messageID))
SCREWYOU3_HOOK_IMPL(GJWriteMessagePopup, init, "m1 android imac", accountID, messageID)
#endif
SCREWYOU3_HOOK_END("GJWriteMessagePopup::init")

#include <Geode/modify/GManager.hpp>

bool GManager_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string GManager_getCompressedSaveString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string GManager_getSaveString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool GManager_save_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool GManager_tryLoadData_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GManager)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(GManager, init, "imac ios m1 android win", )
SCREWYOU3_HOOK(std::string getCompressedSaveString())
SCREWYOU3_HOOK_IMPL(GManager, getCompressedSaveString, "imac ios m1 android win", )
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(std::string getSaveString())
SCREWYOU3_HOOK_IMPL(GManager, getSaveString, " imac ios m1 android", )
#endif
SCREWYOU3_HOOK(bool save(bool async))
SCREWYOU3_HOOK_IMPL(GManager, save, "imac ios m1 android win", async)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool tryLoadData(DS_Dictionary* dict, std::string const& filename))
SCREWYOU3_HOOK_IMPL(GManager, tryLoadData, " imac ios m1 android", dict, filename)
#endif
SCREWYOU3_HOOK_END("GManager::init")

#include <Geode/modify/GooglePlayManager.hpp>

bool GooglePlayManager_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GooglePlayManager)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(GooglePlayManager, init, " imac ios m1 android", )
#endif
SCREWYOU3_HOOK_END("GooglePlayManager::init")

#include <Geode/modify/GradientTriggerObject.hpp>

bool GradientTriggerObject_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string GradientTriggerObject_getSaveString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}


SCREWYOU3_HOOK_BEGIN(GradientTriggerObject)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(GradientTriggerObject, init, "imac ios m1 android win", )
SCREWYOU3_HOOK(std::string getSaveString(GJBaseGameLayer* layer))
SCREWYOU3_HOOK_IMPL(GradientTriggerObject, getSaveString, "imac ios m1 android win", layer)
SCREWYOU3_HOOK_END("GradientTriggerObject::init")

#include <Geode/modify/GraphicsReloadLayer.hpp>

bool GraphicsReloadLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GraphicsReloadLayer)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(cocos2d::TextureQuality quality, cocos2d::CCSize resolution, bool fullscreen, bool borderless, bool fix, bool changedResolution))
SCREWYOU3_HOOK_IMPL(GraphicsReloadLayer, init, " imac m1 android", quality, resolution, fullscreen, borderless, fix, changedResolution)
#endif
SCREWYOU3_HOOK_END("GraphicsReloadLayer::init")

#include <Geode/modify/GravityEffectSprite.hpp>

bool GravityEffectSprite_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(GravityEffectSprite)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(GravityEffectSprite, init, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("GravityEffectSprite::init")

#include <Geode/modify/GridSettingsLayer.hpp>

float GridSettingsLayer_getValue_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}


SCREWYOU3_HOOK_BEGIN(GridSettingsLayer)
SCREWYOU3_HOOK(float getValue(int p0))
SCREWYOU3_HOOK_IMPL(GridSettingsLayer, getValue, "imac ios m1 android win", p0)
SCREWYOU3_HOOK_END("GridSettingsLayer::getValue")

#include <Geode/modify/HardStreak.hpp>

bool HardStreak_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

double HardStreak_normalizeAngle_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}


SCREWYOU3_HOOK_BEGIN(HardStreak)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(HardStreak, init, "imac ios m1 android win", )
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(double normalizeAngle(double angle))
SCREWYOU3_HOOK_IMPL(HardStreak, normalizeAngle, " imac m1 android", angle)
#endif
SCREWYOU3_HOOK_END("HardStreak::init")

#include <Geode/modify/HSVLiveOverlay.hpp>

bool HSVLiveOverlay_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(HSVLiveOverlay)
SCREWYOU3_HOOK(bool init(GameObject* p0, cocos2d::CCArray* p1, cocos2d::ccColor3B p2, cocos2d::ccColor3B p3))
SCREWYOU3_HOOK_IMPL(HSVLiveOverlay, init, "imac ios m1 android win", p0, p1, p2, p3)
SCREWYOU3_HOOK_END("HSVLiveOverlay::init")

#include <Geode/modify/HSVWidgetPopup.hpp>

bool HSVWidgetPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(HSVWidgetPopup)
SCREWYOU3_HOOK(bool init(cocos2d::ccHSVValue p0, cocos2d::ccColor3B p1, HSVWidgetDelegate* p2, std::string p3))
SCREWYOU3_HOOK_IMPL(HSVWidgetPopup, init, "imac ios m1 android win", p0, p1, p2, p3)
SCREWYOU3_HOOK_END("HSVWidgetPopup::init")

#include <Geode/modify/IDNameBrowserPopup.hpp>

bool IDNameBrowserPopup_ccTouchBegan_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int IDNameBrowserPopup_virtualRowCount_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

float IDNameBrowserPopup_virtualRowHeight_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool IDNameBrowserPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(IDNameBrowserPopup)
SCREWYOU3_HOOK(bool ccTouchBegan(cocos2d::CCTouch* touch, cocos2d::CCEvent* event))
SCREWYOU3_HOOK_IMPL(IDNameBrowserPopup, ccTouchBegan, "imac ios m1 android win", touch, event)
SCREWYOU3_HOOK(int virtualRowCount())
SCREWYOU3_HOOK_IMPL(IDNameBrowserPopup, virtualRowCount, "imac ios m1 android win", )
SCREWYOU3_HOOK(float virtualRowHeight(int p0))
SCREWYOU3_HOOK_IMPL(IDNameBrowserPopup, virtualRowHeight, "imac ios m1 android win", p0)
SCREWYOU3_HOOK(bool init(int p0, int p1, IDNameBrowserDelegate* p2))
SCREWYOU3_HOOK_IMPL(IDNameBrowserPopup, init, "imac ios m1 android win", p0, p1, p2)
SCREWYOU3_HOOK_END("IDNameBrowserPopup::ccTouchBegan")

#include <Geode/modify/IDNameInput.hpp>

bool IDNameInput_allowTextInput_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool IDNameInput_commitTypedName_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool IDNameInput_initCore_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool IDNameInput_nameLess_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool IDNameInput_textIsPureInt_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool IDNameInput_useRankLess_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(IDNameInput)
SCREWYOU3_HOOK(bool allowTextInput(CCTextInputNode* node))
SCREWYOU3_HOOK_IMPL(IDNameInput, allowTextInput, "imac ios m1 android win", node)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool commitTypedName())
SCREWYOU3_HOOK_IMPL(IDNameInput, commitTypedName, "win android ios", )
#endif
SCREWYOU3_HOOK(bool initCore(FLAlertLayer* parent, TextInputDelegate* delegate, int idType, int property, std::string const& label, cocos2d::CCPoint position, float scale, int maxDigits, int group, int page, bool horizontal))
SCREWYOU3_HOOK_IMPL(IDNameInput, initCore, "imac ios m1 android win", parent, delegate, idType, property, label, position, scale, maxDigits, group, page, horizontal)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(static bool nameLess(std::string const& p0, int p1, std::string const& p2, int p3))
SCREWYOU3_HOOK_IMPL(IDNameInput, nameLess, "win android", p0, p1, p2, p3)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool textIsPureInt(std::string const& p0))
SCREWYOU3_HOOK_IMPL(IDNameInput, textIsPureInt, "android ios", p0)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(static bool useRankLess(std::unordered_map<int, int> const& p0, int p1, int p2))
SCREWYOU3_HOOK_IMPL(IDNameInput, useRankLess, "win android", p0, p1, p2)
#endif
SCREWYOU3_HOOK_END("IDNameInput::allowTextInput")

#include <Geode/modify/InfoAlertButton.hpp>

bool InfoAlertButton_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(InfoAlertButton)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool init(std::string title, std::string desc, float spriteScale))
SCREWYOU3_HOOK_IMPL(InfoAlertButton, init, " imac ios m1 android", title, desc, spriteScale)
#endif
SCREWYOU3_HOOK_END("InfoAlertButton::init")

#include <Geode/modify/InfoLayer.hpp>

bool InfoLayer_canBulkDelete_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool InfoLayer_canToggleModRoom_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int InfoLayer_getAccountID_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int InfoLayer_getID_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int InfoLayer_getRealID_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool InfoLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool InfoLayer_isCorrect_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool InfoLayer_parentalCommentsDisabled_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(InfoLayer)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool canBulkDelete())
SCREWYOU3_HOOK_IMPL(InfoLayer, canBulkDelete, "imac m1 android win", )
#endif
SCREWYOU3_HOOK(bool canToggleModRoom())
SCREWYOU3_HOOK_IMPL(InfoLayer, canToggleModRoom, "imac ios m1 android win", )
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int getAccountID())
SCREWYOU3_HOOK_IMPL(InfoLayer, getAccountID, " imac m1 android", )
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int getID())
SCREWYOU3_HOOK_IMPL(InfoLayer, getID, "imac m1 android win", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int getRealID())
SCREWYOU3_HOOK_IMPL(InfoLayer, getRealID, " imac m1 android", )
#endif
SCREWYOU3_HOOK(bool init(GJGameLevel* p0, GJUserScore* p1, GJLevelList* p2, GJEditorSoundConfig* p3))
SCREWYOU3_HOOK_IMPL(InfoLayer, init, "imac ios m1 android win", p0, p1, p2, p3)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool isCorrect(char const* key))
SCREWYOU3_HOOK_IMPL(InfoLayer, isCorrect, "win android", key)
#endif
SCREWYOU3_HOOK(bool parentalCommentsDisabled())
SCREWYOU3_HOOK_IMPL(InfoLayer, parentalCommentsDisabled, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("InfoLayer::canBulkDelete")

#include <Geode/modify/InheritanceNode.hpp>

bool InheritanceNode_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(InheritanceNode)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(int colorID, InheritanceNode* node))
SCREWYOU3_HOOK_IMPL(InheritanceNode, init, " imac m1 android", colorID, node)
#endif
SCREWYOU3_HOOK_END("InheritanceNode::init")

#include <Geode/modify/InvitesPopup.hpp>

bool InvitesPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool InvitesPopup_requestPage_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(InvitesPopup)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(InvitesPopup, init, "imac ios m1 android win", )
SCREWYOU3_HOOK(bool requestPage(int page))
SCREWYOU3_HOOK_IMPL(InvitesPopup, requestPage, "imac ios m1 android win", page)
SCREWYOU3_HOOK_END("InvitesPopup::init")

#include <Geode/modify/ItemInfoPopup.hpp>

std::string ItemInfoPopup_nameForUnlockType_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool ItemInfoPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool ItemInfoPopup_isUnlockedByDefault_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(ItemInfoPopup)
SCREWYOU3_HOOK(static std::string nameForUnlockType(int id, UnlockType type))
SCREWYOU3_HOOK_IMPL(ItemInfoPopup, nameForUnlockType, "imac ios m1 android win", id, type)
SCREWYOU3_HOOK(bool init(int id, UnlockType type))
SCREWYOU3_HOOK_IMPL(ItemInfoPopup, init, "imac ios m1 android win", id, type)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool isUnlockedByDefault(int id, UnlockType type))
SCREWYOU3_HOOK_IMPL(ItemInfoPopup, isUnlockedByDefault, " imac m1 android", id, type)
#endif
SCREWYOU3_HOOK_END("ItemInfoPopup::nameForUnlockType")

#include <Geode/modify/ItemTriggerGameObject.hpp>

std::string ItemTriggerGameObject_getSaveString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool ItemTriggerGameObject_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(ItemTriggerGameObject)
SCREWYOU3_HOOK(std::string getSaveString(GJBaseGameLayer* layer))
SCREWYOU3_HOOK_IMPL(ItemTriggerGameObject, getSaveString, "imac ios m1 android win", layer)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(char const* frame))
SCREWYOU3_HOOK_IMPL(ItemTriggerGameObject, init, " imac m1 android", frame)
#endif
SCREWYOU3_HOOK_END("ItemTriggerGameObject::getSaveString")

#include <Geode/modify/KeybindCapturePopup.hpp>

bool KeybindCapturePopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(KeybindCapturePopup)
SCREWYOU3_HOOK(bool init(KeybindSource* source, int action, int chord, KeybindingsLayer* layer, KeybindCaptureMode mode))
SCREWYOU3_HOOK_IMPL(KeybindCapturePopup, init, "imac ios m1 android win", source, action, chord, layer, mode)
SCREWYOU3_HOOK_END("KeybindCapturePopup::init")

#include <Geode/modify/KeybindingsLayer.hpp>

bool KeybindingsLayer_ccTouchBegan_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string KeybindingsLayer_nameForAction_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool KeybindingsLayer_showControllerChords_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool KeybindingsLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(KeybindingsLayer)
SCREWYOU3_HOOK(bool ccTouchBegan(cocos2d::CCTouch* touch, cocos2d::CCEvent* event))
SCREWYOU3_HOOK_IMPL(KeybindingsLayer, ccTouchBegan, "imac ios m1 android win", touch, event)
SCREWYOU3_HOOK(std::string nameForAction(int action))
SCREWYOU3_HOOK_IMPL(KeybindingsLayer, nameForAction, "imac ios m1 android win", action)
SCREWYOU3_HOOK(bool showControllerChords())
SCREWYOU3_HOOK_IMPL(KeybindingsLayer, showControllerChords, "imac ios m1 android win", )
SCREWYOU3_HOOK(bool init(GameSettingsLayer* settings))
SCREWYOU3_HOOK_IMPL(KeybindingsLayer, init, "imac ios m1 android win", settings)
SCREWYOU3_HOOK_END("KeybindingsLayer::ccTouchBegan")

#include <Geode/modify/KeybindingsSettingsPopup.hpp>

bool KeybindingsSettingsPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(KeybindingsSettingsPopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool init(KeybindingsLayer* layer, std::vector<KeybindSettingsEntry> const& entries))
SCREWYOU3_HOOK_IMPL(KeybindingsSettingsPopup, init, "win android", layer, entries)
#endif
SCREWYOU3_HOOK_END("KeybindingsSettingsPopup::init")

#include <Geode/modify/KeyframeAnimTriggerObject.hpp>

bool KeyframeAnimTriggerObject_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string KeyframeAnimTriggerObject_getSaveString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}


SCREWYOU3_HOOK_BEGIN(KeyframeAnimTriggerObject)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(KeyframeAnimTriggerObject, init, "imac ios m1 android win", )
SCREWYOU3_HOOK(std::string getSaveString(GJBaseGameLayer* layer))
SCREWYOU3_HOOK_IMPL(KeyframeAnimTriggerObject, getSaveString, "imac ios m1 android win", layer)
SCREWYOU3_HOOK_END("KeyframeAnimTriggerObject::init")

#include <Geode/modify/KeyframeGameObject.hpp>

bool KeyframeGameObject_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string KeyframeGameObject_getSaveString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}


SCREWYOU3_HOOK_BEGIN(KeyframeGameObject)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(KeyframeGameObject, init, "imac ios m1 android win", )
SCREWYOU3_HOOK(std::string getSaveString(GJBaseGameLayer* layer))
SCREWYOU3_HOOK_IMPL(KeyframeGameObject, getSaveString, "imac ios m1 android win", layer)
SCREWYOU3_HOOK_END("KeyframeGameObject::init")

#include <Geode/modify/LabelGameObject.hpp>

bool LabelGameObject_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string LabelGameObject_getSaveString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

int LabelGameObject_getTextKerning_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}


SCREWYOU3_HOOK_BEGIN(LabelGameObject)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(LabelGameObject, init, "imac ios m1 android win", )
SCREWYOU3_HOOK(std::string getSaveString(GJBaseGameLayer* layer))
SCREWYOU3_HOOK_IMPL(LabelGameObject, getSaveString, "imac ios m1 android win", layer)
SCREWYOU3_HOOK(int getTextKerning())
SCREWYOU3_HOOK_IMPL(LabelGameObject, getTextKerning, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("LabelGameObject::init")

#include <Geode/modify/LeaderboardsLayer.hpp>

bool LeaderboardsLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool LeaderboardsLayer_isCorrect_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(LeaderboardsLayer)
SCREWYOU3_HOOK(bool init(LeaderboardType type, LeaderboardStat stat))
SCREWYOU3_HOOK_IMPL(LeaderboardsLayer, init, "imac ios m1 android win", type, stat)
SCREWYOU3_HOOK(bool isCorrect(std::string key))
SCREWYOU3_HOOK_IMPL(LeaderboardsLayer, isCorrect, "imac ios m1 android win", key)
SCREWYOU3_HOOK_END("LeaderboardsLayer::init")

#include <Geode/modify/LevelAreaInnerLayer.hpp>

bool LevelAreaInnerLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool LevelAreaInnerLayer_playStep1_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(LevelAreaInnerLayer)
SCREWYOU3_HOOK(bool init(bool returning))
SCREWYOU3_HOOK_IMPL(LevelAreaInnerLayer, init, "imac ios m1 android win", returning)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool playStep1())
SCREWYOU3_HOOK_IMPL(LevelAreaInnerLayer, playStep1, "win m1 android imac", )
#endif
SCREWYOU3_HOOK_END("LevelAreaInnerLayer::init")

#include <Geode/modify/LevelAreaLayer.hpp>

bool LevelAreaLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool LevelAreaLayer_onEnterTower_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(LevelAreaLayer)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(LevelAreaLayer, init, "imac ios m1 android win", )
SCREWYOU3_HOOK(bool onEnterTower())
SCREWYOU3_HOOK_IMPL(LevelAreaLayer, onEnterTower, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("LevelAreaLayer::init")

#include <Geode/modify/LevelBadgePopup.hpp>

bool LevelBadgePopup_ccTouchBegan_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool LevelBadgePopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(LevelBadgePopup)
SCREWYOU3_HOOK(bool ccTouchBegan(cocos2d::CCTouch* touch, cocos2d::CCEvent* event))
SCREWYOU3_HOOK_IMPL(LevelBadgePopup, ccTouchBegan, "imac ios m1 android win", touch, event)
SCREWYOU3_HOOK(bool init(int id, bool isList))
SCREWYOU3_HOOK_IMPL(LevelBadgePopup, init, "imac ios m1 android win", id, isList)
SCREWYOU3_HOOK_END("LevelBadgePopup::ccTouchBegan")

#include <Geode/modify/LevelBindingsLayer.hpp>

bool LevelBindingsLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(LevelBindingsLayer)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool init(KeybindSet* keybindSet, bool controller))
SCREWYOU3_HOOK_IMPL(LevelBindingsLayer, init, " android ios", keybindSet, controller)
#endif
SCREWYOU3_HOOK_END("LevelBindingsLayer::init")

#include <Geode/modify/LevelBrowserLayer.hpp>

bool LevelBrowserLayer_ccTouchBegan_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool LevelBrowserLayer_cellPerformedAction_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string LevelBrowserLayer_getSearchTitle_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool LevelBrowserLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool LevelBrowserLayer_isCorrect_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool LevelBrowserLayer_isSafeType_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool LevelBrowserLayer_isVaultType_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int LevelBrowserLayer_selectedCount_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}


SCREWYOU3_HOOK_BEGIN(LevelBrowserLayer)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool ccTouchBegan(cocos2d::CCTouch* touch, cocos2d::CCEvent* event))
SCREWYOU3_HOOK_IMPL(LevelBrowserLayer, ccTouchBegan, " imac ios m1 android", touch, event)
#endif
SCREWYOU3_HOOK(bool cellPerformedAction(TableViewCell* cell, int listType, CellAction action, cocos2d::CCNode* parent))
SCREWYOU3_HOOK_IMPL(LevelBrowserLayer, cellPerformedAction, "imac ios m1 android win", cell, listType, action, parent)
SCREWYOU3_HOOK(std::string getSearchTitle())
SCREWYOU3_HOOK_IMPL(LevelBrowserLayer, getSearchTitle, "imac ios m1 android win", )
SCREWYOU3_HOOK(bool init(GJSearchObject* object))
SCREWYOU3_HOOK_IMPL(LevelBrowserLayer, init, "imac ios m1 android win", object)
SCREWYOU3_HOOK(bool isCorrect(char const* key))
SCREWYOU3_HOOK_IMPL(LevelBrowserLayer, isCorrect, "imac ios m1 android win", key)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool isSafeType())
SCREWYOU3_HOOK_IMPL(LevelBrowserLayer, isSafeType, " imac m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool isVaultType())
SCREWYOU3_HOOK_IMPL(LevelBrowserLayer, isVaultType, " imac m1 android", )
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(int selectedCount())
SCREWYOU3_HOOK_IMPL(LevelBrowserLayer, selectedCount, "win android", )
#endif
SCREWYOU3_HOOK_END("LevelBrowserLayer::ccTouchBegan")

#include <Geode/modify/LevelCell.hpp>

bool LevelCell_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool LevelCell_inRecallMode_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool LevelCell_recallChestReady_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(LevelCell)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(LevelCell, init, "imac ios m1 android win", )
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool inRecallMode())
SCREWYOU3_HOOK_IMPL(LevelCell, inRecallMode, " imac m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool recallChestReady())
SCREWYOU3_HOOK_IMPL(LevelCell, recallChestReady, " imac ios m1 android", )
#endif
SCREWYOU3_HOOK_END("LevelCell::init")

#include <Geode/modify/LevelControlConfig.hpp>

bool LevelControlConfig_decode_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool LevelControlConfig_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(LevelControlConfig)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool decode(std::string const& data))
SCREWYOU3_HOOK_IMPL(LevelControlConfig, decode, "win android", data)
#endif
#if defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(LevelControlConfig, init, "android", )
#endif
SCREWYOU3_HOOK_END("LevelControlConfig::decode")

#include <Geode/modify/LevelEditorLayer.hpp>

bool LevelEditorLayer_shouldDrawDebugHitboxes_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool LevelEditorLayer_shouldDrawHitboxTrail_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool LevelEditorLayer_shouldRecordHitboxTrail_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int LevelEditorLayer_getHitboxTrailMax_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

float LevelEditorLayer_timeForPos_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool LevelEditorLayer_activateTriggerEffect_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool LevelEditorLayer_canAutoSave_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool LevelEditorLayer_canPasteState_override() {
	return modUtils::chooseRandomNum(0, 1);
}

float LevelEditorLayer_getLastObjectX_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

std::string LevelEditorLayer_getLevelString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string LevelEditorLayer_getLockedLayers_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

int LevelEditorLayer_getNextColorChannel_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int LevelEditorLayer_getNextFreeAreaEffectID_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int LevelEditorLayer_getNextFreeBlockID_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int LevelEditorLayer_getNextFreeControlID_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int LevelEditorLayer_getNextFreeEditorLayer_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int LevelEditorLayer_getNextFreeEnterChannel_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int LevelEditorLayer_getNextFreeGradientID_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int LevelEditorLayer_getNextFreeGroupID_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int LevelEditorLayer_getNextFreeItemID_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int LevelEditorLayer_getNextFreeOrderChannel_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int LevelEditorLayer_getNextFreeSFXGroupID_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int LevelEditorLayer_getNextFreeSFXID_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int LevelEditorLayer_getNextFreeTimerID_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

std::string LevelEditorLayer_getSavedEditorPositions_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

int LevelEditorLayer_getSectionCount_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int LevelEditorLayer_getSelectedEditorOrder_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int LevelEditorLayer_getSelectedOrderChannel_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

std::string LevelEditorLayer_getSFXIDs_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string LevelEditorLayer_getSongIDs_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool LevelEditorLayer_hasAction_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool LevelEditorLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool LevelEditorLayer_isLayerLocked_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int LevelEditorLayer_lockedLayerForObject_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int LevelEditorLayer_lockedLayerForObjectString_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

std::string LevelEditorLayer_prepareSaveData_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

float LevelEditorLayer_rotationForSlopeNearObject_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool LevelEditorLayer_saveLevel_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool LevelEditorLayer_shouldBlend_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool LevelEditorLayer_tryUpdateSpeedObject_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool LevelEditorLayer_typeExistsAtPosition_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool LevelEditorLayer_validGroup_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(LevelEditorLayer)
SCREWYOU3_HOOK(bool shouldDrawDebugHitboxes())
SCREWYOU3_HOOK_IMPL(LevelEditorLayer, shouldDrawDebugHitboxes, "imac ios m1 android win", )
SCREWYOU3_HOOK(bool shouldDrawHitboxTrail())
SCREWYOU3_HOOK_IMPL(LevelEditorLayer, shouldDrawHitboxTrail, "imac ios m1 android win", )
SCREWYOU3_HOOK(bool shouldRecordHitboxTrail())
SCREWYOU3_HOOK_IMPL(LevelEditorLayer, shouldRecordHitboxTrail, "imac ios m1 android win", )
SCREWYOU3_HOOK(int getHitboxTrailMax())
SCREWYOU3_HOOK_IMPL(LevelEditorLayer, getHitboxTrailMax, "imac ios m1 android win", )
SCREWYOU3_HOOK(float timeForPos(cocos2d::CCPoint position, int order, int channel, bool songTriggers, int id))
SCREWYOU3_HOOK_IMPL(LevelEditorLayer, timeForPos, "imac ios m1 android win", position, order, channel, songTriggers, id)
SCREWYOU3_HOOK(bool activateTriggerEffect(EffectGameObject* object, float currentTime, float playTime, float boundTime, bool active))
SCREWYOU3_HOOK_IMPL(LevelEditorLayer, activateTriggerEffect, "imac ios m1 android win", object, currentTime, playTime, boundTime, active)
SCREWYOU3_HOOK(bool canAutoSave())
SCREWYOU3_HOOK_IMPL(LevelEditorLayer, canAutoSave, "imac ios m1 android win", )
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool canPasteState())
SCREWYOU3_HOOK_IMPL(LevelEditorLayer, canPasteState, " imac m1 android", )
#endif
SCREWYOU3_HOOK(float getLastObjectX())
SCREWYOU3_HOOK_IMPL(LevelEditorLayer, getLastObjectX, "imac ios m1 android win", )
SCREWYOU3_HOOK(std::string getLevelString())
SCREWYOU3_HOOK_IMPL(LevelEditorLayer, getLevelString, "imac ios m1 android win", )
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(std::string getLockedLayers())
SCREWYOU3_HOOK_IMPL(LevelEditorLayer, getLockedLayers, " imac m1 android", )
#endif
SCREWYOU3_HOOK(int getNextColorChannel())
SCREWYOU3_HOOK_IMPL(LevelEditorLayer, getNextColorChannel, "imac ios m1 android win", )
SCREWYOU3_HOOK(int getNextFreeAreaEffectID(const std::unordered_set<int>& exclude))
SCREWYOU3_HOOK_IMPL(LevelEditorLayer, getNextFreeAreaEffectID, "imac ios m1 android win", exclude)
SCREWYOU3_HOOK(int getNextFreeBlockID(const std::unordered_set<int>& exclude))
SCREWYOU3_HOOK_IMPL(LevelEditorLayer, getNextFreeBlockID, "imac ios m1 android win", exclude)
SCREWYOU3_HOOK(int getNextFreeControlID(std::unordered_set<int> const& p0))
SCREWYOU3_HOOK_IMPL(LevelEditorLayer, getNextFreeControlID, "imac ios m1 android win", p0)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int getNextFreeEditorLayer(const std::unordered_set<int>& exclude))
SCREWYOU3_HOOK_IMPL(LevelEditorLayer, getNextFreeEditorLayer, "win m1 android imac", exclude)
#endif
SCREWYOU3_HOOK(int getNextFreeEnterChannel(const std::unordered_set<int>& exclude))
SCREWYOU3_HOOK_IMPL(LevelEditorLayer, getNextFreeEnterChannel, "imac ios m1 android win", exclude)
SCREWYOU3_HOOK(int getNextFreeGradientID(const std::unordered_set<int>& exclude))
SCREWYOU3_HOOK_IMPL(LevelEditorLayer, getNextFreeGradientID, "imac ios m1 android win", exclude)
SCREWYOU3_HOOK(int getNextFreeGroupID(const std::unordered_set<int>& exclude))
SCREWYOU3_HOOK_IMPL(LevelEditorLayer, getNextFreeGroupID, "imac ios m1 android win", exclude)
SCREWYOU3_HOOK(int getNextFreeItemID(const std::unordered_set<int>& exclude))
SCREWYOU3_HOOK_IMPL(LevelEditorLayer, getNextFreeItemID, "imac ios m1 android win", exclude)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int getNextFreeOrderChannel(const std::unordered_set<int>& exclude))
SCREWYOU3_HOOK_IMPL(LevelEditorLayer, getNextFreeOrderChannel, "win m1 android imac", exclude)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int getNextFreeSFXGroupID(const std::unordered_set<int>& exclude))
SCREWYOU3_HOOK_IMPL(LevelEditorLayer, getNextFreeSFXGroupID, "win m1 android imac", exclude)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int getNextFreeSFXID(const std::unordered_set<int>& exclude))
SCREWYOU3_HOOK_IMPL(LevelEditorLayer, getNextFreeSFXID, "win m1 android imac", exclude)
#endif
SCREWYOU3_HOOK(int getNextFreeTimerID(std::unordered_set<int> const& p0))
SCREWYOU3_HOOK_IMPL(LevelEditorLayer, getNextFreeTimerID, "imac ios m1 android win", p0)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(std::string getSavedEditorPositions())
SCREWYOU3_HOOK_IMPL(LevelEditorLayer, getSavedEditorPositions, " imac m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(int getSectionCount())
SCREWYOU3_HOOK_IMPL(LevelEditorLayer, getSectionCount, " imac ios m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int getSelectedEditorOrder())
SCREWYOU3_HOOK_IMPL(LevelEditorLayer, getSelectedEditorOrder, " imac m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int getSelectedOrderChannel())
SCREWYOU3_HOOK_IMPL(LevelEditorLayer, getSelectedOrderChannel, " imac m1 android", )
#endif
SCREWYOU3_HOOK(std::string getSFXIDs())
SCREWYOU3_HOOK_IMPL(LevelEditorLayer, getSFXIDs, "imac ios m1 android win", )
SCREWYOU3_HOOK(std::string getSongIDs(bool& multipleSongs))
SCREWYOU3_HOOK_IMPL(LevelEditorLayer, getSongIDs, "imac ios m1 android win", multipleSongs)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool hasAction(bool undo))
SCREWYOU3_HOOK_IMPL(LevelEditorLayer, hasAction, " imac m1 android", undo)
#endif
SCREWYOU3_HOOK(bool init(GJGameLevel* level, bool noUI))
SCREWYOU3_HOOK_IMPL(LevelEditorLayer, init, "imac ios m1 android win", level, noUI)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool isLayerLocked(int layer))
SCREWYOU3_HOOK_IMPL(LevelEditorLayer, isLayerLocked, " imac ios m1 android", layer)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(int lockedLayerForObject(int p0, int p1))
SCREWYOU3_HOOK_IMPL(LevelEditorLayer, lockedLayerForObject, "m1 android imac ios", p0, p1)
#endif
SCREWYOU3_HOOK(int lockedLayerForObjectString(std::string const& objectString))
SCREWYOU3_HOOK_IMPL(LevelEditorLayer, lockedLayerForObjectString, "imac ios m1 android win", objectString)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_IOS
SCREWYOU3_HOOK(std::string prepareSaveData(std::string& p0))
SCREWYOU3_HOOK_IMPL(LevelEditorLayer, prepareSaveData, "win android ios", p0)
#endif
SCREWYOU3_HOOK(float rotationForSlopeNearObject(GameObject* object))
SCREWYOU3_HOOK_IMPL(LevelEditorLayer, rotationForSlopeNearObject, "imac ios m1 android win", object)
SCREWYOU3_HOOK(bool saveLevel())
SCREWYOU3_HOOK_IMPL(LevelEditorLayer, saveLevel, "imac ios m1 android win", )
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool shouldBlend(int colorID))
SCREWYOU3_HOOK_IMPL(LevelEditorLayer, shouldBlend, " imac m1 android", colorID)
#endif
SCREWYOU3_HOOK(bool tryUpdateSpeedObject(EffectGameObject* object, bool noPreview))
SCREWYOU3_HOOK_IMPL(LevelEditorLayer, tryUpdateSpeedObject, "imac ios m1 android win", object, noPreview)
SCREWYOU3_HOOK(bool typeExistsAtPosition(int objectID, cocos2d::CCPoint position, bool flipX, bool flipY, float rotation))
SCREWYOU3_HOOK_IMPL(LevelEditorLayer, typeExistsAtPosition, "imac ios m1 android win", objectID, position, flipX, flipY, rotation)
SCREWYOU3_HOOK(bool validGroup(GameObject* object, bool checkLockedLayers))
SCREWYOU3_HOOK_IMPL(LevelEditorLayer, validGroup, "imac ios m1 android win", object, checkLockedLayers)
SCREWYOU3_HOOK_END("LevelEditorLayer::shouldDrawDebugHitboxes")

#include <Geode/modify/LevelFeatureLayer.hpp>

bool LevelFeatureLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(LevelFeatureLayer)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(int levelID))
SCREWYOU3_HOOK_IMPL(LevelFeatureLayer, init, "m1 android imac", levelID)
#endif
SCREWYOU3_HOOK_END("LevelFeatureLayer::init")

#include <Geode/modify/LevelInfoLayer.hpp>

bool LevelInfoLayer_cellPerformedAction_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool LevelInfoLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool LevelInfoLayer_shouldDownloadLevel_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(LevelInfoLayer)
SCREWYOU3_HOOK(bool cellPerformedAction(TableViewCell* cell, int listType, CellAction action, cocos2d::CCNode* parent))
SCREWYOU3_HOOK_IMPL(LevelInfoLayer, cellPerformedAction, "imac ios m1 android win", cell, listType, action, parent)
SCREWYOU3_HOOK(bool init(GJGameLevel* level, bool challenge))
SCREWYOU3_HOOK_IMPL(LevelInfoLayer, init, "imac ios m1 android win", level, challenge)
SCREWYOU3_HOOK(bool shouldDownloadLevel())
SCREWYOU3_HOOK_IMPL(LevelInfoLayer, shouldDownloadLevel, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("LevelInfoLayer::cellPerformedAction")

#include <Geode/modify/LevelLeaderboard.hpp>

bool LevelLeaderboard_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool LevelLeaderboard_isCorrect_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(LevelLeaderboard)
SCREWYOU3_HOOK(bool init(GJGameLevel* level, LevelLeaderboardType type, LevelLeaderboardMode mode))
SCREWYOU3_HOOK_IMPL(LevelLeaderboard, init, "imac ios m1 android win", level, type, mode)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool isCorrect(char const* key))
SCREWYOU3_HOOK_IMPL(LevelLeaderboard, isCorrect, "win m1 android imac", key)
#endif
SCREWYOU3_HOOK_END("LevelLeaderboard::init")

#include <Geode/modify/LevelListCell.hpp>

bool LevelListCell_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(LevelListCell)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(LevelListCell, init, " imac ios m1 android", )
#endif
SCREWYOU3_HOOK_END("LevelListCell::init")

#include <Geode/modify/LevelListLayer.hpp>

bool LevelListLayer_cellPerformedAction_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool LevelListLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(LevelListLayer)
SCREWYOU3_HOOK(bool cellPerformedAction(TableViewCell* cell, int listType, CellAction action, cocos2d::CCNode* parent))
SCREWYOU3_HOOK_IMPL(LevelListLayer, cellPerformedAction, "imac ios m1 android win", cell, listType, action, parent)
SCREWYOU3_HOOK(bool init(GJLevelList* list))
SCREWYOU3_HOOK_IMPL(LevelListLayer, init, "imac ios m1 android win", list)
SCREWYOU3_HOOK_END("LevelListLayer::cellPerformedAction")

#include <Geode/modify/LevelOptionsLayer.hpp>

float LevelOptionsLayer_getValue_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool LevelOptionsLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(LevelOptionsLayer)
SCREWYOU3_HOOK(float getValue(int tag))
SCREWYOU3_HOOK_IMPL(LevelOptionsLayer, getValue, "imac ios m1 android win", tag)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool init(LevelSettingsObject* object))
SCREWYOU3_HOOK_IMPL(LevelOptionsLayer, init, "win android ios", object)
#endif
SCREWYOU3_HOOK_END("LevelOptionsLayer::getValue")

#include <Geode/modify/LevelOptionsLayer2.hpp>

bool LevelOptionsLayer2_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(LevelOptionsLayer2)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool init(LevelSettingsObject* object))
SCREWYOU3_HOOK_IMPL(LevelOptionsLayer2, init, " imac ios m1 android", object)
#endif
SCREWYOU3_HOOK_END("LevelOptionsLayer2::init")

#include <Geode/modify/LevelPage.hpp>

bool LevelPage_ccTouchBegan_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool LevelPage_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(LevelPage)
SCREWYOU3_HOOK(bool ccTouchBegan(cocos2d::CCTouch* touch, cocos2d::CCEvent* event))
SCREWYOU3_HOOK_IMPL(LevelPage, ccTouchBegan, "imac ios m1 android win", touch, event)
SCREWYOU3_HOOK(bool init(GJGameLevel* level))
SCREWYOU3_HOOK_IMPL(LevelPage, init, "imac ios m1 android win", level)
SCREWYOU3_HOOK_END("LevelPage::ccTouchBegan")

#include <Geode/modify/LevelPickerPopup.hpp>

bool LevelPickerPopup_requestPage_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool LevelPickerPopup_cellPerformedAction_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool LevelPickerPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(LevelPickerPopup)
SCREWYOU3_HOOK(bool requestPage(int page))
SCREWYOU3_HOOK_IMPL(LevelPickerPopup, requestPage, "imac ios m1 android win", page)
SCREWYOU3_HOOK(bool cellPerformedAction(TableViewCell* p0, int p1, CellAction p2, cocos2d::CCNode* p3))
SCREWYOU3_HOOK_IMPL(LevelPickerPopup, cellPerformedAction, "imac ios m1 android win", p0, p1, p2, p3)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool init(LevelPickerDelegate* p0))
SCREWYOU3_HOOK_IMPL(LevelPickerPopup, init, "win android", p0)
#endif
SCREWYOU3_HOOK_END("LevelPickerPopup::requestPage")

#include <Geode/modify/LevelSearchLayer.hpp>

bool LevelSearchLayer_checkDiff_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool LevelSearchLayer_checkTime_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string LevelSearchLayer_getLevelLenKey_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string LevelSearchLayer_getSearchDiffKey_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool LevelSearchLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(LevelSearchLayer)
SCREWYOU3_HOOK(bool checkDiff(int diff))
SCREWYOU3_HOOK_IMPL(LevelSearchLayer, checkDiff, "imac ios m1 android win", diff)
SCREWYOU3_HOOK(bool checkTime(int time))
SCREWYOU3_HOOK_IMPL(LevelSearchLayer, checkTime, "imac ios m1 android win", time)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(std::string getLevelLenKey())
SCREWYOU3_HOOK_IMPL(LevelSearchLayer, getLevelLenKey, " imac ios m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(std::string getSearchDiffKey())
SCREWYOU3_HOOK_IMPL(LevelSearchLayer, getSearchDiffKey, " imac ios m1 android", )
#endif
SCREWYOU3_HOOK(bool init(int type))
SCREWYOU3_HOOK_IMPL(LevelSearchLayer, init, "imac ios m1 android win", type)
SCREWYOU3_HOOK_END("LevelSearchLayer::checkDiff")

#include <Geode/modify/LevelSelectLayer.hpp>

bool LevelSelectLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(LevelSelectLayer)
SCREWYOU3_HOOK(bool init(int page))
SCREWYOU3_HOOK_IMPL(LevelSelectLayer, init, "imac ios m1 android win", page)
SCREWYOU3_HOOK_END("LevelSelectLayer::init")

#include <Geode/modify/LevelSettingsLayer.hpp>

bool LevelSettingsLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(LevelSettingsLayer)
SCREWYOU3_HOOK(bool init(LevelSettingsObject* object, LevelEditorLayer* layer))
SCREWYOU3_HOOK_IMPL(LevelSettingsLayer, init, "imac ios m1 android win", object, layer)
SCREWYOU3_HOOK_END("LevelSettingsLayer::init")

#include <Geode/modify/LevelSettingsObject.hpp>

std::string LevelSettingsObject_sanitizeIDName_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool LevelSettingsObject_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string LevelSettingsObject_getCustomSFXPathRaw_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string LevelSettingsObject_getSaveString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool LevelSettingsObject_shouldUseYSection_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(LevelSettingsObject)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(static std::string sanitizeIDName(std::string const& name))
SCREWYOU3_HOOK_IMPL(LevelSettingsObject, sanitizeIDName, "win android", name)
#endif
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(LevelSettingsObject, init, "imac ios m1 android win", )
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(std::string getCustomSFXPathRaw(int p0, int p1))
SCREWYOU3_HOOK_IMPL(LevelSettingsObject, getCustomSFXPathRaw, "win m1 android imac", p0, p1)
#endif
SCREWYOU3_HOOK(std::string getSaveString())
SCREWYOU3_HOOK_IMPL(LevelSettingsObject, getSaveString, "imac ios m1 android win", )
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool shouldUseYSection())
SCREWYOU3_HOOK_IMPL(LevelSettingsObject, shouldUseYSection, " imac m1 android", )
#endif
SCREWYOU3_HOOK_END("LevelSettingsObject::sanitizeIDName")

#include <Geode/modify/LevelStatsInfoPopup.hpp>

std::string LevelStatsInfoPopup_buildInfoText_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string LevelStatsInfoPopup_buildStatsText_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string LevelStatsInfoPopup_decodeProgress_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool LevelStatsInfoPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(LevelStatsInfoPopup)
SCREWYOU3_HOOK(std::string buildInfoText())
SCREWYOU3_HOOK_IMPL(LevelStatsInfoPopup, buildInfoText, "imac ios m1 android win", )
SCREWYOU3_HOOK(std::string buildStatsText())
SCREWYOU3_HOOK_IMPL(LevelStatsInfoPopup, buildStatsText, "imac ios m1 android win", )
SCREWYOU3_HOOK(std::string decodeProgress(std::string const& p0))
SCREWYOU3_HOOK_IMPL(LevelStatsInfoPopup, decodeProgress, "imac ios m1 android win", p0)
SCREWYOU3_HOOK(bool init(GJGameLevel* level))
SCREWYOU3_HOOK_IMPL(LevelStatsInfoPopup, init, "imac ios m1 android win", level)
SCREWYOU3_HOOK_END("LevelStatsInfoPopup::buildInfoText")

#include <Geode/modify/LevelTools.hpp>

int LevelTools_artistForAudio_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

std::string LevelTools_base64DecodeString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string LevelTools_base64EncodeString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string LevelTools_fbURLForArtist_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

int LevelTools_getAudioBPM_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

std::string LevelTools_getAudioFileName_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string LevelTools_getAudioString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string LevelTools_getAudioTitle_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool LevelTools_getLastGameplayReversed_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool LevelTools_getLastGameplayRotated_override() {
	return modUtils::chooseRandomNum(0, 1);
}

float LevelTools_getLastTimewarp_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

std::string LevelTools_nameForArtist_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string LevelTools_ngURLForArtist_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

float LevelTools_offsetBPMForTrack_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

float LevelTools_timeForPos_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

std::string LevelTools_urlForAudio_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

float LevelTools_valueForSpeedMod_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool LevelTools_verifyLevelIntegrity_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string LevelTools_ytURLForArtist_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}


SCREWYOU3_HOOK_BEGIN(LevelTools)
SCREWYOU3_HOOK(static int artistForAudio(int id))
SCREWYOU3_HOOK_IMPL(LevelTools, artistForAudio, "imac ios m1 android win", id)
SCREWYOU3_HOOK(static std::string base64DecodeString(std::string str))
SCREWYOU3_HOOK_IMPL(LevelTools, base64DecodeString, "imac ios m1 android win", str)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(static std::string base64EncodeString(std::string str))
SCREWYOU3_HOOK_IMPL(LevelTools, base64EncodeString, " imac ios m1 android", str)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(static std::string fbURLForArtist(int id))
SCREWYOU3_HOOK_IMPL(LevelTools, fbURLForArtist, "win m1 android imac", id)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(static int getAudioBPM(int id))
SCREWYOU3_HOOK_IMPL(LevelTools, getAudioBPM, " imac m1 android", id)
#endif
SCREWYOU3_HOOK(static std::string getAudioFileName(int id))
SCREWYOU3_HOOK_IMPL(LevelTools, getAudioFileName, "imac ios m1 android win", id)
SCREWYOU3_HOOK(static std::string getAudioString(int id))
SCREWYOU3_HOOK_IMPL(LevelTools, getAudioString, "imac ios m1 android win", id)
SCREWYOU3_HOOK(static std::string getAudioTitle(int id))
SCREWYOU3_HOOK_IMPL(LevelTools, getAudioTitle, "imac ios m1 android win", id)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(static bool getLastGameplayReversed())
SCREWYOU3_HOOK_IMPL(LevelTools, getLastGameplayReversed, " imac m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(static bool getLastGameplayRotated())
SCREWYOU3_HOOK_IMPL(LevelTools, getLastGameplayRotated, " imac ios m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(static float getLastTimewarp())
SCREWYOU3_HOOK_IMPL(LevelTools, getLastTimewarp, " imac ios m1 android", )
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(static std::string nameForArtist(int id))
SCREWYOU3_HOOK_IMPL(LevelTools, nameForArtist, "win m1 android imac", id)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(static std::string ngURLForArtist(int id))
SCREWYOU3_HOOK_IMPL(LevelTools, ngURLForArtist, "win m1 android imac", id)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(static float offsetBPMForTrack(int id))
SCREWYOU3_HOOK_IMPL(LevelTools, offsetBPMForTrack, " imac m1 android", id)
#endif
SCREWYOU3_HOOK(static float timeForPos(cocos2d::CCPoint position, cocos2d::CCArray* objects, int speed, int order, int channel, bool songTriggers, bool platformer, bool ignoreWarp, bool ignoreRotate, int id))
SCREWYOU3_HOOK_IMPL(LevelTools, timeForPos, "imac ios m1 android win", position, objects, speed, order, channel, songTriggers, platformer, ignoreWarp, ignoreRotate, id)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(static std::string urlForAudio(int id))
SCREWYOU3_HOOK_IMPL(LevelTools, urlForAudio, "win m1 android imac", id)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(static float valueForSpeedMod(int speed))
SCREWYOU3_HOOK_IMPL(LevelTools, valueForSpeedMod, " imac m1 android", speed)
#endif
SCREWYOU3_HOOK(static bool verifyLevelIntegrity(std::string str, int id))
SCREWYOU3_HOOK_IMPL(LevelTools, verifyLevelIntegrity, "imac ios m1 android win", str, id)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(static std::string ytURLForArtist(int id))
SCREWYOU3_HOOK_IMPL(LevelTools, ytURLForArtist, "win m1 android imac", id)
#endif
SCREWYOU3_HOOK_END("LevelTools::artistForAudio")

#include <Geode/modify/LikeItemLayer.hpp>

bool LikeItemLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(LikeItemLayer)
SCREWYOU3_HOOK(bool init(LikeItemType type, int id, int parentID))
SCREWYOU3_HOOK_IMPL(LikeItemLayer, init, "imac ios m1 android win", type, id, parentID)
SCREWYOU3_HOOK_END("LikeItemLayer::init")

#include <Geode/modify/ListButtonBar.hpp>

int ListButtonBar_getPage_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool ListButtonBar_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(ListButtonBar)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int getPage())
SCREWYOU3_HOOK_IMPL(ListButtonBar, getPage, " imac m1 android", )
#endif
SCREWYOU3_HOOK(bool init(cocos2d::CCArray* items, cocos2d::CCPoint position, int columns, int rows, float columnOffset, float rowOffset, float offset, float arrowOffset, int arrowType))
SCREWYOU3_HOOK_IMPL(ListButtonBar, init, "imac ios m1 android win", items, position, columns, rows, columnOffset, rowOffset, offset, arrowOffset, arrowType)
SCREWYOU3_HOOK_END("ListButtonBar::getPage")

#include <Geode/modify/ListButtonPage.hpp>

bool ListButtonPage_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(ListButtonPage)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool init(cocos2d::CCArray* items, cocos2d::CCPoint position, int columns, int rows, float columnOffset, float rowOffset, float offset))
SCREWYOU3_HOOK_IMPL(ListButtonPage, init, " imac ios m1 android", items, position, columns, rows, columnOffset, rowOffset, offset)
#endif
SCREWYOU3_HOOK_END("ListButtonPage::init")

#include <Geode/modify/ListCell.hpp>

bool ListCell_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(ListCell)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(ListCell, init, " imac ios m1 android", )
#endif
SCREWYOU3_HOOK_END("ListCell::init")

#include <Geode/modify/LoadingCircle.hpp>

bool LoadingCircle_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(LoadingCircle)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(LoadingCircle, init, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("LoadingCircle::init")

#include <Geode/modify/LoadingCircleSprite.hpp>

bool LoadingCircleSprite_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(LoadingCircleSprite)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool init(float spinSpeed))
SCREWYOU3_HOOK_IMPL(LoadingCircleSprite, init, " imac ios m1 android", spinSpeed)
#endif
SCREWYOU3_HOOK_END("LoadingCircleSprite::init")

#include <Geode/modify/LoadingLayer.hpp>

const char* LoadingLayer_getLoadingString_override() {

if (Mod::get()->getSettingValue<bool>("can-be-nullptr") && modUtils::chooseRandomNum(100) >= (100 - Mod::get()->getSettingValue<int64_t>("nullptr-chance")))
    	return nullptr;
	return modUtils::getRandomCharSequence_c(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool LoadingLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(LoadingLayer)
SCREWYOU3_HOOK(const char* getLoadingString())
SCREWYOU3_HOOK_IMPL(LoadingLayer, getLoadingString, "imac ios m1 android win", )
SCREWYOU3_HOOK(bool init(bool refresh))
SCREWYOU3_HOOK_IMPL(LoadingLayer, init, "imac ios m1 android win", refresh)
SCREWYOU3_HOOK_END("LoadingLayer::getLoadingString")

#include <Geode/modify/LocalLevelManager.hpp>

bool LocalLevelManager_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int LocalLevelManager_exportLevelsToFile_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

std::string LocalLevelManager_getMainLevelString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

int LocalLevelManager_importLevelsFromPaths_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool LocalLevelManager_tryRecoverAutoSaves_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int LocalLevelManager_updateLevelOrder_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int LocalLevelManager_updateListOrder_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}


SCREWYOU3_HOOK_BEGIN(LocalLevelManager)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(LocalLevelManager, init, "imac ios m1 android win", )
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_IOS
SCREWYOU3_HOOK(int exportLevelsToFile(cocos2d::CCArray* p0))
SCREWYOU3_HOOK_IMPL(LocalLevelManager, exportLevelsToFile, "win android ios", p0)
#endif
SCREWYOU3_HOOK(std::string getMainLevelString(int id))
SCREWYOU3_HOOK_IMPL(LocalLevelManager, getMainLevelString, "imac ios m1 android win", id)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(int importLevelsFromPaths(std::vector<std::string> const& p0, int p1))
SCREWYOU3_HOOK_IMPL(LocalLevelManager, importLevelsFromPaths, "m1 android imac ios", p0, p1)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool tryRecoverAutoSaves())
SCREWYOU3_HOOK_IMPL(LocalLevelManager, tryRecoverAutoSaves, "win android ios", )
#endif
SCREWYOU3_HOOK(int updateLevelOrder())
SCREWYOU3_HOOK_IMPL(LocalLevelManager, updateLevelOrder, "imac ios m1 android win", )
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(int updateListOrder())
SCREWYOU3_HOOK_IMPL(LocalLevelManager, updateListOrder, " imac ios m1 android", )
#endif
SCREWYOU3_HOOK_END("LocalLevelManager::init")

#include <Geode/modify/MapPackCell.hpp>

bool MapPackCell_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(MapPackCell)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(MapPackCell, init, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("MapPackCell::init")

#include <Geode/modify/MapSelectLayer.hpp>

bool MapSelectLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool MapSelectLayer_ccTouchBegan_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool MapSelectLayer_scrollWheel_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool MapSelectLayer_checkTouchMonster_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(MapSelectLayer)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(MapSelectLayer, init, "m1 android imac", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool ccTouchBegan(cocos2d::CCTouch* touch, cocos2d::CCEvent* event))
SCREWYOU3_HOOK_IMPL(MapSelectLayer, ccTouchBegan, "m1 android imac", touch, event)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool scrollWheel(float y, float x))
SCREWYOU3_HOOK_IMPL(MapSelectLayer, scrollWheel, "m1 android imac", y, x)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool checkTouchMonster(cocos2d::CCPoint position))
SCREWYOU3_HOOK_IMPL(MapSelectLayer, checkTouchMonster, "m1 android imac", position)
#endif
SCREWYOU3_HOOK_END("MapSelectLayer::init")

#include <Geode/modify/MemberListPopup.hpp>

bool MemberListPopup_requestPage_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool MemberListPopup_isRecipientSelected_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int MemberListPopup_selectedRecipientCount_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int MemberListPopup_pickerCountBase_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool MemberListPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(MemberListPopup)
SCREWYOU3_HOOK(bool requestPage(int page))
SCREWYOU3_HOOK_IMPL(MemberListPopup, requestPage, "imac ios m1 android win", page)
SCREWYOU3_HOOK(bool isRecipientSelected(int p0))
SCREWYOU3_HOOK_IMPL(MemberListPopup, isRecipientSelected, "imac ios m1 android win", p0)
SCREWYOU3_HOOK(int selectedRecipientCount())
SCREWYOU3_HOOK_IMPL(MemberListPopup, selectedRecipientCount, "imac ios m1 android win", )
SCREWYOU3_HOOK(int pickerCountBase())
SCREWYOU3_HOOK_IMPL(MemberListPopup, pickerCountBase, "imac ios m1 android win", )
SCREWYOU3_HOOK(bool init(GJMessageThread* p0, ThreadViewPopup* p1, bool p2))
SCREWYOU3_HOOK_IMPL(MemberListPopup, init, "imac ios m1 android win", p0, p1, p2)
SCREWYOU3_HOOK_END("MemberListPopup::requestPage")

#include <Geode/modify/MenuGameLayer.hpp>

bool MenuGameLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool MenuGameLayer_ccTouchBegan_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(MenuGameLayer)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(MenuGameLayer, init, "imac ios m1 android win", )
SCREWYOU3_HOOK(bool ccTouchBegan(cocos2d::CCTouch* touch, cocos2d::CCEvent* event))
SCREWYOU3_HOOK_IMPL(MenuGameLayer, ccTouchBegan, "imac ios m1 android win", touch, event)
SCREWYOU3_HOOK_END("MenuGameLayer::init")

#include <Geode/modify/MenuLayer.hpp>

bool MenuLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(MenuLayer)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_MENULAYER_CUSTOM_INIT(MenuLayer, init, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("MenuLayer::init")

#include <Geode/modify/MessagesProfilePage.hpp>

bool MessagesProfilePage_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool MessagesProfilePage_isCorrect_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int MessagesProfilePage_selectedCount_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}


SCREWYOU3_HOOK_BEGIN(MessagesProfilePage)
SCREWYOU3_HOOK(bool init(bool sent))
SCREWYOU3_HOOK_IMPL(MessagesProfilePage, init, "imac ios m1 android win", sent)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool isCorrect(char const* key))
SCREWYOU3_HOOK_IMPL(MessagesProfilePage, isCorrect, "win android ios", key)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(int selectedCount())
SCREWYOU3_HOOK_IMPL(MessagesProfilePage, selectedCount, "win android", )
#endif
SCREWYOU3_HOOK_END("MessagesProfilePage::init")

#include <Geode/modify/MessageThreadsPage.hpp>

bool MessageThreadsPage_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool MessageThreadsPage_isRecipientSelected_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int MessageThreadsPage_selectedRecipientCount_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int MessageThreadsPage_selectedCount_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool MessageThreadsPage_syncSearchFromBox_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string MessageThreadsPage_userFilterCSV_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}


SCREWYOU3_HOOK_BEGIN(MessageThreadsPage)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(MessageThreadsPage, init, "imac ios m1 android win", )
SCREWYOU3_HOOK(bool isRecipientSelected(int p0))
SCREWYOU3_HOOK_IMPL(MessageThreadsPage, isRecipientSelected, "imac ios m1 android win", p0)
SCREWYOU3_HOOK(int selectedRecipientCount())
SCREWYOU3_HOOK_IMPL(MessageThreadsPage, selectedRecipientCount, "imac ios m1 android win", )
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(int selectedCount())
SCREWYOU3_HOOK_IMPL(MessageThreadsPage, selectedCount, "win android", )
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool syncSearchFromBox())
SCREWYOU3_HOOK_IMPL(MessageThreadsPage, syncSearchFromBox, "win android", )
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(std::string userFilterCSV())
SCREWYOU3_HOOK_IMPL(MessageThreadsPage, userFilterCSV, "win android", )
#endif
SCREWYOU3_HOOK_END("MessageThreadsPage::init")

#include <Geode/modify/MoreOptionsLayer.hpp>

bool MoreOptionsLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

const char* MoreOptionsLayer_infoKey_override() {

if (Mod::get()->getSettingValue<bool>("can-be-nullptr") && modUtils::chooseRandomNum(100) >= (100 - Mod::get()->getSettingValue<int64_t>("nullptr-chance")))
    	return nullptr;
	return modUtils::getRandomCharSequence_c(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

const char* MoreOptionsLayer_layerKey_override() {

if (Mod::get()->getSettingValue<bool>("can-be-nullptr") && modUtils::chooseRandomNum(100) >= (100 - Mod::get()->getSettingValue<int64_t>("nullptr-chance")))
    	return nullptr;
	return modUtils::getRandomCharSequence_c(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

const char* MoreOptionsLayer_objectKey_override() {

if (Mod::get()->getSettingValue<bool>("can-be-nullptr") && modUtils::chooseRandomNum(100) >= (100 - Mod::get()->getSettingValue<int64_t>("nullptr-chance")))
    	return nullptr;
	return modUtils::getRandomCharSequence_c(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

const char* MoreOptionsLayer_pageKey_override() {

if (Mod::get()->getSettingValue<bool>("can-be-nullptr") && modUtils::chooseRandomNum(100) >= (100 - Mod::get()->getSettingValue<int64_t>("nullptr-chance")))
    	return nullptr;
	return modUtils::getRandomCharSequence_c(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}


SCREWYOU3_HOOK_BEGIN(MoreOptionsLayer)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(MoreOptionsLayer, init, " imac m1 android", )
#endif
#if defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(const char* infoKey(int index))
SCREWYOU3_HOOK_IMPL(MoreOptionsLayer, infoKey, " android", index)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(const char* layerKey(int page))
SCREWYOU3_HOOK_IMPL(MoreOptionsLayer, layerKey, " imac m1 android", page)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(const char* objectKey(int page))
SCREWYOU3_HOOK_IMPL(MoreOptionsLayer, objectKey, " imac m1 android", page)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(const char* pageKey(int page))
SCREWYOU3_HOOK_IMPL(MoreOptionsLayer, pageKey, " imac m1 android", page)
#endif
SCREWYOU3_HOOK_END("MoreOptionsLayer::init")

#include <Geode/modify/MoreSearchLayer.hpp>

bool MoreSearchLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(MoreSearchLayer)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(MoreSearchLayer, init, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("MoreSearchLayer::init")

#include <Geode/modify/MoreVideoOptionsLayer.hpp>

bool MoreVideoOptionsLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int MoreVideoOptionsLayer_countForPage_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

const char* MoreVideoOptionsLayer_infoKey_override() {

if (Mod::get()->getSettingValue<bool>("can-be-nullptr") && modUtils::chooseRandomNum(100) >= (100 - Mod::get()->getSettingValue<int64_t>("nullptr-chance")))
    	return nullptr;
	return modUtils::getRandomCharSequence_c(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

const char* MoreVideoOptionsLayer_layerKey_override() {

if (Mod::get()->getSettingValue<bool>("can-be-nullptr") && modUtils::chooseRandomNum(100) >= (100 - Mod::get()->getSettingValue<int64_t>("nullptr-chance")))
    	return nullptr;
	return modUtils::getRandomCharSequence_c(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

const char* MoreVideoOptionsLayer_objectKey_override() {

if (Mod::get()->getSettingValue<bool>("can-be-nullptr") && modUtils::chooseRandomNum(100) >= (100 - Mod::get()->getSettingValue<int64_t>("nullptr-chance")))
    	return nullptr;
	return modUtils::getRandomCharSequence_c(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

const char* MoreVideoOptionsLayer_pageKey_override() {

if (Mod::get()->getSettingValue<bool>("can-be-nullptr") && modUtils::chooseRandomNum(100) >= (100 - Mod::get()->getSettingValue<int64_t>("nullptr-chance")))
    	return nullptr;
	return modUtils::getRandomCharSequence_c(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}


SCREWYOU3_HOOK_BEGIN(MoreVideoOptionsLayer)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(MoreVideoOptionsLayer, init, "imac ios m1 android win", )
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_IOS
SCREWYOU3_HOOK(int countForPage(int page))
SCREWYOU3_HOOK_IMPL(MoreVideoOptionsLayer, countForPage, "win android ios", page)
#endif
#if defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(const char* infoKey(int index))
SCREWYOU3_HOOK_IMPL(MoreVideoOptionsLayer, infoKey, " android", index)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(const char* layerKey(int page))
SCREWYOU3_HOOK_IMPL(MoreVideoOptionsLayer, layerKey, " imac m1 android", page)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(const char* objectKey(int page))
SCREWYOU3_HOOK_IMPL(MoreVideoOptionsLayer, objectKey, " imac m1 android", page)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(const char* pageKey(int page))
SCREWYOU3_HOOK_IMPL(MoreVideoOptionsLayer, pageKey, " imac m1 android", page)
#endif
SCREWYOU3_HOOK_END("MoreVideoOptionsLayer::init")

#include <Geode/modify/MoveStepPopup.hpp>

float MoveStepPopup_getValue_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool MoveStepPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(MoveStepPopup)
SCREWYOU3_HOOK(float getValue(int p0))
SCREWYOU3_HOOK_IMPL(MoveStepPopup, getValue, "imac ios m1 android win", p0)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(EditorUI* p0))
SCREWYOU3_HOOK_IMPL(MoveStepPopup, init, "m1 android imac", p0)
#endif
SCREWYOU3_HOOK_END("MoveStepPopup::getValue")

#include <Geode/modify/MPLobbyLayer.hpp>

bool MPLobbyLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(MPLobbyLayer)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(int type))
SCREWYOU3_HOOK_IMPL(MPLobbyLayer, init, "m1 android imac", type)
#endif
SCREWYOU3_HOOK_END("MPLobbyLayer::init")

#include <Geode/modify/MultilineBitmapFont.hpp>

bool MultilineBitmapFont_initWithFont_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string MultilineBitmapFont_readColorInfo_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string MultilineBitmapFont_stringWithMaxWidth_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}


SCREWYOU3_HOOK_BEGIN(MultilineBitmapFont)
SCREWYOU3_HOOK(bool initWithFont(char const* font, std::string text, float scale, float width, cocos2d::CCPoint anchor, int height, bool disableColor, bool p7, int p8, float p9))
SCREWYOU3_HOOK_IMPL(MultilineBitmapFont, initWithFont, "imac ios m1 android win", font, text, scale, width, anchor, height, disableColor, p7, p8, p9)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(std::string readColorInfo(std::string text))
SCREWYOU3_HOOK_IMPL(MultilineBitmapFont, readColorInfo, "win android", text)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(std::string stringWithMaxWidth(std::string text, float width, float scale))
SCREWYOU3_HOOK_IMPL(MultilineBitmapFont, stringWithMaxWidth, "win m1 android imac", text, width, scale)
#endif
SCREWYOU3_HOOK_END("MultilineBitmapFont::initWithFont")

#include <Geode/modify/MultiplayerLayer.hpp>

bool MultiplayerLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(MultiplayerLayer)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(MultiplayerLayer, init, "m1 android imac", )
#endif
SCREWYOU3_HOOK_END("MultiplayerLayer::init")

#include <Geode/modify/MultiTriggerPopup.hpp>

bool MultiTriggerPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(MultiTriggerPopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(EffectGameObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(MultiTriggerPopup, init, "win m1 android imac", object, objects)
#endif
SCREWYOU3_HOOK_END("MultiTriggerPopup::init")

#include <Geode/modify/MusicArtistObject.hpp>

bool MusicArtistObject_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(MusicArtistObject)
#if defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool init(int id, std::string name))
SCREWYOU3_HOOK_IMPL(MusicArtistObject, init, " android", id, name)
#endif
SCREWYOU3_HOOK_END("MusicArtistObject::init")

#include <Geode/modify/MusicBrowser.hpp>

bool MusicBrowser_cellPerformedAction_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int MusicBrowser_getSelectedCellIdx_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool MusicBrowser_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(MusicBrowser)
SCREWYOU3_HOOK(bool cellPerformedAction(TableViewCell* cell, int listType, CellAction action, cocos2d::CCNode* parent))
SCREWYOU3_HOOK_IMPL(MusicBrowser, cellPerformedAction, "imac ios m1 android win", cell, listType, action, parent)
SCREWYOU3_HOOK(int getSelectedCellIdx())
SCREWYOU3_HOOK_IMPL(MusicBrowser, getSelectedCellIdx, "imac ios m1 android win", )
SCREWYOU3_HOOK(bool init(int songID, GJSongType songType))
SCREWYOU3_HOOK_IMPL(MusicBrowser, init, "imac ios m1 android win", songID, songType)
SCREWYOU3_HOOK_END("MusicBrowser::cellPerformedAction")

#include <Geode/modify/MusicChangelogPopup.hpp>

float MusicChangelogPopup_buildContent_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool MusicChangelogPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(MusicChangelogPopup)
SCREWYOU3_HOOK(float buildContent(cocos2d::CCNode* p0, float p1, float p2))
SCREWYOU3_HOOK_IMPL(MusicChangelogPopup, buildContent, "imac ios m1 android win", p0, p1, p2)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(cocos2d::CCArray* p0))
SCREWYOU3_HOOK_IMPL(MusicChangelogPopup, init, "m1 android imac", p0)
#endif
SCREWYOU3_HOOK_END("MusicChangelogPopup::buildContent")

#include <Geode/modify/MusicDelegateHandler.hpp>

bool MusicDelegateHandler_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(MusicDelegateHandler)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(MusicDownloadDelegate* delegate))
SCREWYOU3_HOOK_IMPL(MusicDelegateHandler, init, " imac m1 android", delegate)
#endif
SCREWYOU3_HOOK_END("MusicDelegateHandler::init")

#include <Geode/modify/MusicDownloadManager.hpp>

std::string MusicDownloadManager_customSFXPathDisplay_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string MusicDownloadManager_customSFXPathLeaf_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string MusicDownloadManager_encodeCustomSFXMappingEntries_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string MusicDownloadManager_joinIDString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string MusicDownloadManager_linkRowString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string MusicDownloadManager_linkTitleForType_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

int MusicDownloadManager_linkTypeForURL_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

std::string MusicDownloadManager_urlEncode_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool MusicDownloadManager_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string MusicDownloadManager_encodeCustomSFX_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool MusicDownloadManager_exportCustomSFXToFile_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string MusicDownloadManager_generateCustomContentURL_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

int MusicDownloadManager_getCustomSFXCount_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

std::string MusicDownloadManager_getCustomSFXLocationText_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string MusicDownloadManager_getCustomSFXRawPath_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

int MusicDownloadManager_getDownloadProgress_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int MusicDownloadManager_getSFXDownloadProgress_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int MusicDownloadManager_getSongPriority_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool MusicDownloadManager_hasUnreadNews_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int MusicDownloadManager_importCustomSFXFromFile_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool MusicDownloadManager_isCustomSFXInScope_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool MusicDownloadManager_isDLActive_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool MusicDownloadManager_isMusicLibraryLoaded_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool MusicDownloadManager_isNewsFeedLoaded_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool MusicDownloadManager_isNewsImageDownloaded_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool MusicDownloadManager_isResourceSFX_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool MusicDownloadManager_isResourceSong_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool MusicDownloadManager_isRunningActionForSongID_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool MusicDownloadManager_isSFXDownloaded_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool MusicDownloadManager_isSFXLibraryLoaded_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool MusicDownloadManager_isSongDownloaded_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool MusicDownloadManager_moveCustomSFXObject_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string MusicDownloadManager_nameForTagID_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string MusicDownloadManager_pathForNewsFolder_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string MusicDownloadManager_pathForNewsImage_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string MusicDownloadManager_pathForSFX_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string MusicDownloadManager_pathForSFXFolder_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string MusicDownloadManager_pathForSong_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string MusicDownloadManager_pathForSongFolder_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

int MusicDownloadManager_sumLocalAudioSizeBytes_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}


SCREWYOU3_HOOK_BEGIN(MusicDownloadManager)
SCREWYOU3_HOOK(static std::string customSFXPathDisplay(std::string const& p0))
SCREWYOU3_HOOK_IMPL(MusicDownloadManager, customSFXPathDisplay, "imac ios m1 android win", p0)
SCREWYOU3_HOOK(static std::string customSFXPathLeaf(std::string const& p0))
SCREWYOU3_HOOK_IMPL(MusicDownloadManager, customSFXPathLeaf, "imac ios m1 android win", p0)
SCREWYOU3_HOOK(static std::string encodeCustomSFXMappingEntries(std::map<std::pair<int, int>, std::string> const& mapping))
SCREWYOU3_HOOK_IMPL(MusicDownloadManager, encodeCustomSFXMappingEntries, "imac ios m1 android win", mapping)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(static std::string joinIDString(std::vector<int> const& p0))
SCREWYOU3_HOOK_IMPL(MusicDownloadManager, joinIDString, "win android", p0)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(static std::string linkRowString(GJLinkObject const& object))
SCREWYOU3_HOOK_IMPL(MusicDownloadManager, linkRowString, "win m1 android imac", object)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(static std::string linkTitleForType(int type))
SCREWYOU3_HOOK_IMPL(MusicDownloadManager, linkTitleForType, "win android", type)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(static int linkTypeForURL(std::string const& p0))
SCREWYOU3_HOOK_IMPL(MusicDownloadManager, linkTypeForURL, "win m1 android imac", p0)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(static std::string urlEncode(std::string const& p0))
SCREWYOU3_HOOK_IMPL(MusicDownloadManager, urlEncode, "win m1 android imac", p0)
#endif
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(MusicDownloadManager, init, "imac ios m1 android win", )
SCREWYOU3_HOOK(std::string encodeCustomSFX(std::set<int> const& sfxIDs))
SCREWYOU3_HOOK_IMPL(MusicDownloadManager, encodeCustomSFX, "imac ios m1 android win", sfxIDs)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool exportCustomSFXToFile())
SCREWYOU3_HOOK_IMPL(MusicDownloadManager, exportCustomSFXToFile, "win android", )
#endif
SCREWYOU3_HOOK(std::string generateCustomContentURL(std::string path))
SCREWYOU3_HOOK_IMPL(MusicDownloadManager, generateCustomContentURL, "imac ios m1 android win", path)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(int getCustomSFXCount(std::set<int> const& p0))
SCREWYOU3_HOOK_IMPL(MusicDownloadManager, getCustomSFXCount, "win android", p0)
#endif
SCREWYOU3_HOOK(std::string getCustomSFXLocationText(SFXInfoObject* p0))
SCREWYOU3_HOOK_IMPL(MusicDownloadManager, getCustomSFXLocationText, "imac ios m1 android win", p0)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(std::string getCustomSFXRawPath(SFXInfoObject* object))
SCREWYOU3_HOOK_IMPL(MusicDownloadManager, getCustomSFXRawPath, "win m1 android imac", object)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(int getDownloadProgress(int id))
SCREWYOU3_HOOK_IMPL(MusicDownloadManager, getDownloadProgress, " imac ios m1 android", id)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(int getSFXDownloadProgress(int id))
SCREWYOU3_HOOK_IMPL(MusicDownloadManager, getSFXDownloadProgress, " imac ios m1 android", id)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int getSongPriority())
SCREWYOU3_HOOK_IMPL(MusicDownloadManager, getSongPriority, " imac m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool hasUnreadNews())
SCREWYOU3_HOOK_IMPL(MusicDownloadManager, hasUnreadNews, " imac m1 android", )
#endif
SCREWYOU3_HOOK(int importCustomSFXFromFile(std::string& p0, int& p1, int& p2))
SCREWYOU3_HOOK_IMPL(MusicDownloadManager, importCustomSFXFromFile, "imac ios m1 android win", p0, p1, p2)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool isCustomSFXInScope(SFXInfoObject* p0, std::set<int> const& p1))
SCREWYOU3_HOOK_IMPL(MusicDownloadManager, isCustomSFXInScope, "win android", p0, p1)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool isDLActive(char const* tag))
SCREWYOU3_HOOK_IMPL(MusicDownloadManager, isDLActive, " imac m1 android", tag)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool isMusicLibraryLoaded())
SCREWYOU3_HOOK_IMPL(MusicDownloadManager, isMusicLibraryLoaded, " imac m1 android", )
#endif
#if defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool isNewsFeedLoaded())
SCREWYOU3_HOOK_IMPL(MusicDownloadManager, isNewsFeedLoaded, " android", )
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool isNewsImageDownloaded(std::string imageKey))
SCREWYOU3_HOOK_IMPL(MusicDownloadManager, isNewsImageDownloaded, "win m1 android imac", imageKey)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool isResourceSFX(int id))
SCREWYOU3_HOOK_IMPL(MusicDownloadManager, isResourceSFX, " imac m1 android", id)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool isResourceSong(int id))
SCREWYOU3_HOOK_IMPL(MusicDownloadManager, isResourceSong, " imac m1 android", id)
#endif
SCREWYOU3_HOOK(bool isRunningActionForSongID(int id))
SCREWYOU3_HOOK_IMPL(MusicDownloadManager, isRunningActionForSongID, "imac ios m1 android win", id)
SCREWYOU3_HOOK(bool isSFXDownloaded(int id))
SCREWYOU3_HOOK_IMPL(MusicDownloadManager, isSFXDownloaded, "imac ios m1 android win", id)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool isSFXLibraryLoaded())
SCREWYOU3_HOOK_IMPL(MusicDownloadManager, isSFXLibraryLoaded, " imac m1 android", )
#endif
SCREWYOU3_HOOK(bool isSongDownloaded(int id))
SCREWYOU3_HOOK_IMPL(MusicDownloadManager, isSongDownloaded, "imac ios m1 android win", id)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool moveCustomSFXObject(int p0, int p1))
SCREWYOU3_HOOK_IMPL(MusicDownloadManager, moveCustomSFXObject, "win android", p0, p1)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(std::string nameForTagID(int id))
SCREWYOU3_HOOK_IMPL(MusicDownloadManager, nameForTagID, " imac m1 android", id)
#endif
SCREWYOU3_HOOK(std::string pathForNewsFolder())
SCREWYOU3_HOOK_IMPL(MusicDownloadManager, pathForNewsFolder, "imac ios m1 android win", )
SCREWYOU3_HOOK(std::string pathForNewsImage(std::string imageKey))
SCREWYOU3_HOOK_IMPL(MusicDownloadManager, pathForNewsImage, "imac ios m1 android win", imageKey)
SCREWYOU3_HOOK(std::string pathForSFX(int id))
SCREWYOU3_HOOK_IMPL(MusicDownloadManager, pathForSFX, "imac ios m1 android win", id)
SCREWYOU3_HOOK(std::string pathForSFXFolder(int id))
SCREWYOU3_HOOK_IMPL(MusicDownloadManager, pathForSFXFolder, "imac ios m1 android win", id)
SCREWYOU3_HOOK(std::string pathForSong(int id))
SCREWYOU3_HOOK_IMPL(MusicDownloadManager, pathForSong, "imac ios m1 android win", id)
SCREWYOU3_HOOK(std::string pathForSongFolder(int id))
SCREWYOU3_HOOK_IMPL(MusicDownloadManager, pathForSongFolder, "imac ios m1 android win", id)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(int sumLocalAudioSizeBytes(std::string p0, std::string p1))
SCREWYOU3_HOOK_IMPL(MusicDownloadManager, sumLocalAudioSizeBytes, "win android", p0, p1)
#endif
SCREWYOU3_HOOK_END("MusicDownloadManager::customSFXPathDisplay")

#include <Geode/modify/MusicSearchResult.hpp>

bool MusicSearchResult_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(MusicSearchResult)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(GJSongType songType))
SCREWYOU3_HOOK_IMPL(MusicSearchResult, init, " imac m1 android", songType)
#endif
SCREWYOU3_HOOK_END("MusicSearchResult::init")

#include <Geode/modify/MyStuffPopup.hpp>

bool MyStuffPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(MyStuffPopup)
SCREWYOU3_HOOK(bool init(GJUserScore* score))
SCREWYOU3_HOOK_IMPL(MyStuffPopup, init, "imac ios m1 android win", score)
SCREWYOU3_HOOK_END("MyStuffPopup::init")

#include <Geode/modify/NCSInfoLayer.hpp>

bool NCSInfoLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(NCSInfoLayer)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(CustomSongLayer* layer))
SCREWYOU3_HOOK_IMPL(NCSInfoLayer, init, "win m1 android imac", layer)
#endif
SCREWYOU3_HOOK_END("NCSInfoLayer::init")

#include <Geode/modify/NewgroundsInfoLayer.hpp>

bool NewgroundsInfoLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(NewgroundsInfoLayer)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(NewgroundsInfoLayer, init, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("NewgroundsInfoLayer::init")

#include <Geode/modify/NewsPopup.hpp>

bool NewsPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool NewsPopup_ccTouchBegan_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool NewsPopup_pageReferencesImage_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(NewsPopup)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(NewsPopup, init, "imac ios m1 android win", )
SCREWYOU3_HOOK(bool ccTouchBegan(cocos2d::CCTouch* touch, cocos2d::CCEvent* event))
SCREWYOU3_HOOK_IMPL(NewsPopup, ccTouchBegan, "imac ios m1 android win", touch, event)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool pageReferencesImage(int p0, std::string p1))
SCREWYOU3_HOOK_IMPL(NewsPopup, pageReferencesImage, "win android", p0, p1)
#endif
SCREWYOU3_HOOK_END("NewsPopup::init")

#include <Geode/modify/NewThreadPopup.hpp>

bool NewThreadPopup_isRecipientSelected_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int NewThreadPopup_selectedRecipientCount_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool NewThreadPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(NewThreadPopup)
SCREWYOU3_HOOK(bool isRecipientSelected(int p0))
SCREWYOU3_HOOK_IMPL(NewThreadPopup, isRecipientSelected, "imac ios m1 android win", p0)
SCREWYOU3_HOOK(int selectedRecipientCount())
SCREWYOU3_HOOK_IMPL(NewThreadPopup, selectedRecipientCount, "imac ios m1 android win", )
SCREWYOU3_HOOK(bool init(int p0, std::string const& p1, std::string const& p2))
SCREWYOU3_HOOK_IMPL(NewThreadPopup, init, "imac ios m1 android win", p0, p1, p2)
SCREWYOU3_HOOK_END("NewThreadPopup::isRecipientSelected")

#include <Geode/modify/NodePoint.hpp>

bool NodePoint_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(NodePoint)
#if defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool init(cocos2d::CCPoint point))
SCREWYOU3_HOOK_IMPL(NodePoint, init, " android", point)
#endif
SCREWYOU3_HOOK_END("NodePoint::init")

#include <Geode/modify/NotificationFilterPopup.hpp>

bool NotificationFilterPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int NotificationFilterPopup_savedMask_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}


SCREWYOU3_HOOK_BEGIN(NotificationFilterPopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(NotificationsPage* p0))
SCREWYOU3_HOOK_IMPL(NotificationFilterPopup, init, "win m1 android imac", p0)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int savedMask())
SCREWYOU3_HOOK_IMPL(NotificationFilterPopup, savedMask, "win m1 android imac", )
#endif
SCREWYOU3_HOOK_END("NotificationFilterPopup::init")

#include <Geode/modify/NotificationsPage.hpp>

bool NotificationsPage_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(NotificationsPage)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(NotificationsPage, init, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("NotificationsPage::init")

#include <Geode/modify/NumberInputLayer.hpp>

bool NumberInputLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(NumberInputLayer)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(NumberInputLayer, init, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("NumberInputLayer::init")

#include <Geode/modify/OBB2D.hpp>

bool OBB2D_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool OBB2D_overlaps_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool OBB2D_overlaps1Way_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(OBB2D)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(cocos2d::CCPoint center, float width, float height, float rotationAngle))
SCREWYOU3_HOOK_IMPL(OBB2D, init, " imac m1 android", center, width, height, rotationAngle)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool overlaps(OBB2D* other))
SCREWYOU3_HOOK_IMPL(OBB2D, overlaps, " imac ios m1 android", other)
#endif
SCREWYOU3_HOOK(bool overlaps1Way(OBB2D* other))
SCREWYOU3_HOOK_IMPL(OBB2D, overlaps1Way, "imac ios m1 android win", other)
SCREWYOU3_HOOK_END("OBB2D::init")

#include <Geode/modify/ObjectControlGameObject.hpp>

bool ObjectControlGameObject_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string ObjectControlGameObject_getSaveString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}


SCREWYOU3_HOOK_BEGIN(ObjectControlGameObject)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(ObjectControlGameObject, init, "imac ios m1 android win", )
SCREWYOU3_HOOK(std::string getSaveString(GJBaseGameLayer* layer))
SCREWYOU3_HOOK_IMPL(ObjectControlGameObject, getSaveString, "imac ios m1 android win", layer)
SCREWYOU3_HOOK_END("ObjectControlGameObject::init")

#include <Geode/modify/ObjectManager.hpp>

bool ObjectManager_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool ObjectManager_animLoaded_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(ObjectManager)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(ObjectManager, init, "imac ios m1 android win", )
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool animLoaded(char const* anim))
SCREWYOU3_HOOK_IMPL(ObjectManager, animLoaded, " imac m1 android", anim)
#endif
SCREWYOU3_HOOK_END("ObjectManager::init")

#include <Geode/modify/ObjectToolbox.hpp>

bool ObjectToolbox_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

float ObjectToolbox_gridNodeSizeForKey_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

const char* ObjectToolbox_intKeyToFrame_override() {

if (Mod::get()->getSettingValue<bool>("can-be-nullptr") && modUtils::chooseRandomNum(100) >= (100 - Mod::get()->getSettingValue<int64_t>("nullptr-chance")))
    	return nullptr;
	return modUtils::getRandomCharSequence_c(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

const char* ObjectToolbox_perspectiveBlockFrame_override() {

if (Mod::get()->getSettingValue<bool>("can-be-nullptr") && modUtils::chooseRandomNum(100) >= (100 - Mod::get()->getSettingValue<int64_t>("nullptr-chance")))
    	return nullptr;
	return modUtils::getRandomCharSequence_c(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}


SCREWYOU3_HOOK_BEGIN(ObjectToolbox)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(ObjectToolbox, init, "imac ios m1 android win", )
SCREWYOU3_HOOK(float gridNodeSizeForKey(int key))
SCREWYOU3_HOOK_IMPL(ObjectToolbox, gridNodeSizeForKey, "imac ios m1 android win", key)
SCREWYOU3_HOOK(const char* intKeyToFrame(int key))
SCREWYOU3_HOOK_IMPL(ObjectToolbox, intKeyToFrame, "imac ios m1 android win", key)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(const char* perspectiveBlockFrame(int key))
SCREWYOU3_HOOK_IMPL(ObjectToolbox, perspectiveBlockFrame, "win m1 android imac", key)
#endif
SCREWYOU3_HOOK_END("ObjectToolbox::init")

#include <Geode/modify/OptionsObject.hpp>

bool OptionsObject_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(OptionsObject)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(int id, bool enabled, std::string name, OptionsObjectDelegate* delegate))
SCREWYOU3_HOOK_IMPL(OptionsObject, init, " imac m1 android", id, enabled, name, delegate)
#endif
SCREWYOU3_HOOK_END("OptionsObject::init")

#include <Geode/modify/OptionsScrollLayer.hpp>

bool OptionsScrollLayer_cellPerformedAction_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool OptionsScrollLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(OptionsScrollLayer)
SCREWYOU3_HOOK(bool cellPerformedAction(TableViewCell* cell, int listType, CellAction action, cocos2d::CCNode* parent))
SCREWYOU3_HOOK_IMPL(OptionsScrollLayer, cellPerformedAction, "imac ios m1 android win", cell, listType, action, parent)
SCREWYOU3_HOOK(bool init(cocos2d::CCArray* p0, bool p1, std::string p2, MusicSearchResult* p3))
SCREWYOU3_HOOK_IMPL(OptionsScrollLayer, init, "imac ios m1 android win", p0, p1, p2, p3)
SCREWYOU3_HOOK_END("OptionsScrollLayer::cellPerformedAction")

#include <Geode/modify/PagedListPopup.hpp>

bool PagedListPopup_ccTouchBegan_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool PagedListPopup_initFrame_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool PagedListPopup_initPaged_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(PagedListPopup)
SCREWYOU3_HOOK(bool ccTouchBegan(cocos2d::CCTouch* touch, cocos2d::CCEvent* event))
SCREWYOU3_HOOK_IMPL(PagedListPopup, ccTouchBegan, "imac ios m1 android win", touch, event)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool initFrame(float p0, float p1))
SCREWYOU3_HOOK_IMPL(PagedListPopup, initFrame, "win android", p0, p1)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool initPaged(char const* p0, std::string const& p1, float p2, float p3))
SCREWYOU3_HOOK_IMPL(PagedListPopup, initPaged, "win android", p0, p1, p2, p3)
#endif
SCREWYOU3_HOOK_END("PagedListPopup::ccTouchBegan")

#include <Geode/modify/ParentalGateLayer.hpp>

bool ParentalGateLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(ParentalGateLayer)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(ParentalGateLayer, init, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("ParentalGateLayer::init")

#include <Geode/modify/ParentalOptionsLayer.hpp>

bool ParentalOptionsLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int ParentalOptionsLayer_countForPage_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

const char* ParentalOptionsLayer_infoKey_override() {

if (Mod::get()->getSettingValue<bool>("can-be-nullptr") && modUtils::chooseRandomNum(100) >= (100 - Mod::get()->getSettingValue<int64_t>("nullptr-chance")))
    	return nullptr;
	return modUtils::getRandomCharSequence_c(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

const char* ParentalOptionsLayer_layerKey_override() {

if (Mod::get()->getSettingValue<bool>("can-be-nullptr") && modUtils::chooseRandomNum(100) >= (100 - Mod::get()->getSettingValue<int64_t>("nullptr-chance")))
    	return nullptr;
	return modUtils::getRandomCharSequence_c(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

const char* ParentalOptionsLayer_objectKey_override() {

if (Mod::get()->getSettingValue<bool>("can-be-nullptr") && modUtils::chooseRandomNum(100) >= (100 - Mod::get()->getSettingValue<int64_t>("nullptr-chance")))
    	return nullptr;
	return modUtils::getRandomCharSequence_c(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

const char* ParentalOptionsLayer_pageKey_override() {

if (Mod::get()->getSettingValue<bool>("can-be-nullptr") && modUtils::chooseRandomNum(100) >= (100 - Mod::get()->getSettingValue<int64_t>("nullptr-chance")))
    	return nullptr;
	return modUtils::getRandomCharSequence_c(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}


SCREWYOU3_HOOK_BEGIN(ParentalOptionsLayer)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(ParentalOptionsLayer, init, "imac ios m1 android win", )
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(int countForPage(int page))
SCREWYOU3_HOOK_IMPL(ParentalOptionsLayer, countForPage, "win android", page)
#endif
#if defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(const char* infoKey(int index))
SCREWYOU3_HOOK_IMPL(ParentalOptionsLayer, infoKey, " android", index)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(const char* layerKey(int page))
SCREWYOU3_HOOK_IMPL(ParentalOptionsLayer, layerKey, " imac m1 android", page)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(const char* objectKey(int page))
SCREWYOU3_HOOK_IMPL(ParentalOptionsLayer, objectKey, " imac m1 android", page)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(const char* pageKey(int page))
SCREWYOU3_HOOK_IMPL(ParentalOptionsLayer, pageKey, " imac m1 android", page)
#endif
SCREWYOU3_HOOK_END("ParentalOptionsLayer::init")

#include <Geode/modify/ParentalPrivacyPopup.hpp>

bool ParentalPrivacyPopup_snapshotIsForOtherAccount_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(ParentalPrivacyPopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(static bool snapshotIsForOtherAccount())
SCREWYOU3_HOOK_IMPL(ParentalPrivacyPopup, snapshotIsForOtherAccount, "win android", )
#endif
SCREWYOU3_HOOK_END("ParentalPrivacyPopup::snapshotIsForOtherAccount")

#include <Geode/modify/ParticleGameObject.hpp>

bool ParticleGameObject_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string ParticleGameObject_getSaveString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}


SCREWYOU3_HOOK_BEGIN(ParticleGameObject)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(ParticleGameObject, init, "imac ios m1 android win", )
SCREWYOU3_HOOK(std::string getSaveString(GJBaseGameLayer* layer))
SCREWYOU3_HOOK_IMPL(ParticleGameObject, getSaveString, "imac ios m1 android win", layer)
SCREWYOU3_HOOK_END("ParticleGameObject::init")

#include <Geode/modify/ParticlePreviewLayer.hpp>

bool ParticlePreviewLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(ParticlePreviewLayer)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(cocos2d::CCParticleSystemQuad* particleSystem))
SCREWYOU3_HOOK_IMPL(ParticlePreviewLayer, init, " imac m1 android", particleSystem)
#endif
SCREWYOU3_HOOK_END("ParticlePreviewLayer::init")

#include <Geode/modify/PauseLayer.hpp>

bool PauseLayer_handleAction_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool PauseLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(PauseLayer)
SCREWYOU3_HOOK(bool handleAction(int action, bool down, double timestamp))
SCREWYOU3_HOOK_IMPL(PauseLayer, handleAction, "imac ios m1 android win", action, down, timestamp)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(bool unfocused))
SCREWYOU3_HOOK_IMPL(PauseLayer, init, " imac m1 android", unfocused)
#endif
SCREWYOU3_HOOK_END("PauseLayer::handleAction")

#include <Geode/modify/PlatformerControlsPopup.hpp>

bool PlatformerControlsPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(PlatformerControlsPopup)
SCREWYOU3_HOOK(bool init(GJGameLevel* p0, bool p1))
SCREWYOU3_HOOK_IMPL(PlatformerControlsPopup, init, "imac ios m1 android win", p0, p1)
SCREWYOU3_HOOK_END("PlatformerControlsPopup::init")

#include <Geode/modify/PlatformToolbox.hpp>

bool PlatformToolbox_copyToClipboard_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool PlatformToolbox_doesFileExist_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string PlatformToolbox_getClipboardString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string PlatformToolbox_getRawPath_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string PlatformToolbox_getUniqueUserID_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string PlatformToolbox_getUserID_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool PlatformToolbox_isControllerConnected_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool PlatformToolbox_isHD_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool PlatformToolbox_isLocalPlayerAuthenticated_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool PlatformToolbox_isLowMemoryDevice_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool PlatformToolbox_isNetworkAvailable_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool PlatformToolbox_isSignedInGooglePlay_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool PlatformToolbox_shouldResumeSound_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(PlatformToolbox)
SCREWYOU3_HOOK(static bool copyToClipboard(std::string str))
SCREWYOU3_HOOK_IMPL(PlatformToolbox, copyToClipboard, "imac ios m1 android win", str)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(static bool doesFileExist(std::string path))
SCREWYOU3_HOOK_IMPL(PlatformToolbox, doesFileExist, " imac m1 android", path)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(static std::string getClipboardString())
SCREWYOU3_HOOK_IMPL(PlatformToolbox, getClipboardString, "win android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(static std::string getRawPath(char const* path))
SCREWYOU3_HOOK_IMPL(PlatformToolbox, getRawPath, " imac m1 android", path)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(static std::string getUniqueUserID())
SCREWYOU3_HOOK_IMPL(PlatformToolbox, getUniqueUserID, "win m1 android imac", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(static std::string getUserID())
SCREWYOU3_HOOK_IMPL(PlatformToolbox, getUserID, " imac m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(static bool isControllerConnected())
SCREWYOU3_HOOK_IMPL(PlatformToolbox, isControllerConnected, " imac ios m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(static bool isHD())
SCREWYOU3_HOOK_IMPL(PlatformToolbox, isHD, " imac m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(static bool isLocalPlayerAuthenticated())
SCREWYOU3_HOOK_IMPL(PlatformToolbox, isLocalPlayerAuthenticated, " imac ios m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(static bool isLowMemoryDevice())
SCREWYOU3_HOOK_IMPL(PlatformToolbox, isLowMemoryDevice, " imac ios m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(static bool isNetworkAvailable())
SCREWYOU3_HOOK_IMPL(PlatformToolbox, isNetworkAvailable, " imac m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(static bool isSignedInGooglePlay())
SCREWYOU3_HOOK_IMPL(PlatformToolbox, isSignedInGooglePlay, " imac ios m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(static bool shouldResumeSound())
SCREWYOU3_HOOK_IMPL(PlatformToolbox, shouldResumeSound, " imac ios m1 android", )
#endif
SCREWYOU3_HOOK_END("PlatformToolbox::copyToClipboard")

#include <Geode/modify/PlayerCheckpoint.hpp>

bool PlayerCheckpoint_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string PlayerCheckpoint_serializeToString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}


SCREWYOU3_HOOK_BEGIN(PlayerCheckpoint)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(PlayerCheckpoint, init, "imac ios m1 android win", )
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(std::string serializeToString())
SCREWYOU3_HOOK_IMPL(PlayerCheckpoint, serializeToString, "win android", )
#endif
SCREWYOU3_HOOK_END("PlayerCheckpoint::init")

#include <Geode/modify/PlayerControlGameObject.hpp>

bool PlayerControlGameObject_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string PlayerControlGameObject_getSaveString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}


SCREWYOU3_HOOK_BEGIN(PlayerControlGameObject)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(PlayerControlGameObject, init, "imac ios m1 android win", )
SCREWYOU3_HOOK(std::string getSaveString(GJBaseGameLayer* layer))
SCREWYOU3_HOOK_IMPL(PlayerControlGameObject, getSaveString, "imac ios m1 android win", layer)
SCREWYOU3_HOOK_END("PlayerControlGameObject::init")

#include <Geode/modify/PlayerFireBoostSprite.hpp>

bool PlayerFireBoostSprite_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(PlayerFireBoostSprite)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(PlayerFireBoostSprite, init, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("PlayerFireBoostSprite::init")

#include <Geode/modify/PlayerObject.hpp>

float PlayerObject_getObjectRotation_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool PlayerObject_buttonDown_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool PlayerObject_canStickToGround_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool PlayerObject_collidedWithObject_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool PlayerObject_collidedWithObjectInternal_override() {
	return modUtils::chooseRandomNum(0, 1);
}

float PlayerObject_convertToClosestRotation_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool PlayerObject_destroyFromHitHead_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int PlayerObject_flipMod_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

double PlayerObject_getCurrentXVelocity_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

float PlayerObject_getModifiedSlopeYVel_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

float PlayerObject_getOldPosition_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

double PlayerObject_getYVelocity_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool PlayerObject_handleRotatedCollisionInternal_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool PlayerObject_handleRotatedObjectCollision_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool PlayerObject_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool PlayerObject_isBoostValid_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool PlayerObject_isFlying_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool PlayerObject_isInBasicMode_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool PlayerObject_isInNormalMode_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool PlayerObject_isSafeFlip_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool PlayerObject_isSafeHeadTest_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool PlayerObject_isSafeMode_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool PlayerObject_isSafeSpiderFlip_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool PlayerObject_levelFlipping_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool PlayerObject_playerIsFalling_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool PlayerObject_playerIsFallingBugged_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool PlayerObject_playerIsMovingUp_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool PlayerObject_preSlopeCollision_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool PlayerObject_pushButton_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool PlayerObject_releaseButton_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int PlayerObject_reverseMod_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool PlayerObject_streakDisabledForCurrentMode_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool PlayerObject_switchedDirTo_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool PlayerObject_testForMoving_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool PlayerObject_usingWallLimitedMode_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(PlayerObject)
SCREWYOU3_HOOK(float getObjectRotation())
SCREWYOU3_HOOK_IMPL(PlayerObject, getObjectRotation, "imac ios m1 android win", )
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool buttonDown(PlayerButton button))
SCREWYOU3_HOOK_IMPL(PlayerObject, buttonDown, " imac m1 android", button)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool canStickToGround())
SCREWYOU3_HOOK_IMPL(PlayerObject, canStickToGround, " imac ios m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool collidedWithObject(float dt, GameObject* object))
SCREWYOU3_HOOK_IMPL(PlayerObject, collidedWithObject, " imac ios m1 android", dt, object)
#endif
SCREWYOU3_HOOK(bool collidedWithObject(float dt, GameObject* object, cocos2d::CCRect rect, bool skipCheck))
SCREWYOU3_HOOK_IMPL(PlayerObject, collidedWithObject, "imac ios m1 android win", dt, object, rect, skipCheck)
SCREWYOU3_HOOK(bool collidedWithObjectInternal(float dt, GameObject* object, cocos2d::CCRect rect, bool skipCheck))
SCREWYOU3_HOOK_IMPL(PlayerObject, collidedWithObjectInternal, "imac ios m1 android win", dt, object, rect, skipCheck)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(float convertToClosestRotation(float rotation))
SCREWYOU3_HOOK_IMPL(PlayerObject, convertToClosestRotation, "win m1 android imac", rotation)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool destroyFromHitHead())
SCREWYOU3_HOOK_IMPL(PlayerObject, destroyFromHitHead, " imac ios m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int flipMod())
SCREWYOU3_HOOK_IMPL(PlayerObject, flipMod, " imac m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(double getCurrentXVelocity())
SCREWYOU3_HOOK_IMPL(PlayerObject, getCurrentXVelocity, " imac ios m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(float getModifiedSlopeYVel())
SCREWYOU3_HOOK_IMPL(PlayerObject, getModifiedSlopeYVel, " imac m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(float getOldPosition(float dt))
SCREWYOU3_HOOK_IMPL(PlayerObject, getOldPosition, " imac m1 android", dt)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(double getYVelocity())
SCREWYOU3_HOOK_IMPL(PlayerObject, getYVelocity, " imac ios m1 android", )
#endif
SCREWYOU3_HOOK(bool handleRotatedCollisionInternal(float dt, GameObject* object, cocos2d::CCRect rect, bool skipCheck, bool skipPre, bool slope))
SCREWYOU3_HOOK_IMPL(PlayerObject, handleRotatedCollisionInternal, "imac ios m1 android win", dt, object, rect, skipCheck, skipPre, slope)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool handleRotatedObjectCollision(float dt, GameObject* object, cocos2d::CCRect rect, bool skipCheck))
SCREWYOU3_HOOK_IMPL(PlayerObject, handleRotatedObjectCollision, " imac m1 android", dt, object, rect, skipCheck)
#endif
SCREWYOU3_HOOK(bool init(int player, int ship, GJBaseGameLayer* gameLayer, cocos2d::CCLayer* layer, bool playLayer))
SCREWYOU3_HOOK_IMPL(PlayerObject, init, "imac ios m1 android win", player, ship, gameLayer, layer, playLayer)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool isBoostValid(float yVelocity))
SCREWYOU3_HOOK_IMPL(PlayerObject, isBoostValid, " imac m1 android", yVelocity)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool isFlying())
SCREWYOU3_HOOK_IMPL(PlayerObject, isFlying, " imac ios m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool isInBasicMode())
SCREWYOU3_HOOK_IMPL(PlayerObject, isInBasicMode, " imac ios m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool isInNormalMode())
SCREWYOU3_HOOK_IMPL(PlayerObject, isInNormalMode, " imac m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool isSafeFlip(float flipTime))
SCREWYOU3_HOOK_IMPL(PlayerObject, isSafeFlip, " imac ios m1 android", flipTime)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool isSafeHeadTest())
SCREWYOU3_HOOK_IMPL(PlayerObject, isSafeHeadTest, " imac ios m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool isSafeMode(float changeTime))
SCREWYOU3_HOOK_IMPL(PlayerObject, isSafeMode, " imac m1 android", changeTime)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool isSafeSpiderFlip(float flipTime))
SCREWYOU3_HOOK_IMPL(PlayerObject, isSafeSpiderFlip, " imac m1 android", flipTime)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool levelFlipping())
SCREWYOU3_HOOK_IMPL(PlayerObject, levelFlipping, "imac m1 android win", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool playerIsFalling(float yVelocity))
SCREWYOU3_HOOK_IMPL(PlayerObject, playerIsFalling, " imac m1 android", yVelocity)
#endif
SCREWYOU3_HOOK(bool playerIsFallingBugged())
SCREWYOU3_HOOK_IMPL(PlayerObject, playerIsFallingBugged, "imac ios m1 android win", )
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool playerIsMovingUp())
SCREWYOU3_HOOK_IMPL(PlayerObject, playerIsMovingUp, " imac m1 android", )
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool preSlopeCollision(float dt, GameObject* object))
SCREWYOU3_HOOK_IMPL(PlayerObject, preSlopeCollision, "win m1 android imac", dt, object)
#endif
SCREWYOU3_HOOK(bool pushButton(PlayerButton button))
SCREWYOU3_HOOK_IMPL(PlayerObject, pushButton, "imac ios m1 android win", button)
SCREWYOU3_HOOK(bool releaseButton(PlayerButton button))
SCREWYOU3_HOOK_IMPL(PlayerObject, releaseButton, "imac ios m1 android win", button)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int reverseMod())
SCREWYOU3_HOOK_IMPL(PlayerObject, reverseMod, " imac m1 android", )
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool streakDisabledForCurrentMode())
SCREWYOU3_HOOK_IMPL(PlayerObject, streakDisabledForCurrentMode, "win android", )
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool switchedDirTo(PlayerButton button))
SCREWYOU3_HOOK_IMPL(PlayerObject, switchedDirTo, "win m1 android imac", button)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool testForMoving(float dt, GameObject* object))
SCREWYOU3_HOOK_IMPL(PlayerObject, testForMoving, " imac m1 android", dt, object)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool usingWallLimitedMode())
SCREWYOU3_HOOK_IMPL(PlayerObject, usingWallLimitedMode, " imac m1 android", )
#endif
SCREWYOU3_HOOK_END("PlayerObject::getObjectRotation")

#include <Geode/modify/PlayLayer.hpp>

float PlayLayer_opacityForObject_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool PlayLayer_shouldDrawDebugHitboxes_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool PlayLayer_shouldDrawHitboxTrail_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool PlayLayer_shouldRecordHitboxTrail_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int PlayLayer_getHitboxTrailMax_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

float PlayLayer_timeForPos_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool PlayLayer_canPauseGame_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int PlayLayer_dtBumpCell_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool PlayLayer_dtDeathIsBarren_override() {
	return modUtils::chooseRandomNum(0, 1);
}

float PlayLayer_getCurrentPercent_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int PlayLayer_getCurrentPercentInt_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

float PlayLayer_getRelativeMod_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

float PlayLayer_getRelativeModNew_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool PlayLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool PlayLayer_isGameplayActive_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool PlayLayer_shouldBlend_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool PlayLayer_shouldDebugDraw_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool PlayLayer_tracksPercent_override() {
	return modUtils::chooseRandomNum(0, 1);
}

float PlayLayer_tryShowDeathMarkers_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}


SCREWYOU3_HOOK_BEGIN(PlayLayer)
SCREWYOU3_HOOK(float opacityForObject(GameObject* object))
SCREWYOU3_HOOK_IMPL(PlayLayer, opacityForObject, "imac ios m1 android win", object)
SCREWYOU3_HOOK(bool shouldDrawDebugHitboxes())
SCREWYOU3_HOOK_IMPL(PlayLayer, shouldDrawDebugHitboxes, "imac ios m1 android win", )
SCREWYOU3_HOOK(bool shouldDrawHitboxTrail())
SCREWYOU3_HOOK_IMPL(PlayLayer, shouldDrawHitboxTrail, "imac ios m1 android win", )
SCREWYOU3_HOOK(bool shouldRecordHitboxTrail())
SCREWYOU3_HOOK_IMPL(PlayLayer, shouldRecordHitboxTrail, "imac ios m1 android win", )
SCREWYOU3_HOOK(int getHitboxTrailMax())
SCREWYOU3_HOOK_IMPL(PlayLayer, getHitboxTrailMax, "imac ios m1 android win", )
SCREWYOU3_HOOK(float timeForPos(cocos2d::CCPoint position, int order, int channel, bool songTriggers, int id))
SCREWYOU3_HOOK_IMPL(PlayLayer, timeForPos, "imac ios m1 android win", position, order, channel, songTriggers, id)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool canPauseGame())
SCREWYOU3_HOOK_IMPL(PlayLayer, canPauseGame, " imac m1 android", )
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(int dtBumpCell(int cellX, int cellY, int percent))
SCREWYOU3_HOOK_IMPL(PlayLayer, dtBumpCell, "win android", cellX, cellY, percent)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool dtDeathIsBarren(int cellX, int cellY, bool checkLocal, bool checkGlobal))
SCREWYOU3_HOOK_IMPL(PlayLayer, dtDeathIsBarren, "win android", cellX, cellY, checkLocal, checkGlobal)
#endif
SCREWYOU3_HOOK(float getCurrentPercent())
SCREWYOU3_HOOK_IMPL(PlayLayer, getCurrentPercent, "imac ios m1 android win", )
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int getCurrentPercentInt())
SCREWYOU3_HOOK_IMPL(PlayLayer, getCurrentPercentInt, " imac m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(float getRelativeMod(cocos2d::CCPoint position, float right, float left, float offset))
SCREWYOU3_HOOK_IMPL(PlayLayer, getRelativeMod, " imac m1 android", position, right, left, offset)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(float getRelativeModNew(cocos2d::CCPoint position, float mod, float offset, bool unused, bool isRight))
SCREWYOU3_HOOK_IMPL(PlayLayer, getRelativeModNew, " imac m1 android", position, mod, offset, unused, isRight)
#endif
SCREWYOU3_HOOK(bool init(GJGameLevel* level, bool dontCreateObjects))
SCREWYOU3_HOOK_IMPL(PlayLayer, init, "imac ios m1 android win", level, dontCreateObjects)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool isGameplayActive())
SCREWYOU3_HOOK_IMPL(PlayLayer, isGameplayActive, " imac ios m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool shouldBlend(int colorID))
SCREWYOU3_HOOK_IMPL(PlayLayer, shouldBlend, " imac m1 android", colorID)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool shouldDebugDraw())
SCREWYOU3_HOOK_IMPL(PlayLayer, shouldDebugDraw, " imac m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool tracksPercent())
SCREWYOU3_HOOK_IMPL(PlayLayer, tracksPercent, " imac ios m1 android", )
#endif
SCREWYOU3_HOOK(float tryShowDeathMarkers(cocos2d::CCPoint const& position, int percent, bool newBest))
SCREWYOU3_HOOK_IMPL(PlayLayer, tryShowDeathMarkers, "imac ios m1 android win", position, percent, newBest)
SCREWYOU3_HOOK_END("PlayLayer::opacityForObject")

#include <Geode/modify/PointNode.hpp>

bool PointNode_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(PointNode)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(cocos2d::CCPoint point))
SCREWYOU3_HOOK_IMPL(PointNode, init, " imac m1 android", point)
#endif
SCREWYOU3_HOOK_END("PointNode::init")

#include <Geode/modify/PriceLabel.hpp>

bool PriceLabel_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(PriceLabel)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(int price))
SCREWYOU3_HOOK_IMPL(PriceLabel, init, "m1 android imac", price)
#endif
SCREWYOU3_HOOK_END("PriceLabel::init")

#include <Geode/modify/ProfilePage.hpp>

bool ProfilePage_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool ProfilePage_isCorrect_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool ProfilePage_isOnWatchlist_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(ProfilePage)
SCREWYOU3_HOOK(bool init(int accountID, bool ownProfile))
SCREWYOU3_HOOK_IMPL(ProfilePage, init, "imac ios m1 android win", accountID, ownProfile)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool isCorrect(char const* key))
SCREWYOU3_HOOK_IMPL(ProfilePage, isCorrect, "win android", key)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool isOnWatchlist(int id))
SCREWYOU3_HOOK_IMPL(ProfilePage, isOnWatchlist, " imac m1 android", id)
#endif
SCREWYOU3_HOOK_END("ProfilePage::init")

#include <Geode/modify/ProgressGameObject.hpp>

bool ProgressGameObject_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string ProgressGameObject_getSaveString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}


SCREWYOU3_HOOK_BEGIN(ProgressGameObject)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(ProgressGameObject, init, "imac ios m1 android win", )
SCREWYOU3_HOOK(std::string getSaveString(GJBaseGameLayer* p0))
SCREWYOU3_HOOK_IMPL(ProgressGameObject, getSaveString, "imac ios m1 android win", p0)
SCREWYOU3_HOOK_END("ProgressGameObject::init")

#include <Geode/modify/PromoInterstitial.hpp>

bool PromoInterstitial_ccTouchBegan_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool PromoInterstitial_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(PromoInterstitial)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool ccTouchBegan(cocos2d::CCTouch* touch, cocos2d::CCEvent* event))
SCREWYOU3_HOOK_IMPL(PromoInterstitial, ccTouchBegan, "m1 android imac", touch, event)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(bool fullVersion))
SCREWYOU3_HOOK_IMPL(PromoInterstitial, init, "m1 android imac", fullVersion)
#endif
SCREWYOU3_HOOK_END("PromoInterstitial::ccTouchBegan")

#include <Geode/modify/PulseEffectAction.hpp>

bool PulseEffectAction_isFinished_override() {
	return modUtils::chooseRandomNum(0, 1);
}

float PulseEffectAction_valueForDelta_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}


SCREWYOU3_HOOK_BEGIN(PulseEffectAction)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool isFinished())
SCREWYOU3_HOOK_IMPL(PulseEffectAction, isFinished, " imac m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(float valueForDelta(float currentTime, float fadeInTime, float holdTime, float fadeOutTime))
SCREWYOU3_HOOK_IMPL(PulseEffectAction, valueForDelta, " imac m1 android", currentTime, fadeInTime, holdTime, fadeOutTime)
#endif
SCREWYOU3_HOOK_END("PulseEffectAction::isFinished")

#include <Geode/modify/PurchaseItemPopup.hpp>

bool PurchaseItemPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(PurchaseItemPopup)
SCREWYOU3_HOOK(bool init(GJStoreItem* item))
SCREWYOU3_HOOK_IMPL(PurchaseItemPopup, init, "imac ios m1 android win", item)
SCREWYOU3_HOOK_END("PurchaseItemPopup::init")

#include <Geode/modify/RandTriggerGameObject.hpp>

bool RandTriggerGameObject_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string RandTriggerGameObject_getSaveString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

int RandTriggerGameObject_getRandomGroupID_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int RandTriggerGameObject_getTotalChance_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}


SCREWYOU3_HOOK_BEGIN(RandTriggerGameObject)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(RandTriggerGameObject, init, "imac ios m1 android win", )
SCREWYOU3_HOOK(std::string getSaveString(GJBaseGameLayer* layer))
SCREWYOU3_HOOK_IMPL(RandTriggerGameObject, getSaveString, "imac ios m1 android win", layer)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int getRandomGroupID())
SCREWYOU3_HOOK_IMPL(RandTriggerGameObject, getRandomGroupID, " imac m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(int getTotalChance())
SCREWYOU3_HOOK_IMPL(RandTriggerGameObject, getTotalChance, " imac ios m1 android", )
#endif
SCREWYOU3_HOOK_END("RandTriggerGameObject::init")

#include <Geode/modify/RateDemonLayer.hpp>

bool RateDemonLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(RateDemonLayer)
SCREWYOU3_HOOK(bool init(int levelID))
SCREWYOU3_HOOK_IMPL(RateDemonLayer, init, "imac ios m1 android win", levelID)
SCREWYOU3_HOOK_END("RateDemonLayer::init")

#include <Geode/modify/RateLevelLayer.hpp>

bool RateLevelLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(RateLevelLayer)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(int levelID))
SCREWYOU3_HOOK_IMPL(RateLevelLayer, init, "win m1 android imac", levelID)
#endif
SCREWYOU3_HOOK_END("RateLevelLayer::init")

#include <Geode/modify/RateStarsLayer.hpp>

bool RateStarsLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(RateStarsLayer)
SCREWYOU3_HOOK(bool init(int levelID, bool platformer, bool moderator))
SCREWYOU3_HOOK_IMPL(RateStarsLayer, init, "imac ios m1 android win", levelID, platformer, moderator)
SCREWYOU3_HOOK_END("RateStarsLayer::init")

#include <Geode/modify/RateStarsModLayer.hpp>

bool RateStarsModLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(RateStarsModLayer)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(int p0, bool p1))
SCREWYOU3_HOOK_IMPL(RateStarsModLayer, init, "win m1 android imac", p0, p1)
#endif
SCREWYOU3_HOOK_END("RateStarsModLayer::init")

#include <Geode/modify/RenameThreadPopup.hpp>

bool RenameThreadPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(RenameThreadPopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool init(GJMessageThread* p0, ThreadViewPopup* p1))
SCREWYOU3_HOOK_IMPL(RenameThreadPopup, init, "win android", p0, p1)
#endif
SCREWYOU3_HOOK_END("RenameThreadPopup::init")

#include <Geode/modify/ReportPopup.hpp>

bool ReportPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(ReportPopup)
SCREWYOU3_HOOK(bool init(ReportPopupConfig const& p0))
SCREWYOU3_HOOK_IMPL(ReportPopup, init, "imac ios m1 android win", p0)
SCREWYOU3_HOOK_END("ReportPopup::init")

#include <Geode/modify/ReportQueuePopup.hpp>

bool ReportQueuePopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool ReportQueuePopup_requestPage_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(ReportQueuePopup)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(ReportQueuePopup, init, "imac ios m1 android win", )
SCREWYOU3_HOOK(bool requestPage(int page))
SCREWYOU3_HOOK_IMPL(ReportQueuePopup, requestPage, "imac ios m1 android win", page)
SCREWYOU3_HOOK_END("ReportQueuePopup::init")

#include <Geode/modify/RetryLevelLayer.hpp>

const char* RetryLevelLayer_getEndText_override() {

if (Mod::get()->getSettingValue<bool>("can-be-nullptr") && modUtils::chooseRandomNum(100) >= (100 - Mod::get()->getSettingValue<int64_t>("nullptr-chance")))
    	return nullptr;
	return modUtils::getRandomCharSequence_c(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}


SCREWYOU3_HOOK_BEGIN(RetryLevelLayer)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(const char* getEndText())
SCREWYOU3_HOOK_IMPL(RetryLevelLayer, getEndText, " imac m1 android", )
#endif
SCREWYOU3_HOOK_END("RetryLevelLayer::getEndText")

#include <Geode/modify/ReviewChoiceSheet.hpp>

bool ReviewChoiceSheet_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(ReviewChoiceSheet)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool init(ReviewChoiceDelegate* p0, int p1, char const* p2, std::string const& p3, std::vector<std::string> const& p4, std::vector<char const*> const& p5, bool p6, char const* p7))
SCREWYOU3_HOOK_IMPL(ReviewChoiceSheet, init, "win android", p0, p1, p2, p3, p4, p5, p6, p7)
#endif
SCREWYOU3_HOOK_END("ReviewChoiceSheet::init")

#include <Geode/modify/RewardsPage.hpp>

bool RewardsPage_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(RewardsPage)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(RewardsPage, init, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("RewardsPage::init")

#include <Geode/modify/RewardUnlockLayer.hpp>

bool RewardUnlockLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool RewardUnlockLayer_readyToCollect_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool RewardUnlockLayer_showCollectReward_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(RewardUnlockLayer)
SCREWYOU3_HOOK(bool init(int type, RewardsPage* page))
SCREWYOU3_HOOK_IMPL(RewardUnlockLayer, init, "imac ios m1 android win", type, page)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool readyToCollect(GJRewardItem* item))
SCREWYOU3_HOOK_IMPL(RewardUnlockLayer, readyToCollect, " imac m1 android", item)
#endif
SCREWYOU3_HOOK(bool showCollectReward(GJRewardItem* item))
SCREWYOU3_HOOK_IMPL(RewardUnlockLayer, showCollectReward, "imac ios m1 android win", item)
SCREWYOU3_HOOK_END("RewardUnlockLayer::init")

#include <Geode/modify/RingObject.hpp>

std::string RingObject_getSaveString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool RingObject_shouldDrawEditorHitbox_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool RingObject_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(RingObject)
SCREWYOU3_HOOK(std::string getSaveString(GJBaseGameLayer* layer))
SCREWYOU3_HOOK_IMPL(RingObject, getSaveString, "imac ios m1 android win", layer)
SCREWYOU3_HOOK(bool shouldDrawEditorHitbox())
SCREWYOU3_HOOK_IMPL(RingObject, shouldDrawEditorHitbox, "imac ios m1 android win", )
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(char const* frame))
SCREWYOU3_HOOK_IMPL(RingObject, init, " imac m1 android", frame)
#endif
SCREWYOU3_HOOK_END("RingObject::getSaveString")

#include <Geode/modify/RotateGameplayGameObject.hpp>

bool RotateGameplayGameObject_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string RotateGameplayGameObject_getSaveString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}


SCREWYOU3_HOOK_BEGIN(RotateGameplayGameObject)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(RotateGameplayGameObject, init, "imac ios m1 android win", )
SCREWYOU3_HOOK(std::string getSaveString(GJBaseGameLayer* layer))
SCREWYOU3_HOOK_IMPL(RotateGameplayGameObject, getSaveString, "imac ios m1 android win", layer)
SCREWYOU3_HOOK_END("RotateGameplayGameObject::init")

#include <Geode/modify/ScrollableContentLayer.hpp>

bool ScrollableContentLayer_touchInsideClip_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool ScrollableContentLayer_scrollWheel_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool ScrollableContentLayer_consumePendingCancel_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool ScrollableContentLayer_feedTouchBegan_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool ScrollableContentLayer_handleTouchBegan_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool ScrollableContentLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool ScrollableContentLayer_itemTouchBegan_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool ScrollableContentLayer_restoreScrollOffset_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(ScrollableContentLayer)
SCREWYOU3_HOOK(bool touchInsideClip(cocos2d::CCPoint const& point))
SCREWYOU3_HOOK_IMPL(ScrollableContentLayer, touchInsideClip, "imac ios m1 android win", point)
SCREWYOU3_HOOK(bool scrollWheel(float y, float x))
SCREWYOU3_HOOK_IMPL(ScrollableContentLayer, scrollWheel, "imac ios m1 android win", y, x)
#if defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool consumePendingCancel())
SCREWYOU3_HOOK_IMPL(ScrollableContentLayer, consumePendingCancel, "android", )
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool feedTouchBegan(cocos2d::CCTouch* touch, cocos2d::CCEvent* event))
SCREWYOU3_HOOK_IMPL(ScrollableContentLayer, feedTouchBegan, "win android", touch, event)
#endif
SCREWYOU3_HOOK(bool handleTouchBegan(cocos2d::CCTouch* touch))
SCREWYOU3_HOOK_IMPL(ScrollableContentLayer, handleTouchBegan, "imac ios m1 android win", touch)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool init(cocos2d::CCSize size))
SCREWYOU3_HOOK_IMPL(ScrollableContentLayer, init, " imac ios m1 android", size)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool itemTouchBegan(cocos2d::CCTouch* touch, cocos2d::CCEvent* event))
SCREWYOU3_HOOK_IMPL(ScrollableContentLayer, itemTouchBegan, "win android", touch, event)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool restoreScrollOffset(std::string const& key))
SCREWYOU3_HOOK_IMPL(ScrollableContentLayer, restoreScrollOffset, "win android", key)
#endif
SCREWYOU3_HOOK_END("ScrollableContentLayer::touchInsideClip")

#include <Geode/modify/ScrollingLayer.hpp>

bool ScrollingLayer_ccTouchBegan_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool ScrollingLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(ScrollingLayer)
SCREWYOU3_HOOK(bool ccTouchBegan(cocos2d::CCTouch* touch, cocos2d::CCEvent* event))
SCREWYOU3_HOOK_IMPL(ScrollingLayer, ccTouchBegan, "imac ios m1 android win", touch, event)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(cocos2d::CCSize size, cocos2d::CCPoint position, float factor))
SCREWYOU3_HOOK_IMPL(ScrollingLayer, init, " imac m1 android", size, position, factor)
#endif
SCREWYOU3_HOOK_END("ScrollingLayer::ccTouchBegan")

#include <Geode/modify/ScrollViewPopup.hpp>

bool ScrollViewPopup_ccTouchBegan_override() {
	return modUtils::chooseRandomNum(0, 1);
}

float ScrollViewPopup_addVersionHeader_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool ScrollViewPopup_initPopup_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(ScrollViewPopup)
SCREWYOU3_HOOK(bool ccTouchBegan(cocos2d::CCTouch* touch, cocos2d::CCEvent* event))
SCREWYOU3_HOOK_IMPL(ScrollViewPopup, ccTouchBegan, "imac ios m1 android win", touch, event)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(float addVersionHeader(cocos2d::CCNode* p0, int p1, int p2, float p3, float p4))
SCREWYOU3_HOOK_IMPL(ScrollViewPopup, addVersionHeader, "win android", p0, p1, p2, p3, p4)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool initPopup(cocos2d::CCArray* p0, char const* p1, char const* p2, float p3, float p4))
SCREWYOU3_HOOK_IMPL(ScrollViewPopup, initPopup, "win m1 android imac", p0, p1, p2, p3, p4)
#endif
SCREWYOU3_HOOK_END("ScrollViewPopup::ccTouchBegan")

#include <Geode/modify/SearchButton.hpp>

bool SearchButton_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SearchButton)
SCREWYOU3_HOOK(bool init(char const* p0, char const* p1, float p2, char const* p3, float p4))
SCREWYOU3_HOOK_IMPL(SearchButton, init, "imac ios m1 android win", p0, p1, p2, p3, p4)
SCREWYOU3_HOOK_END("SearchButton::init")

#include <Geode/modify/SecretGame01Layer.hpp>

bool SecretGame01Layer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int SecretGame01Layer_getCountForDifficulty_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

std::string SecretGame01Layer_getFrameForDifficulty_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

int SecretGame01Layer_getRowsForDifficulty_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int SecretGame01Layer_getTimeForDifficulty_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}


SCREWYOU3_HOOK_BEGIN(SecretGame01Layer)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(SecretGame01Layer, init, "m1 android imac", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int getCountForDifficulty(int difficulty))
SCREWYOU3_HOOK_IMPL(SecretGame01Layer, getCountForDifficulty, "m1 android imac", difficulty)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(std::string getFrameForDifficulty(int difficulty))
SCREWYOU3_HOOK_IMPL(SecretGame01Layer, getFrameForDifficulty, "m1 android imac", difficulty)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int getRowsForDifficulty(int difficulty))
SCREWYOU3_HOOK_IMPL(SecretGame01Layer, getRowsForDifficulty, "m1 android imac", difficulty)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int getTimeForDifficulty(int difficulty))
SCREWYOU3_HOOK_IMPL(SecretGame01Layer, getTimeForDifficulty, "m1 android imac", difficulty)
#endif
SCREWYOU3_HOOK_END("SecretGame01Layer::init")

#include <Geode/modify/SecretLayer.hpp>

bool SecretLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string SecretLayer_getBasicMessage_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string SecretLayer_getMessage_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string SecretLayer_getThreadMessage_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}


SCREWYOU3_HOOK_BEGIN(SecretLayer)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(SecretLayer, init, "imac ios m1 android win", )
SCREWYOU3_HOOK(std::string getBasicMessage())
SCREWYOU3_HOOK_IMPL(SecretLayer, getBasicMessage, "imac ios m1 android win", )
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(std::string getMessage())
SCREWYOU3_HOOK_IMPL(SecretLayer, getMessage, "win m1 android imac", )
#endif
SCREWYOU3_HOOK(std::string getThreadMessage())
SCREWYOU3_HOOK_IMPL(SecretLayer, getThreadMessage, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("SecretLayer::init")

#include <Geode/modify/SecretLayer2.hpp>

bool SecretLayer2_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string SecretLayer2_getBasicMessage_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string SecretLayer2_getErrorMessage_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string SecretLayer2_getMessage_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string SecretLayer2_getThreadMessage_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}


SCREWYOU3_HOOK_BEGIN(SecretLayer2)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(SecretLayer2, init, "imac ios m1 android win", )
SCREWYOU3_HOOK(std::string getBasicMessage())
SCREWYOU3_HOOK_IMPL(SecretLayer2, getBasicMessage, "imac ios m1 android win", )
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(std::string getErrorMessage())
SCREWYOU3_HOOK_IMPL(SecretLayer2, getErrorMessage, "win android", )
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(std::string getMessage())
SCREWYOU3_HOOK_IMPL(SecretLayer2, getMessage, "win android", )
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(std::string getThreadMessage())
SCREWYOU3_HOOK_IMPL(SecretLayer2, getThreadMessage, "win m1 android imac", )
#endif
SCREWYOU3_HOOK_END("SecretLayer2::init")

#include <Geode/modify/SecretLayer3.hpp>

bool SecretLayer3_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SecretLayer3)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(SecretLayer3, init, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("SecretLayer3::init")

#include <Geode/modify/SecretLayer4.hpp>

bool SecretLayer4_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string SecretLayer4_getBasicMessage_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string SecretLayer4_getErrorMessage_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string SecretLayer4_getMessage_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string SecretLayer4_getThreadMessage_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}


SCREWYOU3_HOOK_BEGIN(SecretLayer4)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(SecretLayer4, init, "imac ios m1 android win", )
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(std::string getBasicMessage())
SCREWYOU3_HOOK_IMPL(SecretLayer4, getBasicMessage, "win m1 android imac", )
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(std::string getErrorMessage())
SCREWYOU3_HOOK_IMPL(SecretLayer4, getErrorMessage, "win android", )
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(std::string getMessage())
SCREWYOU3_HOOK_IMPL(SecretLayer4, getMessage, "win android", )
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(std::string getThreadMessage())
SCREWYOU3_HOOK_IMPL(SecretLayer4, getThreadMessage, "win m1 android imac", )
#endif
SCREWYOU3_HOOK_END("SecretLayer4::init")

#include <Geode/modify/SecretLayer5.hpp>

bool SecretLayer5_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string SecretLayer5_getMessage_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}


SCREWYOU3_HOOK_BEGIN(SecretLayer5)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(SecretLayer5, init, "imac ios m1 android win", )
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(std::string getMessage())
SCREWYOU3_HOOK_IMPL(SecretLayer5, getMessage, " imac m1 android", )
#endif
SCREWYOU3_HOOK_END("SecretLayer5::init")

#include <Geode/modify/SecretLayer6.hpp>

bool SecretLayer6_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SecretLayer6)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(SecretLayer6, init, "m1 android imac", )
#endif
SCREWYOU3_HOOK_END("SecretLayer6::init")

#include <Geode/modify/SecretNumberLayer.hpp>

bool SecretNumberLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SecretNumberLayer)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(SecretNumberLayer, init, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("SecretNumberLayer::init")

#include <Geode/modify/SecretRewardsLayer.hpp>

bool SecretRewardsLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SecretRewardsLayer)
SCREWYOU3_HOOK(bool init(bool fromShop))
SCREWYOU3_HOOK_IMPL(SecretRewardsLayer, init, "imac ios m1 android win", fromShop)
SCREWYOU3_HOOK_END("SecretRewardsLayer::init")

#include <Geode/modify/SelectArtLayer.hpp>

bool SelectArtLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SelectArtLayer)
SCREWYOU3_HOOK(bool init(SelectArtType type, int index))
SCREWYOU3_HOOK_IMPL(SelectArtLayer, init, "imac ios m1 android win", type, index)
SCREWYOU3_HOOK_END("SelectArtLayer::init")

#include <Geode/modify/SelectEventLayer.hpp>

bool SelectEventLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SelectEventLayer)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(SetupEventLinkPopup* popup, std::set<int>& eventIDs))
SCREWYOU3_HOOK_IMPL(SelectEventLayer, init, "win m1 android imac", popup, eventIDs)
#endif
SCREWYOU3_HOOK_END("SelectEventLayer::init")

#include <Geode/modify/SelectFontLayer.hpp>

bool SelectFontLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SelectFontLayer)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(LevelEditorLayer* layer))
SCREWYOU3_HOOK_IMPL(SelectFontLayer, init, "m1 android imac", layer)
#endif
SCREWYOU3_HOOK_END("SelectFontLayer::init")

#include <Geode/modify/SelectFontLayer2.hpp>

bool SelectFontLayer2_cellPerformedAction_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int SelectFontLayer2_getSelectedCellIdx_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool SelectFontLayer2_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SelectFontLayer2)
SCREWYOU3_HOOK(bool cellPerformedAction(TableViewCell* p0, int p1, CellAction p2, cocos2d::CCNode* p3))
SCREWYOU3_HOOK_IMPL(SelectFontLayer2, cellPerformedAction, "imac ios m1 android win", p0, p1, p2, p3)
SCREWYOU3_HOOK(int getSelectedCellIdx())
SCREWYOU3_HOOK_IMPL(SelectFontLayer2, getSelectedCellIdx, "imac ios m1 android win", )
SCREWYOU3_HOOK(bool init(LevelEditorLayer* p0))
SCREWYOU3_HOOK_IMPL(SelectFontLayer2, init, "imac ios m1 android win", p0)
SCREWYOU3_HOOK_END("SelectFontLayer2::cellPerformedAction")

#include <Geode/modify/SelectListIconLayer.hpp>

bool SelectListIconLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SelectListIconLayer)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(int difficulty))
SCREWYOU3_HOOK_IMPL(SelectListIconLayer, init, "win m1 android imac", difficulty)
#endif
SCREWYOU3_HOOK_END("SelectListIconLayer::init")

#include <Geode/modify/SelectPremadeLayer.hpp>

bool SelectPremadeLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SelectPremadeLayer)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(SelectPremadeLayer, init, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("SelectPremadeLayer::init")

#include <Geode/modify/SelectSettingLayer.hpp>

std::string SelectSettingLayer_frameForItem_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string SelectSettingLayer_frameForValue_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

int SelectSettingLayer_idxToValue_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int SelectSettingLayer_valueToIdx_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

std::string SelectSettingLayer_getSelectedFrame_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

int SelectSettingLayer_getSelectedValue_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool SelectSettingLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SelectSettingLayer)
SCREWYOU3_HOOK(static std::string frameForItem(SelectSettingType type, int index))
SCREWYOU3_HOOK_IMPL(SelectSettingLayer, frameForItem, "imac ios m1 android win", type, index)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(static std::string frameForValue(SelectSettingType type, int value))
SCREWYOU3_HOOK_IMPL(SelectSettingLayer, frameForValue, " imac ios m1 android", type, value)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(static int idxToValue(SelectSettingType type, int idx))
SCREWYOU3_HOOK_IMPL(SelectSettingLayer, idxToValue, " imac m1 android", type, idx)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(static int valueToIdx(SelectSettingType type, int value))
SCREWYOU3_HOOK_IMPL(SelectSettingLayer, valueToIdx, " imac m1 android", type, value)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(std::string getSelectedFrame())
SCREWYOU3_HOOK_IMPL(SelectSettingLayer, getSelectedFrame, " imac m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int getSelectedValue())
SCREWYOU3_HOOK_IMPL(SelectSettingLayer, getSelectedValue, " imac m1 android", )
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(SelectSettingType type, int value))
SCREWYOU3_HOOK_IMPL(SelectSettingLayer, init, "win m1 android imac", type, value)
#endif
SCREWYOU3_HOOK_END("SelectSettingLayer::frameForItem")

#include <Geode/modify/SelectSFXSortLayer.hpp>

bool SelectSFXSortLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SelectSFXSortLayer)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(AudioSortType sortType))
SCREWYOU3_HOOK_IMPL(SelectSFXSortLayer, init, "win m1 android imac", sortType)
#endif
SCREWYOU3_HOOK_END("SelectSFXSortLayer::init")

#include <Geode/modify/SequenceTriggerGameObject.hpp>

bool SequenceTriggerGameObject_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string SequenceTriggerGameObject_getSaveString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool SequenceTriggerGameObject_reorderTarget_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SequenceTriggerGameObject)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(SequenceTriggerGameObject, init, "imac ios m1 android win", )
SCREWYOU3_HOOK(std::string getSaveString(GJBaseGameLayer* layer))
SCREWYOU3_HOOK_IMPL(SequenceTriggerGameObject, getSaveString, "imac ios m1 android win", layer)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool reorderTarget(int index, bool left))
SCREWYOU3_HOOK_IMPL(SequenceTriggerGameObject, reorderTarget, " imac m1 android", index, left)
#endif
SCREWYOU3_HOOK_END("SequenceTriggerGameObject::init")

#include <Geode/modify/SetColorIDPopup.hpp>

bool SetColorIDPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetColorIDPopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(int id))
SCREWYOU3_HOOK_IMPL(SetColorIDPopup, init, "win m1 android imac", id)
#endif
SCREWYOU3_HOOK_END("SetColorIDPopup::init")

#include <Geode/modify/SetFolderPopup.hpp>

bool SetFolderPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetFolderPopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(int value, bool isCreated, std::string title))
SCREWYOU3_HOOK_IMPL(SetFolderPopup, init, "win m1 android imac", value, isCreated, title)
#endif
SCREWYOU3_HOOK_END("SetFolderPopup::init")

#include <Geode/modify/SetGroupIDLayer.hpp>

bool SetGroupIDLayer_ccTouchBegan_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool SetGroupIDLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetGroupIDLayer)
SCREWYOU3_HOOK(bool ccTouchBegan(cocos2d::CCTouch* touch, cocos2d::CCEvent* event))
SCREWYOU3_HOOK_IMPL(SetGroupIDLayer, ccTouchBegan, "imac ios m1 android win", touch, event)
SCREWYOU3_HOOK(bool init(GameObject* obj, cocos2d::CCArray* objs))
SCREWYOU3_HOOK_IMPL(SetGroupIDLayer, init, "imac ios m1 android win", obj, objs)
SCREWYOU3_HOOK_END("SetGroupIDLayer::ccTouchBegan")

#include <Geode/modify/SetIDPopup.hpp>

bool SetIDPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetIDPopup)
SCREWYOU3_HOOK(bool init(int current, int begin, int end, std::string title, std::string button, bool resetButton, int defaultValue, float offset, bool numberInput, bool arrows))
SCREWYOU3_HOOK_IMPL(SetIDPopup, init, "imac ios m1 android win", current, begin, end, title, button, resetButton, defaultValue, offset, numberInput, arrows)
SCREWYOU3_HOOK_END("SetIDPopup::init")

#include <Geode/modify/SetItemIDLayer.hpp>

bool SetItemIDLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetItemIDLayer)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool init(EffectGameObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetItemIDLayer, init, "win android", object, objects)
#endif
SCREWYOU3_HOOK_END("SetItemIDLayer::init")

#include <Geode/modify/SetLevelOrderPopup.hpp>

bool SetLevelOrderPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetLevelOrderPopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(int levelID, int order, int amount))
SCREWYOU3_HOOK_IMPL(SetLevelOrderPopup, init, "win m1 android imac", levelID, order, amount)
#endif
SCREWYOU3_HOOK_END("SetLevelOrderPopup::init")

#include <Geode/modify/SetTargetIDLayer.hpp>

bool SetTargetIDLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetTargetIDLayer)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool init(EffectGameObject* object, cocos2d::CCArray* objects, std::string title, std::string label, int minimum, int maximum, int objectID))
SCREWYOU3_HOOK_IMPL(SetTargetIDLayer, init, "win android", object, objects, title, label, minimum, maximum, objectID)
#endif
SCREWYOU3_HOOK_END("SetTargetIDLayer::init")

#include <Geode/modify/SetTextPopup.hpp>

bool SetTextPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetTextPopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool init(std::string p0, std::string p1, int p2, std::string p3, std::string p4, bool p5, float p6, bool p7, int p8, int p9))
SCREWYOU3_HOOK_IMPL(SetTextPopup, init, "win android", p0, p1, p2, p3, p4, p5, p6, p7, p8, p9)
#endif
SCREWYOU3_HOOK_END("SetTextPopup::init")

#include <Geode/modify/SetupAdvFollowEditPhysicsPopup.hpp>

bool SetupAdvFollowEditPhysicsPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupAdvFollowEditPhysicsPopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool init(AdvancedFollowEditObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupAdvFollowEditPhysicsPopup, init, "win android", object, objects)
#endif
SCREWYOU3_HOOK_END("SetupAdvFollowEditPhysicsPopup::init")

#include <Geode/modify/SetupAdvFollowPopup.hpp>

bool SetupAdvFollowPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupAdvFollowPopup)
SCREWYOU3_HOOK(bool init(AdvancedFollowTriggerObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupAdvFollowPopup, init, "imac ios m1 android win", object, objects)
SCREWYOU3_HOOK_END("SetupAdvFollowPopup::init")

#include <Geode/modify/SetupAdvFollowRetargetPopup.hpp>

bool SetupAdvFollowRetargetPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupAdvFollowRetargetPopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool init(AdvancedFollowEditObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupAdvFollowRetargetPopup, init, "win android", object, objects)
#endif
SCREWYOU3_HOOK_END("SetupAdvFollowRetargetPopup::init")

#include <Geode/modify/SetupAnimationPopup.hpp>

bool SetupAnimationPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupAnimationPopup)
SCREWYOU3_HOOK(bool init(EffectGameObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupAnimationPopup, init, "imac ios m1 android win", object, objects)
SCREWYOU3_HOOK_END("SetupAnimationPopup::init")

#include <Geode/modify/SetupAnimSettingsPopup.hpp>

bool SetupAnimSettingsPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupAnimSettingsPopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(EffectGameObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupAnimSettingsPopup, init, "win m1 android imac", object, objects)
#endif
SCREWYOU3_HOOK_END("SetupAnimSettingsPopup::init")

#include <Geode/modify/SetupAreaAnimTriggerPopup.hpp>

bool SetupAreaAnimTriggerPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupAreaAnimTriggerPopup)
SCREWYOU3_HOOK(bool init(EnterEffectObject* object, cocos2d::CCArray* objects, int id))
SCREWYOU3_HOOK_IMPL(SetupAreaAnimTriggerPopup, init, "imac ios m1 android win", object, objects, id)
SCREWYOU3_HOOK_END("SetupAreaAnimTriggerPopup::init")

#include <Geode/modify/SetupAreaFadeTriggerPopup.hpp>

bool SetupAreaFadeTriggerPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupAreaFadeTriggerPopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool init(EnterEffectObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupAreaFadeTriggerPopup, init, "win android", object, objects)
#endif
SCREWYOU3_HOOK_END("SetupAreaFadeTriggerPopup::init")

#include <Geode/modify/SetupAreaMoveTriggerPopup.hpp>

float SetupAreaMoveTriggerPopup_triggerValueFromSliderValue_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

float SetupAreaMoveTriggerPopup_triggerSliderValueFromValue_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool SetupAreaMoveTriggerPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupAreaMoveTriggerPopup)
SCREWYOU3_HOOK(float triggerValueFromSliderValue(int tag, float value))
SCREWYOU3_HOOK_IMPL(SetupAreaMoveTriggerPopup, triggerValueFromSliderValue, "imac ios m1 android win", tag, value)
SCREWYOU3_HOOK(float triggerSliderValueFromValue(int tag, float value))
SCREWYOU3_HOOK_IMPL(SetupAreaMoveTriggerPopup, triggerSliderValueFromValue, "imac ios m1 android win", tag, value)
SCREWYOU3_HOOK(bool init(EnterEffectObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupAreaMoveTriggerPopup, init, "imac ios m1 android win", object, objects)
SCREWYOU3_HOOK_END("SetupAreaMoveTriggerPopup::triggerValueFromSliderValue")

#include <Geode/modify/SetupAreaRotateTriggerPopup.hpp>

bool SetupAreaRotateTriggerPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupAreaRotateTriggerPopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool init(EnterEffectObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupAreaRotateTriggerPopup, init, "win android", object, objects)
#endif
SCREWYOU3_HOOK_END("SetupAreaRotateTriggerPopup::init")

#include <Geode/modify/SetupAreaTintTriggerPopup.hpp>

bool SetupAreaTintTriggerPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupAreaTintTriggerPopup)
SCREWYOU3_HOOK(bool init(EnterEffectObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupAreaTintTriggerPopup, init, "imac ios m1 android win", object, objects)
SCREWYOU3_HOOK_END("SetupAreaTintTriggerPopup::init")

#include <Geode/modify/SetupAreaTransformTriggerPopup.hpp>

bool SetupAreaTransformTriggerPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupAreaTransformTriggerPopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(EnterEffectObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupAreaTransformTriggerPopup, init, "win m1 android imac", object, objects)
#endif
SCREWYOU3_HOOK_END("SetupAreaTransformTriggerPopup::init")

#include <Geode/modify/SetupAreaTriggerPopup.hpp>

bool SetupAreaTriggerPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupAreaTriggerPopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(EnterEffectObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupAreaTriggerPopup, init, "win m1 android imac", object, objects)
#endif
SCREWYOU3_HOOK_END("SetupAreaTriggerPopup::init")

#include <Geode/modify/SetupArtSwitchPopup.hpp>

bool SetupArtSwitchPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupArtSwitchPopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(ArtTriggerGameObject* object, cocos2d::CCArray* objects, int id))
SCREWYOU3_HOOK_IMPL(SetupArtSwitchPopup, init, "win m1 android imac", object, objects, id)
#endif
SCREWYOU3_HOOK_END("SetupArtSwitchPopup::init")

#include <Geode/modify/SetupAudioLineGuidePopup.hpp>

bool SetupAudioLineGuidePopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupAudioLineGuidePopup)
SCREWYOU3_HOOK(bool init(AudioLineGuideGameObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupAudioLineGuidePopup, init, "imac ios m1 android win", object, objects)
SCREWYOU3_HOOK_END("SetupAudioLineGuidePopup::init")

#include <Geode/modify/SetupBGSpeedTrigger.hpp>

bool SetupBGSpeedTrigger_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupBGSpeedTrigger)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(EffectGameObject* object, cocos2d::CCArray* objects, int id))
SCREWYOU3_HOOK_IMPL(SetupBGSpeedTrigger, init, "win m1 android imac", object, objects, id)
#endif
SCREWYOU3_HOOK_END("SetupBGSpeedTrigger::init")

#include <Geode/modify/SetupCameraEdgePopup.hpp>

bool SetupCameraEdgePopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupCameraEdgePopup)
SCREWYOU3_HOOK(bool init(CameraTriggerGameObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupCameraEdgePopup, init, "imac ios m1 android win", object, objects)
SCREWYOU3_HOOK_END("SetupCameraEdgePopup::init")

#include <Geode/modify/SetupCameraGuidePopup.hpp>

bool SetupCameraGuidePopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupCameraGuidePopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(CameraTriggerGameObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupCameraGuidePopup, init, "win m1 android imac", object, objects)
#endif
SCREWYOU3_HOOK_END("SetupCameraGuidePopup::init")

#include <Geode/modify/SetupCameraModePopup.hpp>

bool SetupCameraModePopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupCameraModePopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(EffectGameObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupCameraModePopup, init, "win m1 android imac", object, objects)
#endif
SCREWYOU3_HOOK_END("SetupCameraModePopup::init")

#include <Geode/modify/SetupCameraOffsetTrigger.hpp>

bool SetupCameraOffsetTrigger_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int SetupCameraOffsetTrigger_posFromSliderValue_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

float SetupCameraOffsetTrigger_sliderValueFromPos_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}


SCREWYOU3_HOOK_BEGIN(SetupCameraOffsetTrigger)
SCREWYOU3_HOOK(bool init(CameraTriggerGameObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupCameraOffsetTrigger, init, "imac ios m1 android win", object, objects)
#if defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(int posFromSliderValue(float value))
SCREWYOU3_HOOK_IMPL(SetupCameraOffsetTrigger, posFromSliderValue, " android", value)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(float sliderValueFromPos(int pos))
SCREWYOU3_HOOK_IMPL(SetupCameraOffsetTrigger, sliderValueFromPos, " imac m1 android", pos)
#endif
SCREWYOU3_HOOK_END("SetupCameraOffsetTrigger::init")

#include <Geode/modify/SetupCameraRotatePopup2.hpp>

bool SetupCameraRotatePopup2_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupCameraRotatePopup2)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool init(EffectGameObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupCameraRotatePopup2, init, "win android", object, objects)
#endif
SCREWYOU3_HOOK_END("SetupCameraRotatePopup2::init")

#include <Geode/modify/SetupCheckpointPopup.hpp>

bool SetupCheckpointPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupCheckpointPopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(CheckpointGameObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupCheckpointPopup, init, "win m1 android imac", object, objects)
#endif
SCREWYOU3_HOOK_END("SetupCheckpointPopup::init")

#include <Geode/modify/SetupCoinLayer.hpp>

bool SetupCoinLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupCoinLayer)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(EffectGameObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupCoinLayer, init, "win m1 android imac", object, objects)
#endif
SCREWYOU3_HOOK_END("SetupCoinLayer::init")

#include <Geode/modify/SetupCollisionStateTriggerPopup.hpp>

bool SetupCollisionStateTriggerPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupCollisionStateTriggerPopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(EffectGameObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupCollisionStateTriggerPopup, init, "win m1 android imac", object, objects)
#endif
SCREWYOU3_HOOK_END("SetupCollisionStateTriggerPopup::init")

#include <Geode/modify/SetupCollisionTriggerPopup.hpp>

bool SetupCollisionTriggerPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupCollisionTriggerPopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(EffectGameObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupCollisionTriggerPopup, init, "win m1 android imac", object, objects)
#endif
SCREWYOU3_HOOK_END("SetupCollisionTriggerPopup::init")

#include <Geode/modify/SetupCountTriggerPopup.hpp>

bool SetupCountTriggerPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupCountTriggerPopup)
SCREWYOU3_HOOK(bool init(EffectGameObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupCountTriggerPopup, init, "imac ios m1 android win", object, objects)
SCREWYOU3_HOOK_END("SetupCountTriggerPopup::init")

#include <Geode/modify/SetupDashRingPopup.hpp>

bool SetupDashRingPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupDashRingPopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(DashRingObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupDashRingPopup, init, "win m1 android imac", object, objects)
#endif
SCREWYOU3_HOOK_END("SetupDashRingPopup::init")

#include <Geode/modify/SetupEndPopup.hpp>

bool SetupEndPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupEndPopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(EffectGameObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupEndPopup, init, "win m1 android imac", object, objects)
#endif
SCREWYOU3_HOOK_END("SetupEndPopup::init")

#include <Geode/modify/SetupEnterEffectPopup.hpp>

float SetupEnterEffectPopup_triggerValueFromSliderValue_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

float SetupEnterEffectPopup_triggerSliderValueFromValue_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool SetupEnterEffectPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupEnterEffectPopup)
SCREWYOU3_HOOK(float triggerValueFromSliderValue(int tag, float value))
SCREWYOU3_HOOK_IMPL(SetupEnterEffectPopup, triggerValueFromSliderValue, "imac ios m1 android win", tag, value)
SCREWYOU3_HOOK(float triggerSliderValueFromValue(int tag, float value))
SCREWYOU3_HOOK_IMPL(SetupEnterEffectPopup, triggerSliderValueFromValue, "imac ios m1 android win", tag, value)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool init(EnterEffectObject* object, cocos2d::CCArray* objects, int id))
SCREWYOU3_HOOK_IMPL(SetupEnterEffectPopup, init, "win android", object, objects, id)
#endif
SCREWYOU3_HOOK_END("SetupEnterEffectPopup::triggerValueFromSliderValue")

#include <Geode/modify/SetupEnterTriggerPopup.hpp>

bool SetupEnterTriggerPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupEnterTriggerPopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool init(EnterEffectObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupEnterTriggerPopup, init, "win android", object, objects)
#endif
SCREWYOU3_HOOK_END("SetupEnterTriggerPopup::init")

#include <Geode/modify/SetupEventLinkPopup.hpp>

bool SetupEventLinkPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupEventLinkPopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(EventLinkTrigger* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupEventLinkPopup, init, "win m1 android imac", object, objects)
#endif
SCREWYOU3_HOOK_END("SetupEventLinkPopup::init")

#include <Geode/modify/SetupForceBlockPopup.hpp>

bool SetupForceBlockPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupForceBlockPopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(ForceBlockGameObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupForceBlockPopup, init, "win m1 android imac", object, objects)
#endif
SCREWYOU3_HOOK_END("SetupForceBlockPopup::init")

#include <Geode/modify/SetupGameplayOffsetPopup.hpp>

float SetupGameplayOffsetPopup_triggerValueFromSliderValue_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

float SetupGameplayOffsetPopup_triggerSliderValueFromValue_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool SetupGameplayOffsetPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupGameplayOffsetPopup)
SCREWYOU3_HOOK(float triggerValueFromSliderValue(int tag, float value))
SCREWYOU3_HOOK_IMPL(SetupGameplayOffsetPopup, triggerValueFromSliderValue, "imac ios m1 android win", tag, value)
SCREWYOU3_HOOK(float triggerSliderValueFromValue(int tag, float value))
SCREWYOU3_HOOK_IMPL(SetupGameplayOffsetPopup, triggerSliderValueFromValue, "imac ios m1 android win", tag, value)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(EffectGameObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupGameplayOffsetPopup, init, "win m1 android imac", object, objects)
#endif
SCREWYOU3_HOOK_END("SetupGameplayOffsetPopup::triggerValueFromSliderValue")

#include <Geode/modify/SetupGradientPopup.hpp>

bool SetupGradientPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupGradientPopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool init(GradientTriggerObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupGradientPopup, init, "win android ios", object, objects)
#endif
SCREWYOU3_HOOK_END("SetupGradientPopup::init")

#include <Geode/modify/SetupGravityModPopup.hpp>

bool SetupGravityModPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupGravityModPopup)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(EffectGameObject* object, cocos2d::CCArray* objects, bool gravityTrigger))
SCREWYOU3_HOOK_IMPL(SetupGravityModPopup, init, "m1 android imac", object, objects, gravityTrigger)
#endif
SCREWYOU3_HOOK_END("SetupGravityModPopup::init")

#include <Geode/modify/SetupGravityTriggerPopup.hpp>

bool SetupGravityTriggerPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupGravityTriggerPopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(EffectGameObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupGravityTriggerPopup, init, "win m1 android imac", object, objects)
#endif
SCREWYOU3_HOOK_END("SetupGravityTriggerPopup::init")

#include <Geode/modify/SetupInstantCollisionTriggerPopup.hpp>

bool SetupInstantCollisionTriggerPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupInstantCollisionTriggerPopup)
SCREWYOU3_HOOK(bool init(EffectGameObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupInstantCollisionTriggerPopup, init, "imac ios m1 android win", object, objects)
SCREWYOU3_HOOK_END("SetupInstantCollisionTriggerPopup::init")

#include <Geode/modify/SetupInstantCountPopup.hpp>

bool SetupInstantCountPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupInstantCountPopup)
SCREWYOU3_HOOK(bool init(CountTriggerGameObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupInstantCountPopup, init, "imac ios m1 android win", object, objects)
SCREWYOU3_HOOK_END("SetupInstantCountPopup::init")

#include <Geode/modify/SetupInteractObjectPopup.hpp>

bool SetupInteractObjectPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupInteractObjectPopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool init(EffectGameObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupInteractObjectPopup, init, "win android", object, objects)
#endif
SCREWYOU3_HOOK_END("SetupInteractObjectPopup::init")

#include <Geode/modify/SetupItemCompareTriggerPopup.hpp>

bool SetupItemCompareTriggerPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupItemCompareTriggerPopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(ItemTriggerGameObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupItemCompareTriggerPopup, init, "win m1 android imac", object, objects)
#endif
SCREWYOU3_HOOK_END("SetupItemCompareTriggerPopup::init")

#include <Geode/modify/SetupItemEditTriggerPopup.hpp>

bool SetupItemEditTriggerPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupItemEditTriggerPopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(ItemTriggerGameObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupItemEditTriggerPopup, init, "win m1 android imac", object, objects)
#endif
SCREWYOU3_HOOK_END("SetupItemEditTriggerPopup::init")

#include <Geode/modify/SetupKeyframeAnimPopup.hpp>

bool SetupKeyframeAnimPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupKeyframeAnimPopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(EffectGameObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupKeyframeAnimPopup, init, "win m1 android imac", object, objects)
#endif
SCREWYOU3_HOOK_END("SetupKeyframeAnimPopup::init")

#include <Geode/modify/SetupKeyframePopup.hpp>

bool SetupKeyframePopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupKeyframePopup)
SCREWYOU3_HOOK(bool init(KeyframeGameObject* object, cocos2d::CCArray* objects, LevelEditorLayer* layer))
SCREWYOU3_HOOK_IMPL(SetupKeyframePopup, init, "imac ios m1 android win", object, objects, layer)
SCREWYOU3_HOOK_END("SetupKeyframePopup::init")

#include <Geode/modify/SetupMGTrigger.hpp>

bool SetupMGTrigger_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int SetupMGTrigger_posFromSliderValue_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

float SetupMGTrigger_sliderValueFromPos_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}


SCREWYOU3_HOOK_BEGIN(SetupMGTrigger)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool init(EffectGameObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupMGTrigger, init, "win android", object, objects)
#endif
#if defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(int posFromSliderValue(float value))
SCREWYOU3_HOOK_IMPL(SetupMGTrigger, posFromSliderValue, " android", value)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(float sliderValueFromPos(int pos))
SCREWYOU3_HOOK_IMPL(SetupMGTrigger, sliderValueFromPos, " imac m1 android", pos)
#endif
SCREWYOU3_HOOK_END("SetupMGTrigger::init")

#include <Geode/modify/SetupMoveCommandPopup.hpp>

float SetupMoveCommandPopup_triggerValueFromSliderValue_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

float SetupMoveCommandPopup_triggerSliderValueFromValue_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool SetupMoveCommandPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupMoveCommandPopup)
SCREWYOU3_HOOK(float triggerValueFromSliderValue(int tag, float value))
SCREWYOU3_HOOK_IMPL(SetupMoveCommandPopup, triggerValueFromSliderValue, "imac ios m1 android win", tag, value)
SCREWYOU3_HOOK(float triggerSliderValueFromValue(int tag, float value))
SCREWYOU3_HOOK_IMPL(SetupMoveCommandPopup, triggerSliderValueFromValue, "imac ios m1 android win", tag, value)
SCREWYOU3_HOOK(bool init(EffectGameObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupMoveCommandPopup, init, "imac ios m1 android win", object, objects)
SCREWYOU3_HOOK_END("SetupMoveCommandPopup::triggerValueFromSliderValue")

#include <Geode/modify/SetupObjectControlPopup.hpp>

bool SetupObjectControlPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupObjectControlPopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool init(ObjectControlGameObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupObjectControlPopup, init, "win android", object, objects)
#endif
SCREWYOU3_HOOK_END("SetupObjectControlPopup::init")

#include <Geode/modify/SetupObjectOptions2Popup.hpp>

bool SetupObjectOptions2Popup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupObjectOptions2Popup)
SCREWYOU3_HOOK(bool init(GameObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupObjectOptions2Popup, init, "imac ios m1 android win", object, objects)
SCREWYOU3_HOOK_END("SetupObjectOptions2Popup::init")

#include <Geode/modify/SetupObjectOptionsPopup.hpp>

bool SetupObjectOptionsPopup_handleAction_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool SetupObjectOptionsPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupObjectOptionsPopup)
SCREWYOU3_HOOK(bool handleAction(int p0, bool p1, double p2))
SCREWYOU3_HOOK_IMPL(SetupObjectOptionsPopup, handleAction, "imac ios m1 android win", p0, p1, p2)
SCREWYOU3_HOOK(bool init(GameObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupObjectOptionsPopup, init, "imac ios m1 android win", object, objects)
SCREWYOU3_HOOK_END("SetupObjectOptionsPopup::handleAction")

#include <Geode/modify/SetupObjectTogglePopup.hpp>

bool SetupObjectTogglePopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupObjectTogglePopup)
SCREWYOU3_HOOK(bool init(EffectGameObject* object, cocos2d::CCArray* objects, bool platformer))
SCREWYOU3_HOOK_IMPL(SetupObjectTogglePopup, init, "imac ios m1 android win", object, objects, platformer)
SCREWYOU3_HOOK_END("SetupObjectTogglePopup::init")

#include <Geode/modify/SetupOpacityPopup.hpp>

bool SetupOpacityPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupOpacityPopup)
SCREWYOU3_HOOK(bool init(EffectGameObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupOpacityPopup, init, "imac ios m1 android win", object, objects)
SCREWYOU3_HOOK_END("SetupOpacityPopup::init")

#include <Geode/modify/SetupOptionsTriggerPopup.hpp>

bool SetupOptionsTriggerPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupOptionsTriggerPopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(GameOptionsTrigger* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupOptionsTriggerPopup, init, "win m1 android imac", object, objects)
#endif
SCREWYOU3_HOOK_END("SetupOptionsTriggerPopup::init")

#include <Geode/modify/SetupPersistentItemTriggerPopup.hpp>

bool SetupPersistentItemTriggerPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupPersistentItemTriggerPopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(ItemTriggerGameObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupPersistentItemTriggerPopup, init, "win m1 android imac", object, objects)
#endif
SCREWYOU3_HOOK_END("SetupPersistentItemTriggerPopup::init")

#include <Geode/modify/SetupPickupTriggerPopup.hpp>

bool SetupPickupTriggerPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupPickupTriggerPopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(EffectGameObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupPickupTriggerPopup, init, "win m1 android imac", object, objects)
#endif
SCREWYOU3_HOOK_END("SetupPickupTriggerPopup::init")

#include <Geode/modify/SetupPlatformerEndPopup.hpp>

bool SetupPlatformerEndPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupPlatformerEndPopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(EndTriggerGameObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupPlatformerEndPopup, init, "win m1 android imac", object, objects)
#endif
SCREWYOU3_HOOK_END("SetupPlatformerEndPopup::init")

#include <Geode/modify/SetupPlayerControlPopup.hpp>

bool SetupPlayerControlPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupPlayerControlPopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(PlayerControlGameObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupPlayerControlPopup, init, "win m1 android imac", object, objects)
#endif
SCREWYOU3_HOOK_END("SetupPlayerControlPopup::init")

#include <Geode/modify/SetupPortalPopup.hpp>

bool SetupPortalPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupPortalPopup)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(EffectGameObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupPortalPopup, init, "m1 android imac", object, objects)
#endif
SCREWYOU3_HOOK_END("SetupPortalPopup::init")

#include <Geode/modify/SetupProgressPopup.hpp>

bool SetupProgressPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupProgressPopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool init(ProgressGameObject* p0, cocos2d::CCArray* p1))
SCREWYOU3_HOOK_IMPL(SetupProgressPopup, init, "win android", p0, p1)
#endif
SCREWYOU3_HOOK_END("SetupProgressPopup::init")

#include <Geode/modify/SetupPulsePopup.hpp>

bool SetupPulsePopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupPulsePopup)
SCREWYOU3_HOOK(bool init(EffectGameObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupPulsePopup, init, "imac ios m1 android win", object, objects)
SCREWYOU3_HOOK_END("SetupPulsePopup::init")

#include <Geode/modify/SetupRandAdvTriggerPopup.hpp>

bool SetupRandAdvTriggerPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupRandAdvTriggerPopup)
SCREWYOU3_HOOK(bool init(RandTriggerGameObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupRandAdvTriggerPopup, init, "imac ios m1 android win", object, objects)
SCREWYOU3_HOOK_END("SetupRandAdvTriggerPopup::init")

#include <Geode/modify/SetupRandTriggerPopup.hpp>

bool SetupRandTriggerPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupRandTriggerPopup)
SCREWYOU3_HOOK(bool init(EffectGameObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupRandTriggerPopup, init, "imac ios m1 android win", object, objects)
SCREWYOU3_HOOK_END("SetupRandTriggerPopup::init")

#include <Geode/modify/SetupResetTriggerPopup.hpp>

bool SetupResetTriggerPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupResetTriggerPopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool init(EffectGameObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupResetTriggerPopup, init, "win android", object, objects)
#endif
SCREWYOU3_HOOK_END("SetupResetTriggerPopup::init")

#include <Geode/modify/SetupReverbPopup.hpp>

bool SetupReverbPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupReverbPopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(SFXTriggerGameObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupReverbPopup, init, "win m1 android imac", object, objects)
#endif
SCREWYOU3_HOOK_END("SetupReverbPopup::init")

#include <Geode/modify/SetupRotateCommandPopup.hpp>

float SetupRotateCommandPopup_triggerValueFromSliderValue_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

float SetupRotateCommandPopup_triggerSliderValueFromValue_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool SetupRotateCommandPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupRotateCommandPopup)
SCREWYOU3_HOOK(float triggerValueFromSliderValue(int tag, float value))
SCREWYOU3_HOOK_IMPL(SetupRotateCommandPopup, triggerValueFromSliderValue, "imac ios m1 android win", tag, value)
SCREWYOU3_HOOK(float triggerSliderValueFromValue(int tag, float value))
SCREWYOU3_HOOK_IMPL(SetupRotateCommandPopup, triggerSliderValueFromValue, "imac ios m1 android win", tag, value)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(EffectGameObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupRotateCommandPopup, init, "win m1 android imac", object, objects)
#endif
SCREWYOU3_HOOK_END("SetupRotateCommandPopup::triggerValueFromSliderValue")

#include <Geode/modify/SetupRotateGameplayPopup.hpp>

bool SetupRotateGameplayPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupRotateGameplayPopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(RotateGameplayGameObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupRotateGameplayPopup, init, "win m1 android imac", object, objects)
#endif
SCREWYOU3_HOOK_END("SetupRotateGameplayPopup::init")

#include <Geode/modify/SetupRotatePopup.hpp>

bool SetupRotatePopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupRotatePopup)
SCREWYOU3_HOOK(bool init(EnhancedGameObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupRotatePopup, init, "imac ios m1 android win", object, objects)
SCREWYOU3_HOOK_END("SetupRotatePopup::init")

#include <Geode/modify/SetupSequenceTriggerPopup.hpp>

bool SetupSequenceTriggerPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupSequenceTriggerPopup)
SCREWYOU3_HOOK(bool init(SequenceTriggerGameObject* object))
SCREWYOU3_HOOK_IMPL(SetupSequenceTriggerPopup, init, "imac ios m1 android win", object)
SCREWYOU3_HOOK_END("SetupSequenceTriggerPopup::init")

#include <Geode/modify/SetupSFXEditPopup.hpp>

bool SetupSFXEditPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupSFXEditPopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(SFXTriggerGameObject* object, cocos2d::CCArray* objects, bool songTrigger))
SCREWYOU3_HOOK_IMPL(SetupSFXEditPopup, init, "win m1 android imac", object, objects, songTrigger)
#endif
SCREWYOU3_HOOK_END("SetupSFXEditPopup::init")

#include <Geode/modify/SetupSFXPopup.hpp>

int SetupSFXPopup_getActiveSFXID_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int SetupSFXPopup_getActiveCustomSFXID_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool SetupSFXPopup_overridePlaySFX_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool SetupSFXPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupSFXPopup)
SCREWYOU3_HOOK(int getActiveSFXID())
SCREWYOU3_HOOK_IMPL(SetupSFXPopup, getActiveSFXID, "imac ios m1 android win", )
SCREWYOU3_HOOK(int getActiveCustomSFXID())
SCREWYOU3_HOOK_IMPL(SetupSFXPopup, getActiveCustomSFXID, "imac ios m1 android win", )
SCREWYOU3_HOOK(bool overridePlaySFX(SFXInfoObject* object))
SCREWYOU3_HOOK_IMPL(SetupSFXPopup, overridePlaySFX, "imac ios m1 android win", object)
SCREWYOU3_HOOK(bool init(SFXTriggerGameObject* p0, cocos2d::CCArray* p1, int p2))
SCREWYOU3_HOOK_IMPL(SetupSFXPopup, init, "imac ios m1 android win", p0, p1, p2)
SCREWYOU3_HOOK_END("SetupSFXPopup::getActiveSFXID")

#include <Geode/modify/SetupShaderEffectPopup.hpp>

bool SetupShaderEffectPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string SetupShaderEffectPopup_zLayerToString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}


SCREWYOU3_HOOK_BEGIN(SetupShaderEffectPopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(EffectGameObject* object, cocos2d::CCArray* objects, int id))
SCREWYOU3_HOOK_IMPL(SetupShaderEffectPopup, init, "win m1 android imac", object, objects, id)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(std::string zLayerToString(int zLayer))
SCREWYOU3_HOOK_IMPL(SetupShaderEffectPopup, zLayerToString, "win m1 android imac", zLayer)
#endif
SCREWYOU3_HOOK_END("SetupShaderEffectPopup::init")

#include <Geode/modify/SetupShakePopup.hpp>

bool SetupShakePopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupShakePopup)
SCREWYOU3_HOOK(bool init(EffectGameObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupShakePopup, init, "imac ios m1 android win", object, objects)
SCREWYOU3_HOOK_END("SetupShakePopup::init")

#include <Geode/modify/SetupSmartBlockLayer.hpp>

bool SetupSmartBlockLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupSmartBlockLayer)
SCREWYOU3_HOOK(bool init(SmartGameObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupSmartBlockLayer, init, "imac ios m1 android win", object, objects)
SCREWYOU3_HOOK_END("SetupSmartBlockLayer::init")

#include <Geode/modify/SetupSmartTemplateLayer.hpp>

bool SetupSmartTemplateLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupSmartTemplateLayer)
SCREWYOU3_HOOK(bool init(GJSmartTemplate* smartTemplate))
SCREWYOU3_HOOK_IMPL(SetupSmartTemplateLayer, init, "imac ios m1 android win", smartTemplate)
SCREWYOU3_HOOK_END("SetupSmartTemplateLayer::init")

#include <Geode/modify/SetupSongTriggerPopup.hpp>

bool SetupSongTriggerPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupSongTriggerPopup)
SCREWYOU3_HOOK(bool init(EffectGameObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupSongTriggerPopup, init, "imac ios m1 android win", object, objects)
SCREWYOU3_HOOK_END("SetupSongTriggerPopup::init")

#include <Geode/modify/SetupSpawnParticlePopup.hpp>

bool SetupSpawnParticlePopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupSpawnParticlePopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool init(EffectGameObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupSpawnParticlePopup, init, "win android", object, objects)
#endif
SCREWYOU3_HOOK_END("SetupSpawnParticlePopup::init")

#include <Geode/modify/SetupSpawnPopup.hpp>

bool SetupSpawnPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupSpawnPopup)
SCREWYOU3_HOOK(bool init(EffectGameObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupSpawnPopup, init, "imac ios m1 android win", object, objects)
SCREWYOU3_HOOK_END("SetupSpawnPopup::init")

#include <Geode/modify/SetupStaticCameraPopup.hpp>

bool SetupStaticCameraPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupStaticCameraPopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool init(CameraTriggerGameObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupStaticCameraPopup, init, "win android", object, objects)
#endif
SCREWYOU3_HOOK_END("SetupStaticCameraPopup::init")

#include <Geode/modify/SetupStopTriggerPopup.hpp>

bool SetupStopTriggerPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupStopTriggerPopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(EffectGameObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupStopTriggerPopup, init, "win m1 android imac", object, objects)
#endif
SCREWYOU3_HOOK_END("SetupStopTriggerPopup::init")

#include <Geode/modify/SetupTeleportPopup.hpp>

bool SetupTeleportPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupTeleportPopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(TeleportPortalObject* object, cocos2d::CCArray* objects, int id, bool platformer))
SCREWYOU3_HOOK_IMPL(SetupTeleportPopup, init, "win m1 android imac", object, objects, id, platformer)
#endif
SCREWYOU3_HOOK_END("SetupTeleportPopup::init")

#include <Geode/modify/SetupTimerControlTriggerPopup.hpp>

bool SetupTimerControlTriggerPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupTimerControlTriggerPopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool init(TimerTriggerGameObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupTimerControlTriggerPopup, init, "win android", object, objects)
#endif
SCREWYOU3_HOOK_END("SetupTimerControlTriggerPopup::init")

#include <Geode/modify/SetupTimerEventTriggerPopup.hpp>

bool SetupTimerEventTriggerPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupTimerEventTriggerPopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool init(TimerTriggerGameObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupTimerEventTriggerPopup, init, "win android", object, objects)
#endif
SCREWYOU3_HOOK_END("SetupTimerEventTriggerPopup::init")

#include <Geode/modify/SetupTimerTriggerPopup.hpp>

bool SetupTimerTriggerPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupTimerTriggerPopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool init(TimerTriggerGameObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupTimerTriggerPopup, init, "win android", object, objects)
#endif
SCREWYOU3_HOOK_END("SetupTimerTriggerPopup::init")

#include <Geode/modify/SetupTimeWarpPopup.hpp>

bool SetupTimeWarpPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupTimeWarpPopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(EffectGameObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupTimeWarpPopup, init, "win m1 android imac", object, objects)
#endif
SCREWYOU3_HOOK_END("SetupTimeWarpPopup::init")

#include <Geode/modify/SetupTouchTogglePopup.hpp>

bool SetupTouchTogglePopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupTouchTogglePopup)
SCREWYOU3_HOOK(bool init(EffectGameObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupTouchTogglePopup, init, "imac ios m1 android win", object, objects)
SCREWYOU3_HOOK_END("SetupTouchTogglePopup::init")

#include <Geode/modify/SetupTransformPopup.hpp>

bool SetupTransformPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupTransformPopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(TransformTriggerGameObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupTransformPopup, init, "win m1 android imac", object, objects)
#endif
SCREWYOU3_HOOK_END("SetupTransformPopup::init")

#include <Geode/modify/SetupTriggerPopup.hpp>

bool SetupTriggerPopup_ccTouchBegan_override() {
	return modUtils::chooseRandomNum(0, 1);
}

float SetupTriggerPopup_getValue_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

float SetupTriggerPopup_triggerValueFromSliderValue_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

float SetupTriggerPopup_triggerSliderValueFromValue_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

float SetupTriggerPopup_getMaxSliderValue_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

float SetupTriggerPopup_getMinSliderValue_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

float SetupTriggerPopup_getTriggerValue_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

float SetupTriggerPopup_getTruncatedValue_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

float SetupTriggerPopup_getTruncatedValueByTag_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool SetupTriggerPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool SetupTriggerPopup_shouldLimitValue_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupTriggerPopup)
SCREWYOU3_HOOK(bool ccTouchBegan(cocos2d::CCTouch* touch, cocos2d::CCEvent* event))
SCREWYOU3_HOOK_IMPL(SetupTriggerPopup, ccTouchBegan, "imac ios m1 android win", touch, event)
SCREWYOU3_HOOK(float getValue(int tag))
SCREWYOU3_HOOK_IMPL(SetupTriggerPopup, getValue, "imac ios m1 android win", tag)
SCREWYOU3_HOOK(float triggerValueFromSliderValue(int tag, float value))
SCREWYOU3_HOOK_IMPL(SetupTriggerPopup, triggerValueFromSliderValue, "imac ios m1 android win", tag, value)
SCREWYOU3_HOOK(float triggerSliderValueFromValue(int tag, float value))
SCREWYOU3_HOOK_IMPL(SetupTriggerPopup, triggerSliderValueFromValue, "imac ios m1 android win", tag, value)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(float getMaxSliderValue(int property))
SCREWYOU3_HOOK_IMPL(SetupTriggerPopup, getMaxSliderValue, " imac m1 android", property)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(float getMinSliderValue(int property))
SCREWYOU3_HOOK_IMPL(SetupTriggerPopup, getMinSliderValue, " imac m1 android", property)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(float getTriggerValue(int property, GameObject* object))
SCREWYOU3_HOOK_IMPL(SetupTriggerPopup, getTriggerValue, "win m1 android imac", property, object)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(float getTruncatedValue(float value, int decimals))
SCREWYOU3_HOOK_IMPL(SetupTriggerPopup, getTruncatedValue, "imac m1 android win", value, decimals)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(float getTruncatedValueByTag(int tag, float value))
SCREWYOU3_HOOK_IMPL(SetupTriggerPopup, getTruncatedValueByTag, " imac m1 android", tag, value)
#endif
SCREWYOU3_HOOK(bool init(EffectGameObject* p0, cocos2d::CCArray* p1, float p2, float p3, int p4, float verticalOffset))
SCREWYOU3_HOOK_IMPL(SetupTriggerPopup, init, "imac ios m1 android win", p0, p1, p2, p3, p4, verticalOffset)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool shouldLimitValue(int property))
SCREWYOU3_HOOK_IMPL(SetupTriggerPopup, shouldLimitValue, " imac m1 android", property)
#endif
SCREWYOU3_HOOK_END("SetupTriggerPopup::ccTouchBegan")

#include <Geode/modify/SetupZoomTriggerPopup.hpp>

bool SetupZoomTriggerPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SetupZoomTriggerPopup)
SCREWYOU3_HOOK(bool init(EffectGameObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(SetupZoomTriggerPopup, init, "imac ios m1 android win", object, objects)
SCREWYOU3_HOOK_END("SetupZoomTriggerPopup::init")

#include <Geode/modify/SFXBrowser.hpp>

bool SFXBrowser_cellPerformedAction_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int SFXBrowser_getSelectedCellIdx_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int SFXBrowser_getSelectedCellCustomIdx_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool SFXBrowser_allowsCustomSFXActions_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool SFXBrowser_isCustomIDSelected_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool SFXBrowser_inCustomSFXTree_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool SFXBrowser_showsSFXInfoButton_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool SFXBrowser_shouldSnapToSelected_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool SFXBrowser_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SFXBrowser)
SCREWYOU3_HOOK(bool cellPerformedAction(TableViewCell* cell, int listType, CellAction action, cocos2d::CCNode* parent))
SCREWYOU3_HOOK_IMPL(SFXBrowser, cellPerformedAction, "imac ios m1 android win", cell, listType, action, parent)
SCREWYOU3_HOOK(int getSelectedCellIdx())
SCREWYOU3_HOOK_IMPL(SFXBrowser, getSelectedCellIdx, "imac ios m1 android win", )
SCREWYOU3_HOOK(int getSelectedCellCustomIdx())
SCREWYOU3_HOOK_IMPL(SFXBrowser, getSelectedCellCustomIdx, "imac ios m1 android win", )
SCREWYOU3_HOOK(bool allowsCustomSFXActions())
SCREWYOU3_HOOK_IMPL(SFXBrowser, allowsCustomSFXActions, "imac ios m1 android win", )
SCREWYOU3_HOOK(bool isCustomIDSelected(int p0))
SCREWYOU3_HOOK_IMPL(SFXBrowser, isCustomIDSelected, "imac ios m1 android win", p0)
SCREWYOU3_HOOK(bool inCustomSFXTree())
SCREWYOU3_HOOK_IMPL(SFXBrowser, inCustomSFXTree, "imac ios m1 android win", )
SCREWYOU3_HOOK(bool showsSFXInfoButton())
SCREWYOU3_HOOK_IMPL(SFXBrowser, showsSFXInfoButton, "imac ios m1 android win", )
SCREWYOU3_HOOK(bool shouldSnapToSelected())
SCREWYOU3_HOOK_IMPL(SFXBrowser, shouldSnapToSelected, "imac ios m1 android win", )
SCREWYOU3_HOOK(bool init(int p0, int p1))
SCREWYOU3_HOOK_IMPL(SFXBrowser, init, "imac ios m1 android win", p0, p1)
SCREWYOU3_HOOK_END("SFXBrowser::cellPerformedAction")

#include <Geode/modify/SFXChangelogPopup.hpp>

float SFXChangelogPopup_buildContent_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool SFXChangelogPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SFXChangelogPopup)
SCREWYOU3_HOOK(float buildContent(cocos2d::CCNode* p0, float p1, float p2))
SCREWYOU3_HOOK_IMPL(SFXChangelogPopup, buildContent, "imac ios m1 android win", p0, p1, p2)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(cocos2d::CCArray* p0))
SCREWYOU3_HOOK_IMPL(SFXChangelogPopup, init, "m1 android imac", p0)
#endif
SCREWYOU3_HOOK_END("SFXChangelogPopup::buildContent")

#include <Geode/modify/SFXFolderObject.hpp>

bool SFXFolderObject_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SFXFolderObject)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(int id, std::string name, int folderID))
SCREWYOU3_HOOK_IMPL(SFXFolderObject, init, " imac m1 android", id, name, folderID)
#endif
SCREWYOU3_HOOK_END("SFXFolderObject::init")

#include <Geode/modify/SFXFolderPickerPopup.hpp>

bool SFXFolderPickerPopup_ccTouchBegan_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool SFXFolderPickerPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SFXFolderPickerPopup)
SCREWYOU3_HOOK(bool ccTouchBegan(cocos2d::CCTouch* touch, cocos2d::CCEvent* event))
SCREWYOU3_HOOK_IMPL(SFXFolderPickerPopup, ccTouchBegan, "imac ios m1 android win", touch, event)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(SFXFolderPickerMode p0, std::string const& p1, std::set<int> const& p2, SFXFolderPickerDelegate* p3, int p4))
SCREWYOU3_HOOK_IMPL(SFXFolderPickerPopup, init, "win m1 android imac", p0, p1, p2, p3, p4)
#endif
SCREWYOU3_HOOK_END("SFXFolderPickerPopup::ccTouchBegan")

#include <Geode/modify/SFXInfoObject.hpp>

std::string SFXInfoObject_getLowerCaseName_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool SFXInfoObject_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SFXInfoObject)
#if defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(std::string getLowerCaseName())
SCREWYOU3_HOOK_IMPL(SFXInfoObject, getLowerCaseName, "android", )
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(int id, std::string name, int folderID, int size, int duration))
SCREWYOU3_HOOK_IMPL(SFXInfoObject, init, "imac m1 android win", id, name, folderID, size, duration)
#endif
SCREWYOU3_HOOK_END("SFXInfoObject::getLowerCaseName")

#include <Geode/modify/SFXSearchResult.hpp>

int SFXSearchResult_getSelectedPage_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool SFXSearchResult_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SFXSearchResult)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(int getSelectedPage(int id, int count))
SCREWYOU3_HOOK_IMPL(SFXSearchResult, getSelectedPage, "win android", id, count)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(int folderID))
SCREWYOU3_HOOK_IMPL(SFXSearchResult, init, " imac m1 android", folderID)
#endif
SCREWYOU3_HOOK_END("SFXSearchResult::getSelectedPage")

#include <Geode/modify/SFXSettingsPopup.hpp>

bool SFXSettingsPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SFXSettingsPopup)
#if defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool init(SFXBrowser* browser))
SCREWYOU3_HOOK_IMPL(SFXSettingsPopup, init, "android", browser)
#endif
SCREWYOU3_HOOK_END("SFXSettingsPopup::init")

#include <Geode/modify/SFXTriggerGameObject.hpp>

std::string SFXTriggerGameObject_getSaveString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

int SFXTriggerGameObject_getSFXRefID_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int SFXTriggerGameObject_getUniqueSFXID_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool SFXTriggerGameObject_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SFXTriggerGameObject)
SCREWYOU3_HOOK(std::string getSaveString(GJBaseGameLayer* layer))
SCREWYOU3_HOOK_IMPL(SFXTriggerGameObject, getSaveString, "imac ios m1 android win", layer)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int getSFXRefID())
SCREWYOU3_HOOK_IMPL(SFXTriggerGameObject, getSFXRefID, " imac m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int getUniqueSFXID())
SCREWYOU3_HOOK_IMPL(SFXTriggerGameObject, getUniqueSFXID, " imac m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(char const* frame))
SCREWYOU3_HOOK_IMPL(SFXTriggerGameObject, init, " imac m1 android", frame)
#endif
SCREWYOU3_HOOK_END("SFXTriggerGameObject::getSaveString")

#include <Geode/modify/ShaderGameObject.hpp>

std::string ShaderGameObject_getSaveString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool ShaderGameObject_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(ShaderGameObject)
SCREWYOU3_HOOK(std::string getSaveString(GJBaseGameLayer* layer))
SCREWYOU3_HOOK_IMPL(ShaderGameObject, getSaveString, "imac ios m1 android win", layer)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(char const* frame))
SCREWYOU3_HOOK_IMPL(ShaderGameObject, init, " imac m1 android", frame)
#endif
SCREWYOU3_HOOK_END("ShaderGameObject::getSaveString")

#include <Geode/modify/ShaderLayer.hpp>

bool ShaderLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool ShaderLayer_resetAllShaders_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool ShaderLayer_updateZLayer_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(ShaderLayer)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(ShaderLayer, init, "imac ios m1 android win", )
SCREWYOU3_HOOK(bool resetAllShaders())
SCREWYOU3_HOOK_IMPL(ShaderLayer, resetAllShaders, "imac ios m1 android win", )
SCREWYOU3_HOOK(bool updateZLayer(int minLayer, int maxLayer, bool noParticles))
SCREWYOU3_HOOK_IMPL(ShaderLayer, updateZLayer, "imac ios m1 android win", minLayer, maxLayer, noParticles)
SCREWYOU3_HOOK_END("ShaderLayer::init")

#include <Geode/modify/ShardsPage.hpp>

bool ShardsPage_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(ShardsPage)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(ShardsPage, init, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("ShardsPage::init")

#include <Geode/modify/ShareCommentLayer.hpp>

bool ShareCommentLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(ShareCommentLayer)
SCREWYOU3_HOOK(bool init(std::string title, int charLimit, CommentType type, int ID, std::string desc))
SCREWYOU3_HOOK_IMPL(ShareCommentLayer, init, "imac ios m1 android win", title, charLimit, type, ID, desc)
SCREWYOU3_HOOK_END("ShareCommentLayer::init")

#include <Geode/modify/ShareLevelLayer.hpp>

bool ShareLevelLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(ShareLevelLayer)
SCREWYOU3_HOOK(bool init(GJGameLevel* level))
SCREWYOU3_HOOK_IMPL(ShareLevelLayer, init, "imac ios m1 android win", level)
SCREWYOU3_HOOK_END("ShareLevelLayer::init")

#include <Geode/modify/ShareLevelSettingsLayer.hpp>

bool ShareLevelSettingsLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(ShareLevelSettingsLayer)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(GJGameLevel* p0, ShareLevelLayer* p1))
SCREWYOU3_HOOK_IMPL(ShareLevelSettingsLayer, init, "win m1 android imac", p0, p1)
#endif
SCREWYOU3_HOOK_END("ShareLevelSettingsLayer::init")

#include <Geode/modify/ShareListLayer.hpp>

bool ShareListLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(ShareListLayer)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(GJLevelList* list))
SCREWYOU3_HOOK_IMPL(ShareListLayer, init, "win m1 android imac", list)
#endif
SCREWYOU3_HOOK_END("ShareListLayer::init")

#include <Geode/modify/SimpleObject.hpp>

bool SimpleObject_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SimpleObject)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(SimpleObject, init, " imac m1 android", )
#endif
SCREWYOU3_HOOK_END("SimpleObject::init")

#include <Geode/modify/SimplePlayer.hpp>

bool SimplePlayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SimplePlayer)
SCREWYOU3_HOOK(bool init(int id))
SCREWYOU3_HOOK_IMPL(SimplePlayer, init, "imac ios m1 android win", id)
SCREWYOU3_HOOK_END("SimplePlayer::init")

#include <Geode/modify/SlideInLayer.hpp>

bool SlideInLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool SlideInLayer_ccTouchBegan_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SlideInLayer)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(SlideInLayer, init, "m1 android imac", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool ccTouchBegan(cocos2d::CCTouch* touch, cocos2d::CCEvent* event))
SCREWYOU3_HOOK_IMPL(SlideInLayer, ccTouchBegan, "m1 android imac", touch, event)
#endif
SCREWYOU3_HOOK_END("SlideInLayer::init")

#include <Geode/modify/Slider.hpp>

bool Slider_ccTouchBegan_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool Slider_getLiveDragging_override() {
	return modUtils::chooseRandomNum(0, 1);
}

float Slider_getValue_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool Slider_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(Slider)
SCREWYOU3_HOOK(bool ccTouchBegan(cocos2d::CCTouch* touch, cocos2d::CCEvent* event))
SCREWYOU3_HOOK_IMPL(Slider, ccTouchBegan, "imac ios m1 android win", touch, event)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool getLiveDragging())
SCREWYOU3_HOOK_IMPL(Slider, getLiveDragging, " imac m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(float getValue())
SCREWYOU3_HOOK_IMPL(Slider, getValue, " imac ios m1 android", )
#endif
SCREWYOU3_HOOK(bool init(cocos2d::CCNode* target, cocos2d::SEL_MenuHandler handler, char const* bar, char const* groove, char const* thumb, char const* thumbSel, float scale))
SCREWYOU3_HOOK_IMPL(Slider, init, "imac ios m1 android win", target, handler, bar, groove, thumb, thumbSel, scale)
SCREWYOU3_HOOK_END("Slider::ccTouchBegan")

#include <Geode/modify/SliderThumb.hpp>

float SliderThumb_getRawValue_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

float SliderThumb_getValue_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool SliderThumb_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SliderThumb)
SCREWYOU3_HOOK(float getRawValue())
SCREWYOU3_HOOK_IMPL(SliderThumb, getRawValue, "imac ios m1 android win", )
SCREWYOU3_HOOK(float getValue())
SCREWYOU3_HOOK_IMPL(SliderThumb, getValue, "imac ios m1 android win", )
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(cocos2d::CCNode* target, cocos2d::SEL_MenuHandler selector, char const* normalFrame, char const* selectedFrame))
SCREWYOU3_HOOK_IMPL(SliderThumb, init, " imac m1 android", target, selector, normalFrame, selectedFrame)
#endif
SCREWYOU3_HOOK_END("SliderThumb::getRawValue")

#include <Geode/modify/SliderTouchLogic.hpp>

bool SliderTouchLogic_ccTouchBegan_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool SliderTouchLogic_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SliderTouchLogic)
SCREWYOU3_HOOK(bool ccTouchBegan(cocos2d::CCTouch* touch, cocos2d::CCEvent* event))
SCREWYOU3_HOOK_IMPL(SliderTouchLogic, ccTouchBegan, "imac ios m1 android win", touch, event)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool init(cocos2d::CCNode* target, cocos2d::SEL_MenuHandler selector, char const* thumb, char const* thumbSel, float scale))
SCREWYOU3_HOOK_IMPL(SliderTouchLogic, init, " imac ios m1 android", target, selector, thumb, thumbSel, scale)
#endif
SCREWYOU3_HOOK_END("SliderTouchLogic::ccTouchBegan")

#include <Geode/modify/SmartGameObject.hpp>

std::string SmartGameObject_getSaveString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool SmartGameObject_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SmartGameObject)
SCREWYOU3_HOOK(std::string getSaveString(GJBaseGameLayer* layer))
SCREWYOU3_HOOK_IMPL(SmartGameObject, getSaveString, "imac ios m1 android win", layer)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool init(char const* frame))
SCREWYOU3_HOOK_IMPL(SmartGameObject, init, " imac ios m1 android", frame)
#endif
SCREWYOU3_HOOK_END("SmartGameObject::getSaveString")

#include <Geode/modify/SmartTemplateCell.hpp>

bool SmartTemplateCell_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SmartTemplateCell)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(SmartTemplateCell, init, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("SmartTemplateCell::init")

#include <Geode/modify/SocialLinksPopup.hpp>

bool SocialLinksPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SocialLinksPopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool init(GJAccountSettingsLayer* p0))
SCREWYOU3_HOOK_IMPL(SocialLinksPopup, init, "win android", p0)
#endif
SCREWYOU3_HOOK_END("SocialLinksPopup::init")

#include <Geode/modify/SongCell.hpp>

bool SongCell_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SongCell)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(SongCell, init, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("SongCell::init")

#include <Geode/modify/SongInfoLayer.hpp>

bool SongInfoLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SongInfoLayer)
SCREWYOU3_HOOK(bool init(std::string p0, std::string p1, std::vector<GJLinkObject> p2, std::vector<GJLinkObject> p3, int p4, std::string p5, int p6))
SCREWYOU3_HOOK_IMPL(SongInfoLayer, init, "imac ios m1 android win", p0, p1, p2, p3, p4, p5, p6)
SCREWYOU3_HOOK_END("SongInfoLayer::init")

#include <Geode/modify/SongInfoObject.hpp>

bool SongInfoObject_canEncode_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool SongInfoObject_containsTag_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string SongInfoObject_getArtistNames_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

int SongInfoObject_getExtraArtistCount_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

std::string SongInfoObject_getTagsString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool SongInfoObject_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SongInfoObject)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool canEncode())
SCREWYOU3_HOOK_IMPL(SongInfoObject, canEncode, " imac ios m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool containsTag(int tag))
SCREWYOU3_HOOK_IMPL(SongInfoObject, containsTag, " imac m1 android", tag)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(std::string getArtistNames(int unused))
SCREWYOU3_HOOK_IMPL(SongInfoObject, getArtistNames, "win m1 android imac", unused)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int getExtraArtistCount())
SCREWYOU3_HOOK_IMPL(SongInfoObject, getExtraArtistCount, "win m1 android imac", )
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(std::string getTagsString(bool shortTags))
SCREWYOU3_HOOK_IMPL(SongInfoObject, getTagsString, "win m1 android imac", shortTags)
#endif
SCREWYOU3_HOOK(bool init(int songID, std::string songName, std::string artistName, int artistID, float fileSize, std::string songUrl, int nongType, std::string extraArtistIDs, bool isNew, int libraryOrder, int priority))
SCREWYOU3_HOOK_IMPL(SongInfoObject, init, "imac ios m1 android win", songID, songName, artistName, artistID, fileSize, songUrl, nongType, extraArtistIDs, isNew, libraryOrder, priority)
SCREWYOU3_HOOK_END("SongInfoObject::canEncode")

#include <Geode/modify/SongObject.hpp>

bool SongObject_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SongObject)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(int audioID))
SCREWYOU3_HOOK_IMPL(SongObject, init, " imac m1 android", audioID)
#endif
SCREWYOU3_HOOK_END("SongObject::init")

#include <Geode/modify/SongOptionsLayer.hpp>

bool SongOptionsLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SongOptionsLayer)
SCREWYOU3_HOOK(bool init(CustomSongDelegate* delegate))
SCREWYOU3_HOOK_IMPL(SongOptionsLayer, init, "imac ios m1 android win", delegate)
SCREWYOU3_HOOK_END("SongOptionsLayer::init")

#include <Geode/modify/SongSelectNode.hpp>

int SongSelectNode_getActiveSongID_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

std::string SongSelectNode_getSongFileName_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool SongSelectNode_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SongSelectNode)
SCREWYOU3_HOOK(int getActiveSongID())
SCREWYOU3_HOOK_IMPL(SongSelectNode, getActiveSongID, "imac ios m1 android win", )
SCREWYOU3_HOOK(std::string getSongFileName())
SCREWYOU3_HOOK_IMPL(SongSelectNode, getSongFileName, "imac ios m1 android win", )
SCREWYOU3_HOOK(bool init(int id, bool customSong, LevelSettingsObject* settings, SongSelectType selectType, cocos2d::CCPoint position, cocos2d::CCNode* parent, cocos2d::CCMenu* menu, bool noLabel))
SCREWYOU3_HOOK_IMPL(SongSelectNode, init, "imac ios m1 android win", id, customSong, settings, selectType, position, parent, menu, noLabel)
SCREWYOU3_HOOK_END("SongSelectNode::getActiveSongID")

#include <Geode/modify/SongTriggerGameObject.hpp>

std::string SongTriggerGameObject_getSaveString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool SongTriggerGameObject_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SongTriggerGameObject)
SCREWYOU3_HOOK(std::string getSaveString(GJBaseGameLayer* layer))
SCREWYOU3_HOOK_IMPL(SongTriggerGameObject, getSaveString, "imac ios m1 android win", layer)
#if defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool init(char const* frame))
SCREWYOU3_HOOK_IMPL(SongTriggerGameObject, init, " android", frame)
#endif
SCREWYOU3_HOOK_END("SongTriggerGameObject::getSaveString")

#include <Geode/modify/SongUsagePopup.hpp>

bool SongUsagePopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SongUsagePopup)
SCREWYOU3_HOOK(bool init(int p0, std::string const& p1, std::string const& p2))
SCREWYOU3_HOOK_IMPL(SongUsagePopup, init, "imac ios m1 android win", p0, p1, p2)
SCREWYOU3_HOOK_END("SongUsagePopup::init")

#include <Geode/modify/SoundPackDescPopup.hpp>

bool SoundPackDescPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SoundPackDescPopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(std::string const& p0, std::string const& p1, SoundPackDescDelegate* p2))
SCREWYOU3_HOOK_IMPL(SoundPackDescPopup, init, "win m1 android imac", p0, p1, p2)
#endif
SCREWYOU3_HOOK_END("SoundPackDescPopup::init")

#include <Geode/modify/SpawnParticleGameObject.hpp>

bool SpawnParticleGameObject_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string SpawnParticleGameObject_getSaveString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}


SCREWYOU3_HOOK_BEGIN(SpawnParticleGameObject)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(SpawnParticleGameObject, init, "imac ios m1 android win", )
SCREWYOU3_HOOK(std::string getSaveString(GJBaseGameLayer* layer))
SCREWYOU3_HOOK_IMPL(SpawnParticleGameObject, getSaveString, "imac ios m1 android win", layer)
SCREWYOU3_HOOK_END("SpawnParticleGameObject::init")

#include <Geode/modify/SpawnTriggerAction.hpp>

bool SpawnTriggerAction_isFinished_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SpawnTriggerAction)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool isFinished())
SCREWYOU3_HOOK_IMPL(SpawnTriggerAction, isFinished, " imac m1 android", )
#endif
SCREWYOU3_HOOK_END("SpawnTriggerAction::isFinished")

#include <Geode/modify/SpawnTriggerGameObject.hpp>

bool SpawnTriggerGameObject_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string SpawnTriggerGameObject_getSaveString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}


SCREWYOU3_HOOK_BEGIN(SpawnTriggerGameObject)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(SpawnTriggerGameObject, init, "imac ios m1 android win", )
SCREWYOU3_HOOK(std::string getSaveString(GJBaseGameLayer* layer))
SCREWYOU3_HOOK_IMPL(SpawnTriggerGameObject, getSaveString, "imac ios m1 android win", layer)
SCREWYOU3_HOOK_END("SpawnTriggerGameObject::init")

#include <Geode/modify/SpecialAnimGameObject.hpp>

std::string SpecialAnimGameObject_getSaveString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool SpecialAnimGameObject_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SpecialAnimGameObject)
SCREWYOU3_HOOK(std::string getSaveString(GJBaseGameLayer* layer))
SCREWYOU3_HOOK_IMPL(SpecialAnimGameObject, getSaveString, "imac ios m1 android win", layer)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(char const* frame))
SCREWYOU3_HOOK_IMPL(SpecialAnimGameObject, init, " imac m1 android", frame)
#endif
SCREWYOU3_HOOK_END("SpecialAnimGameObject::getSaveString")

#include <Geode/modify/SpriteAnimationManager.hpp>

int SpriteAnimationManager_getPrio_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool SpriteAnimationManager_initWithOwner_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SpriteAnimationManager)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int getPrio(std::string animation))
SCREWYOU3_HOOK_IMPL(SpriteAnimationManager, getPrio, "win m1 android imac", animation)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool initWithOwner(CCAnimatedSprite* sprite, std::string definition))
SCREWYOU3_HOOK_IMPL(SpriteAnimationManager, initWithOwner, "win m1 android imac", sprite, definition)
#endif
SCREWYOU3_HOOK_END("SpriteAnimationManager::getPrio")

#include <Geode/modify/SpriteDescription.hpp>

bool SpriteDescription_initDescription_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(SpriteDescription)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool initDescription(DS_Dictionary* dict))
SCREWYOU3_HOOK_IMPL(SpriteDescription, initDescription, "win m1 android imac", dict)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool initDescription(cocos2d::CCDictionary* dict))
SCREWYOU3_HOOK_IMPL(SpriteDescription, initDescription, " imac ios m1 android", dict)
#endif
SCREWYOU3_HOOK_END("SpriteDescription::initDescription")

#include <Geode/modify/StarInfoPopup.hpp>

bool StarInfoPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(StarInfoPopup)
SCREWYOU3_HOOK(bool init(int autos, int easies, int normals, int hards, int harders, int insanes, int dailies, int gauntlets, int maps, bool platformer))
SCREWYOU3_HOOK_IMPL(StarInfoPopup, init, "imac ios m1 android win", autos, easies, normals, hards, harders, insanes, dailies, gauntlets, maps, platformer)
SCREWYOU3_HOOK_END("StarInfoPopup::init")

#include <Geode/modify/StartPosBrowser.hpp>

bool StartPosBrowser_cellPerformedAction_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int StartPosBrowser_getSelectedCellIdx_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool StartPosBrowser_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(StartPosBrowser)
SCREWYOU3_HOOK(bool cellPerformedAction(TableViewCell* p0, int p1, CellAction p2, cocos2d::CCNode* p3))
SCREWYOU3_HOOK_IMPL(StartPosBrowser, cellPerformedAction, "imac ios m1 android win", p0, p1, p2, p3)
SCREWYOU3_HOOK(int getSelectedCellIdx())
SCREWYOU3_HOOK_IMPL(StartPosBrowser, getSelectedCellIdx, "imac ios m1 android win", )
SCREWYOU3_HOOK(bool init(cocos2d::CCArray* p0, int p1))
SCREWYOU3_HOOK_IMPL(StartPosBrowser, init, "imac ios m1 android win", p0, p1)
SCREWYOU3_HOOK_END("StartPosBrowser::cellPerformedAction")

#include <Geode/modify/StartPosLayer.hpp>

float StartPosLayer_getValue_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool StartPosLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(StartPosLayer)
SCREWYOU3_HOOK(float getValue(int p0))
SCREWYOU3_HOOK_IMPL(StartPosLayer, getValue, "imac ios m1 android win", p0)
SCREWYOU3_HOOK(bool init(StartPosObject* p0))
SCREWYOU3_HOOK_IMPL(StartPosLayer, init, "imac ios m1 android win", p0)
SCREWYOU3_HOOK_END("StartPosLayer::getValue")

#include <Geode/modify/StartPosObject.hpp>

bool StartPosObject_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string StartPosObject_getSaveString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

std::string StartPosObject_getDisplayName_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}


SCREWYOU3_HOOK_BEGIN(StartPosObject)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(StartPosObject, init, "imac ios m1 android win", )
SCREWYOU3_HOOK(std::string getSaveString(GJBaseGameLayer* layer))
SCREWYOU3_HOOK_IMPL(StartPosObject, getSaveString, "imac ios m1 android win", layer)
SCREWYOU3_HOOK(std::string getDisplayName())
SCREWYOU3_HOOK_IMPL(StartPosObject, getDisplayName, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("StartPosObject::init")

#include <Geode/modify/StatsCell.hpp>

bool StatsCell_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

const char* StatsCell_getTitleFromKey_override() {

if (Mod::get()->getSettingValue<bool>("can-be-nullptr") && modUtils::chooseRandomNum(100) >= (100 - Mod::get()->getSettingValue<int64_t>("nullptr-chance")))
    	return nullptr;
	return modUtils::getRandomCharSequence_c(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}


SCREWYOU3_HOOK_BEGIN(StatsCell)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(StatsCell, init, " imac ios m1 android", )
#endif
SCREWYOU3_HOOK(const char* getTitleFromKey(char const* key))
SCREWYOU3_HOOK_IMPL(StatsCell, getTitleFromKey, "imac ios m1 android win", key)
SCREWYOU3_HOOK_END("StatsCell::init")

#include <Geode/modify/StatsObject.hpp>

bool StatsObject_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(StatsObject)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(char const* key, int value))
SCREWYOU3_HOOK_IMPL(StatsObject, init, " imac m1 android", key, value)
#endif
SCREWYOU3_HOOK_END("StatsObject::init")

#include <Geode/modify/TabbedPopupLayer.hpp>

int TabbedPopupLayer_addTab_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

int TabbedPopupLayer_ensurePopupPage_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}


SCREWYOU3_HOOK_BEGIN(TabbedPopupLayer)
SCREWYOU3_HOOK(int addTab(std::string const& name, char const* icon))
SCREWYOU3_HOOK_IMPL(TabbedPopupLayer, addTab, "imac ios m1 android win", name, icon)
#if defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(int ensurePopupPage(int tab, int page))
SCREWYOU3_HOOK_IMPL(TabbedPopupLayer, ensurePopupPage, "android", tab, page)
#endif
SCREWYOU3_HOOK_END("TabbedPopupLayer::addTab")

#include <Geode/modify/TableView.hpp>

bool TableView_ccTouchBegan_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool TableView_scrollWheel_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int TableView_checkBoundaryOfCell_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool TableView_dequeueReusableCellWithIdentifier_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool TableView_isDuplicateIndexPath_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool TableView_isDuplicateInVisibleCellArray_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool TableView_removeIndexPathFromPathAddedArray_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(TableView)
SCREWYOU3_HOOK(bool ccTouchBegan(cocos2d::CCTouch* touch, cocos2d::CCEvent* event))
SCREWYOU3_HOOK_IMPL(TableView, ccTouchBegan, "imac ios m1 android win", touch, event)
SCREWYOU3_HOOK(bool scrollWheel(float y, float x))
SCREWYOU3_HOOK_IMPL(TableView, scrollWheel, "imac ios m1 android win", y, x)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int checkBoundaryOfCell(TableViewCell* cell))
SCREWYOU3_HOOK_IMPL(TableView, checkBoundaryOfCell, "win m1 android imac", cell)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(int checkBoundaryOfCell(cocos2d::CCPoint& position, float height))
SCREWYOU3_HOOK_IMPL(TableView, checkBoundaryOfCell, "win m1 android imac", position, height)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool dequeueReusableCellWithIdentifier(char const* identifier))
SCREWYOU3_HOOK_IMPL(TableView, dequeueReusableCellWithIdentifier, " imac m1 android", identifier)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool isDuplicateIndexPath(CCIndexPath& path))
SCREWYOU3_HOOK_IMPL(TableView, isDuplicateIndexPath, "win m1 android imac", path)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool isDuplicateInVisibleCellArray(CCIndexPath* path))
SCREWYOU3_HOOK_IMPL(TableView, isDuplicateInVisibleCellArray, "win m1 android imac", path)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool removeIndexPathFromPathAddedArray(CCIndexPath& path))
SCREWYOU3_HOOK_IMPL(TableView, removeIndexPathFromPathAddedArray, " imac m1 android", path)
#endif
SCREWYOU3_HOOK_END("TableView::ccTouchBegan")

#include <Geode/modify/TeleportPortalObject.hpp>

std::string TeleportPortalObject_getSaveString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

int TeleportPortalObject_addToGroup_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

float TeleportPortalObject_getTeleportXOff_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool TeleportPortalObject_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(TeleportPortalObject)
SCREWYOU3_HOOK(std::string getSaveString(GJBaseGameLayer* layer))
SCREWYOU3_HOOK_IMPL(TeleportPortalObject, getSaveString, "imac ios m1 android win", layer)
SCREWYOU3_HOOK(int addToGroup(int id))
SCREWYOU3_HOOK_IMPL(TeleportPortalObject, addToGroup, "imac ios m1 android win", id)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(float getTeleportXOff(cocos2d::CCNode* parent))
SCREWYOU3_HOOK_IMPL(TeleportPortalObject, getTeleportXOff, "win m1 android imac", parent)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(char const* frame, bool trigger))
SCREWYOU3_HOOK_IMPL(TeleportPortalObject, init, " imac m1 android", frame, trigger)
#endif
SCREWYOU3_HOOK_END("TeleportPortalObject::getSaveString")

#include <Geode/modify/TextAlertPopup.hpp>

bool TextAlertPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(TextAlertPopup)
SCREWYOU3_HOOK(bool init(std::string text, float delay, float scale, int opacity, std::string font))
SCREWYOU3_HOOK_IMPL(TextAlertPopup, init, "imac ios m1 android win", text, delay, scale, opacity, font)
SCREWYOU3_HOOK_END("TextAlertPopup::init")

#include <Geode/modify/TextArea.hpp>

float TextArea_fadeIn_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

float TextArea_fadeInCharacters_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool TextArea_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(TextArea)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(float fadeIn(float duration, bool unused))
SCREWYOU3_HOOK_IMPL(TextArea, fadeIn, " imac m1 android", duration, unused)
#endif
SCREWYOU3_HOOK(float fadeInCharacters(float duration, float charDuration, bool fadeOut, TextFadeInStyle style))
SCREWYOU3_HOOK_IMPL(TextArea, fadeInCharacters, "imac ios m1 android win", duration, charDuration, fadeOut, style)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool init(std::string str, char const* font, float scale, float width, cocos2d::CCPoint anchor, float lineHeight, bool disableColor, int p7))
SCREWYOU3_HOOK_IMPL(TextArea, init, " android ios", str, font, scale, width, anchor, lineHeight, disableColor, p7)
#endif
SCREWYOU3_HOOK_END("TextArea::fadeIn")

#include <Geode/modify/TextGameObject.hpp>

std::string TextGameObject_getSaveString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

int TextGameObject_getTextKerning_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool TextGameObject_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(TextGameObject)
SCREWYOU3_HOOK(std::string getSaveString(GJBaseGameLayer* layer))
SCREWYOU3_HOOK_IMPL(TextGameObject, getSaveString, "imac ios m1 android win", layer)
SCREWYOU3_HOOK(int getTextKerning())
SCREWYOU3_HOOK_IMPL(TextGameObject, getTextKerning, "imac ios m1 android win", )
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(cocos2d::CCTexture2D* texture))
SCREWYOU3_HOOK_IMPL(TextGameObject, init, " imac m1 android", texture)
#endif
SCREWYOU3_HOOK_END("TextGameObject::getSaveString")

#include <Geode/modify/TextStyleSection.hpp>

bool TextStyleSection_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(TextStyleSection)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(int start, int end, TextStyleType type))
SCREWYOU3_HOOK_IMPL(TextStyleSection, init, " imac m1 android", start, end, type)
#endif
SCREWYOU3_HOOK_END("TextStyleSection::init")

#include <Geode/modify/ThreadDescPopup.hpp>

bool ThreadDescPopup_buildUI_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool ThreadDescPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(ThreadDescPopup)
SCREWYOU3_HOOK(bool buildUI(bool p0, std::string const& p1, std::string const& p2))
SCREWYOU3_HOOK_IMPL(ThreadDescPopup, buildUI, "imac ios m1 android win", p0, p1, p2)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool init(GJMessageThread* p0, ThreadViewPopup* p1))
SCREWYOU3_HOOK_IMPL(ThreadDescPopup, init, "android ios", p0, p1)
#endif
SCREWYOU3_HOOK_END("ThreadDescPopup::buildUI")

#include <Geode/modify/ThreadMessageOptionsPopup.hpp>

bool ThreadMessageOptionsPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(ThreadMessageOptionsPopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool init(GJThreadMessage* p0, std::string const& p1, ThreadViewPopup* p2))
SCREWYOU3_HOOK_IMPL(ThreadMessageOptionsPopup, init, "win android", p0, p1, p2)
#endif
SCREWYOU3_HOOK_END("ThreadMessageOptionsPopup::init")

#include <Geode/modify/ThreadOptionsPopup.hpp>

bool ThreadOptionsPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(ThreadOptionsPopup)
SCREWYOU3_HOOK(bool init(GJMessageThread* p0, ThreadViewPopup* p1, bool p2))
SCREWYOU3_HOOK_IMPL(ThreadOptionsPopup, init, "imac ios m1 android win", p0, p1, p2)
SCREWYOU3_HOOK_END("ThreadOptionsPopup::init")

#include <Geode/modify/ThreadRequestPopup.hpp>

bool ThreadRequestPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(ThreadRequestPopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool init(GJMessageThread* p0, InvitesPopup* p1))
SCREWYOU3_HOOK_IMPL(ThreadRequestPopup, init, "win android", p0, p1)
#endif
SCREWYOU3_HOOK_END("ThreadRequestPopup::init")

#include <Geode/modify/ThreadSearchPopup.hpp>

int ThreadSearchPopup_fieldValue_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool ThreadSearchPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(ThreadSearchPopup)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(int fieldValue(CCTextInputNode* p0, int p1, int p2))
SCREWYOU3_HOOK_IMPL(ThreadSearchPopup, fieldValue, "win android", p0, p1, p2)
#endif
SCREWYOU3_HOOK(bool init(ThreadViewPopup* p0))
SCREWYOU3_HOOK_IMPL(ThreadSearchPopup, init, "imac ios m1 android win", p0)
SCREWYOU3_HOOK_END("ThreadSearchPopup::fieldValue")

#include <Geode/modify/ThreadViewPopup.hpp>

bool ThreadViewPopup_ccTouchBegan_override() {
	return modUtils::chooseRandomNum(0, 1);
}

int ThreadViewPopup_virtualRowCount_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

float ThreadViewPopup_virtualRowHeight_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool ThreadViewPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool ThreadViewPopup_openAt_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool ThreadViewPopup_requestMessages_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string ThreadViewPopup_senderNameFor_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}


SCREWYOU3_HOOK_BEGIN(ThreadViewPopup)
SCREWYOU3_HOOK(bool ccTouchBegan(cocos2d::CCTouch* touch, cocos2d::CCEvent* event))
SCREWYOU3_HOOK_IMPL(ThreadViewPopup, ccTouchBegan, "imac ios m1 android win", touch, event)
SCREWYOU3_HOOK(int virtualRowCount())
SCREWYOU3_HOOK_IMPL(ThreadViewPopup, virtualRowCount, "imac ios m1 android win", )
SCREWYOU3_HOOK(float virtualRowHeight(int p0))
SCREWYOU3_HOOK_IMPL(ThreadViewPopup, virtualRowHeight, "imac ios m1 android win", p0)
SCREWYOU3_HOOK(bool init(GJMessageThread* p0))
SCREWYOU3_HOOK_IMPL(ThreadViewPopup, init, "imac ios m1 android win", p0)
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool openAt(long long p0))
SCREWYOU3_HOOK_IMPL(ThreadViewPopup, openAt, "win android", p0)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(bool requestMessages(long long p0, long long p1))
SCREWYOU3_HOOK_IMPL(ThreadViewPopup, requestMessages, "win android", p0, p1)
#endif
#if defined GEODE_IS_WINDOWS || defined GEODE_IS_ANDROID
SCREWYOU3_HOOK(std::string senderNameFor(int p0))
SCREWYOU3_HOOK_IMPL(ThreadViewPopup, senderNameFor, "win android", p0)
#endif
SCREWYOU3_HOOK_END("ThreadViewPopup::ccTouchBegan")

#include <Geode/modify/TimerTriggerGameObject.hpp>

std::string TimerTriggerGameObject_getSaveString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool TimerTriggerGameObject_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(TimerTriggerGameObject)
SCREWYOU3_HOOK(std::string getSaveString(GJBaseGameLayer* layer))
SCREWYOU3_HOOK_IMPL(TimerTriggerGameObject, getSaveString, "imac ios m1 android win", layer)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(char const* frame))
SCREWYOU3_HOOK_IMPL(TimerTriggerGameObject, init, " imac m1 android", frame)
#endif
SCREWYOU3_HOOK_END("TimerTriggerGameObject::getSaveString")

#include <Geode/modify/TimeSpeedControl.hpp>

bool TimeSpeedControl_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(TimeSpeedControl)
SCREWYOU3_HOOK(bool init(GJBaseGameLayer* p0))
SCREWYOU3_HOOK_IMPL(TimeSpeedControl, init, "imac ios m1 android win", p0)
SCREWYOU3_HOOK_END("TimeSpeedControl::init")

#include <Geode/modify/TopArtistsLayer.hpp>

bool TopArtistsLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool TopArtistsLayer_isCorrect_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(TopArtistsLayer)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(TopArtistsLayer, init, "imac ios m1 android win", )
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool isCorrect(char const* key))
SCREWYOU3_HOOK_IMPL(TopArtistsLayer, isCorrect, " imac m1 android", key)
#endif
SCREWYOU3_HOOK_END("TopArtistsLayer::init")

#include <Geode/modify/TOSPopup.hpp>

bool TOSPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(TOSPopup)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(TOSPopup, init, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("TOSPopup::init")

#include <Geode/modify/TouchControlEditLayer.hpp>

bool TouchControlEditLayer_ccTouchBegan_override() {
	return modUtils::chooseRandomNum(0, 1);
}

float TouchControlEditLayer_getValue_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool TouchControlEditLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(TouchControlEditLayer)
SCREWYOU3_HOOK(bool ccTouchBegan(cocos2d::CCTouch* touch, cocos2d::CCEvent* event))
SCREWYOU3_HOOK_IMPL(TouchControlEditLayer, ccTouchBegan, "imac ios m1 android win", touch, event)
SCREWYOU3_HOOK(float getValue(int p0))
SCREWYOU3_HOOK_IMPL(TouchControlEditLayer, getValue, "imac ios m1 android win", p0)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool init(bool p0, LevelControlConfig* p1))
SCREWYOU3_HOOK_IMPL(TouchControlEditLayer, init, "m1 android imac ios", p0, p1)
#endif
SCREWYOU3_HOOK_END("TouchControlEditLayer::ccTouchBegan")

#include <Geode/modify/TransformTriggerGameObject.hpp>

std::string TransformTriggerGameObject_getSaveString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool TransformTriggerGameObject_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(TransformTriggerGameObject)
SCREWYOU3_HOOK(std::string getSaveString(GJBaseGameLayer* layer))
SCREWYOU3_HOOK_IMPL(TransformTriggerGameObject, getSaveString, "imac ios m1 android win", layer)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(char const* frame))
SCREWYOU3_HOOK_IMPL(TransformTriggerGameObject, init, " imac m1 android", frame)
#endif
SCREWYOU3_HOOK_END("TransformTriggerGameObject::getSaveString")

#include <Geode/modify/TriggerControlGameObject.hpp>

std::string TriggerControlGameObject_getSaveString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}

bool TriggerControlGameObject_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(TriggerControlGameObject)
SCREWYOU3_HOOK(std::string getSaveString(GJBaseGameLayer* layer))
SCREWYOU3_HOOK_IMPL(TriggerControlGameObject, getSaveString, "imac ios m1 android win", layer)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool init(char const* frame))
SCREWYOU3_HOOK_IMPL(TriggerControlGameObject, init, " imac ios m1 android", frame)
#endif
SCREWYOU3_HOOK_END("TriggerControlGameObject::getSaveString")

#include <Geode/modify/TutorialLayer.hpp>

bool TutorialLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(TutorialLayer)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(TutorialLayer, init, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("TutorialLayer::init")

#include <Geode/modify/TutorialPopup.hpp>

bool TutorialPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(TutorialPopup)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(std::string frame))
SCREWYOU3_HOOK_IMPL(TutorialPopup, init, "m1 android imac", frame)
#endif
SCREWYOU3_HOOK_END("TutorialPopup::init")

#include <Geode/modify/UILayer.hpp>

bool UILayer_ccTouchBegan_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool UILayer_handleAction_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool UILayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool UILayer_isJumpButtonPressed_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool UILayer_processUINodesTouch_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool UILayer_processUINodeTouch_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(UILayer)
SCREWYOU3_HOOK(bool ccTouchBegan(cocos2d::CCTouch* touch, cocos2d::CCEvent* event))
SCREWYOU3_HOOK_IMPL(UILayer, ccTouchBegan, "imac ios m1 android win", touch, event)
SCREWYOU3_HOOK(bool handleAction(int action, bool down, double timestamp))
SCREWYOU3_HOOK_IMPL(UILayer, handleAction, "imac ios m1 android win", action, down, timestamp)
SCREWYOU3_HOOK(bool init(GJBaseGameLayer* layer))
SCREWYOU3_HOOK_IMPL(UILayer, init, "imac ios m1 android win", layer)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool isJumpButtonPressed())
SCREWYOU3_HOOK_IMPL(UILayer, isJumpButtonPressed, " imac ios m1 android", )
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool isJumpButtonPressed(bool player1))
SCREWYOU3_HOOK_IMPL(UILayer, isJumpButtonPressed, " imac ios m1 android", player1)
#endif
SCREWYOU3_HOOK(bool processUINodesTouch(GJUITouchEvent event, cocos2d::CCTouch* touch))
SCREWYOU3_HOOK_IMPL(UILayer, processUINodesTouch, "imac ios m1 android win", event, touch)
SCREWYOU3_HOOK(bool processUINodeTouch(GJUITouchEvent event, int touchID, cocos2d::CCPoint position, GJUINode* node, double timestamp))
SCREWYOU3_HOOK_IMPL(UILayer, processUINodeTouch, "imac ios m1 android win", event, touchID, position, node, timestamp)
SCREWYOU3_HOOK_END("UILayer::ccTouchBegan")

#include <Geode/modify/UIObjectSettingsPopup.hpp>

bool UIObjectSettingsPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(UIObjectSettingsPopup)
SCREWYOU3_HOOK(bool init(UISettingsGameObject* object, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(UIObjectSettingsPopup, init, "imac ios m1 android win", object, objects)
SCREWYOU3_HOOK_END("UIObjectSettingsPopup::init")

#include <Geode/modify/UIOptionsLayer.hpp>

bool UIOptionsLayer_ccTouchBegan_override() {
	return modUtils::chooseRandomNum(0, 1);
}

float UIOptionsLayer_getValue_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}

bool UIOptionsLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(UIOptionsLayer)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool ccTouchBegan(cocos2d::CCTouch* touch, cocos2d::CCEvent* event))
SCREWYOU3_HOOK_IMPL(UIOptionsLayer, ccTouchBegan, "m1 android imac", touch, event)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(float getValue(int tag))
SCREWYOU3_HOOK_IMPL(UIOptionsLayer, getValue, "m1 android imac", tag)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(bool dual))
SCREWYOU3_HOOK_IMPL(UIOptionsLayer, init, "m1 android imac", dual)
#endif
SCREWYOU3_HOOK_END("UIOptionsLayer::ccTouchBegan")

#include <Geode/modify/UIPOptionsLayer.hpp>

bool UIPOptionsLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool UIPOptionsLayer_ccTouchBegan_override() {
	return modUtils::chooseRandomNum(0, 1);
}

float UIPOptionsLayer_getValue_override() {
	return modUtils::chooseRandomNum(Mod::get()->getSettingValue<double>("gibberish-data-numerical-min"), Mod::get()->getSettingValue<double>("gibberish-data-numerical-max"));
}


SCREWYOU3_HOOK_BEGIN(UIPOptionsLayer)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(UIPOptionsLayer, init, "imac ios m1 android win", )
SCREWYOU3_HOOK(bool ccTouchBegan(cocos2d::CCTouch* touch, cocos2d::CCEvent* event))
SCREWYOU3_HOOK_IMPL(UIPOptionsLayer, ccTouchBegan, "imac ios m1 android win", touch, event)
SCREWYOU3_HOOK(float getValue(int tag))
SCREWYOU3_HOOK_IMPL(UIPOptionsLayer, getValue, "imac ios m1 android win", tag)
SCREWYOU3_HOOK_END("UIPOptionsLayer::init")

#include <Geode/modify/UISaveLoadLayer.hpp>

bool UISaveLoadLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(UISaveLoadLayer)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(UIOptionsLayer* layer))
SCREWYOU3_HOOK_IMPL(UISaveLoadLayer, init, "m1 android imac", layer)
#endif
SCREWYOU3_HOOK_END("UISaveLoadLayer::init")

#include <Geode/modify/UISettingsGameObject.hpp>

bool UISettingsGameObject_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

std::string UISettingsGameObject_getSaveString_override() {
	return modUtils::getRandomCharSequence(Mod::get()->getSettingValue<int64_t>("gibberish-data-string-lenght"));
}


SCREWYOU3_HOOK_BEGIN(UISettingsGameObject)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(UISettingsGameObject, init, "imac ios m1 android win", )
SCREWYOU3_HOOK(std::string getSaveString(GJBaseGameLayer* layer))
SCREWYOU3_HOOK_IMPL(UISettingsGameObject, getSaveString, "imac ios m1 android win", layer)
SCREWYOU3_HOOK_END("UISettingsGameObject::init")

#include <Geode/modify/UndoObject.hpp>

bool UndoObject_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool UndoObject_initWithTransformObjects_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(UndoObject)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(GameObject* object, UndoCommand command))
SCREWYOU3_HOOK_IMPL(UndoObject, init, " imac m1 android", object, command)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(cocos2d::CCArray* array, UndoCommand command))
SCREWYOU3_HOOK_IMPL(UndoObject, init, " imac m1 android", array, command)
#endif
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool initWithTransformObjects(cocos2d::CCArray* objects, UndoCommand command))
SCREWYOU3_HOOK_IMPL(UndoObject, initWithTransformObjects, " imac ios m1 android", objects, command)
#endif
SCREWYOU3_HOOK_END("UndoObject::init")

#include <Geode/modify/UpdateAccountSettingsPopup.hpp>

bool UpdateAccountSettingsPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(UpdateAccountSettingsPopup)
SCREWYOU3_HOOK(bool init(GJAccountSettingsLayer* p0, int p1, int p2, int p3, int p4, int p5, std::string p6, std::string p7, std::string p8, std::string p9, std::string p10, std::string p11, std::string p12))
SCREWYOU3_HOOK_IMPL(UpdateAccountSettingsPopup, init, "imac ios m1 android win", p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12)
SCREWYOU3_HOOK_END("UpdateAccountSettingsPopup::init")

#include <Geode/modify/UploadActionPopup.hpp>

bool UploadActionPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}

bool UploadActionPopup_showFailMessageOrDismiss_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(UploadActionPopup)
SCREWYOU3_HOOK(bool init(UploadPopupDelegate* delegate, std::string str))
SCREWYOU3_HOOK_IMPL(UploadActionPopup, init, "imac ios m1 android win", delegate, str)
SCREWYOU3_HOOK(bool showFailMessageOrDismiss(std::string p0))
SCREWYOU3_HOOK_IMPL(UploadActionPopup, showFailMessageOrDismiss, "imac ios m1 android win", p0)
SCREWYOU3_HOOK_END("UploadActionPopup::init")

#include <Geode/modify/UploadListPopup.hpp>

bool UploadListPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(UploadListPopup)
SCREWYOU3_HOOK(bool init(GJLevelList* list))
SCREWYOU3_HOOK_IMPL(UploadListPopup, init, "imac ios m1 android win", list)
SCREWYOU3_HOOK_END("UploadListPopup::init")

#include <Geode/modify/UploadPopup.hpp>

bool UploadPopup_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(UploadPopup)
SCREWYOU3_HOOK(bool init(GJGameLevel* level))
SCREWYOU3_HOOK_IMPL(UploadPopup, init, "imac ios m1 android win", level)
SCREWYOU3_HOOK_END("UploadPopup::init")

#include <Geode/modify/URLCell.hpp>

bool URLCell_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(URLCell)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(URLCell, init, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("URLCell::init")

#include <Geode/modify/URLViewLayer.hpp>

bool URLViewLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(URLViewLayer)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC || defined GEODE_IS_IOS
SCREWYOU3_HOOK(bool init(std::string title, cocos2d::CCArray* objects))
SCREWYOU3_HOOK_IMPL(URLViewLayer, init, " imac ios m1 android", title, objects)
#endif
SCREWYOU3_HOOK_END("URLViewLayer::init")

#include <Geode/modify/VideoOptionsLayer.hpp>

bool VideoOptionsLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(VideoOptionsLayer)
SCREWYOU3_HOOK(bool init())
SCREWYOU3_HOOK_IMPL(VideoOptionsLayer, init, "imac ios m1 android win", )
SCREWYOU3_HOOK_END("VideoOptionsLayer::init")

#include <Geode/modify/WorldLevelPage.hpp>

bool WorldLevelPage_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(WorldLevelPage)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(GJGameLevel* level, GJWorldNode* node))
SCREWYOU3_HOOK_IMPL(WorldLevelPage, init, "m1 android imac", level, node)
#endif
SCREWYOU3_HOOK_END("WorldLevelPage::init")

#include <Geode/modify/WorldSelectLayer.hpp>

bool WorldSelectLayer_init_override() {
	return modUtils::chooseRandomNum(0, 1);
}


SCREWYOU3_HOOK_BEGIN(WorldSelectLayer)
#if defined GEODE_IS_ANDROID || defined GEODE_IS_INTEL_MAC || defined GEODE_IS_ARM_MAC
SCREWYOU3_HOOK(bool init(int page))
SCREWYOU3_HOOK_IMPL(WorldSelectLayer, init, "m1 android imac", page)
#endif
SCREWYOU3_HOOK_END("WorldSelectLayer::init")

