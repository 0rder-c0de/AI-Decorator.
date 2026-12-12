#include <Geode/Geode.hpp>
#include <Geode/modify/MenuLayer.hpp>

using namespace geode::prelude;

class $modify(AIDecoratorMenuLayer, MenuLayer) {
    bool init() {
        if (!MenuLayer::init()) {
            return false;
        }

        // Add a separate touch-friendly launch button without replacing
        // Geometry Dash's existing main-menu controls.
        auto winSize = CCDirector::sharedDirector()->getWinSize();
        auto menu = CCMenu::create();
        if (!menu) {
            return true;
        }

        menu->setID("ai-decorator-launch-menu");
        menu->setPosition({0.f, 0.f});

        auto sprite = ButtonSprite::create(
            "AI DECORATOR",
            "goldFont.fnt",
            "GJ_button_01.png",
            0.8f
        );

        auto button = CCMenuItemSpriteExtra::create(
            sprite,
            this,
            menu_selector(AIDecoratorMenuLayer::onAIDecorator)
        );

        if (button) {
            button->setID("ai-decorator-launch-button");
            button->setPosition({winSize.width / 2.f, winSize.height * 0.16f});
            menu->addChild(button);
        }

        this->addChild(menu, 100);
        return true;
    }

    void onAIDecorator(CCObject*) {
        FLAlertLayer::create(
            "AI DECORATOR STUDIO",
            "Welcome to AI Decorator v0.2.0!<cr><cr>"
            "THEME LIBRARY<cr>"
            "420 theme presets are included in this build.<cr><cr>"
            "NEXT UP<cr>"
            "AI assistant, color studio, decoration controls, "
            "and applying reviewed decoration plans to levels.",
            "CLOSE"
        )->show();
    }
};
