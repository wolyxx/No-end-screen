#include <Geode/Geode.hpp>
#include <Geode/modify/PlayLayer.hpp>

using namespace geode::prelude;

class $modify(PlayLayer) {
    void showEndLayer() {
        if (Mod::get()->getSettingValue<bool>("hide-end-screen")) return;
        PlayLayer::showEndLayer();
    }
};
