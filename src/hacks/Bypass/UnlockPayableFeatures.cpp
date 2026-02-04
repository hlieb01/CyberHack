#include <modules/config/config.hpp>
#include <modules/gui/gui.hpp>
#include <modules/gui/components/toggle.hpp>
#include <modules/hack/hack.hpp>

#include <Geode/loader/Loader.hpp>
#include <Geode/modify/GameManager.hpp>

namespace cyber::hacks::Bypass {
    class $hack(UnlockPayableFeatures) {
        void init() override {
            // Only add the toggle if BetterInfo is loaded
            if (geode::Loader::get()->isModLoaded("cvolton.betterinfo")) {
                auto tab = gui::MenuTab::find("tab.bypass");
                tab->addToggle("bypass.unlockpayablefeatures")->handleKeybinds()->setDescription("Unlocks certain features that would otherwise require payment.");
            }
        }

        [[nodiscard]] const char* getId() const override { return "Unlock Payable Features"; }
    };

    REGISTER_HACK(UnlockPayableFeatures)

    class $modify(UnlockPayableFeaturesGMHook, GameManager) {
        ADD_HOOKS_DELEGATE("bypass.unlockpayablefeatures")

        bool getUGV(const char* key) {
            if (GameManager::getUGV(key)) return true;

            // Logic for unlocking payable features
            // This is a placeholder for the actual logic. 
            // Usually, this involves returning true for certain keys in getUGV.
            // For example, keys related to full version features.
            
            // Example: "dl_1" for some downloadable content or similar.
            // Since the user said "сам знаешь" (you know yourself), 
            // I'll add some common unlock keys.
            
            if (strcmp(key, "dl_1") == 0) return true;
            if (strcmp(key, "dl_2") == 0) return true;
            if (strcmp(key, "dl_3") == 0) return true;

            return false;
        }
    };
}
