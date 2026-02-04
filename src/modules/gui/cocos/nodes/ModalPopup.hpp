#pragma once
#include <modules/gui/popup.hpp>

namespace cyber::gui::cocos {

    class ModalPopup : public geode::Popup<cyber::Popup&&> {
    protected:
        bool setup(cyber::Popup&& settings) override;
        void onExit() override;
        cocos2d::CCNode* createButtonSprite(std::string_view text) const;
        void keyBackClicked() override;

        void onBtn1(cocos2d::CCObject* sender);
        void onBtn2(cocos2d::CCObject* sender);

        bool m_cancelable = true;
        cyber::Popup m_settings;
    public:
        static ModalPopup* create(cyber::Popup&& settings);
    };
}
