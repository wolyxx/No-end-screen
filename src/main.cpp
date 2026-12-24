#include <Geode/Geode.hpp>
#include <Geode/modify/PlayLayer.hpp>

using namespace geode::prelude;

class $modify(NoEndScreenPlayLayer, PlayLayer) {
    // Игра вызывает эту функцию, чтобы показать экран "Level Complete!"
    void showEndLayer() {
        // Функция выключена в настройках: оставляем обычное поведение
        if (!Mod::get()->getSettingValue<bool>("hide-end-screen")) {
            PlayLayer::showEndLayer();
            return;
        }

        // Экран не создаём. Выходим из уровня, чтобы игрок не застрял
        this->onQuit();
    }
};
