#include "MenuRenderer.h"

#include <iostream>

#include "raygui.h"


MenuRenderer::MenuRenderer(Vector2 position, Vector2 size, Board* board, GameLogic* gameLogic) : position(position), size(size), board(board), gameLogic(gameLogic) {
    gameMenuRenderer = new GameMenuRenderer({position.x, position.y + 45 + 2}, {size.x-1-2/*-12*/, size.y-45-2-2 /*-12*/}, board, gameLogic);
    bitboardMenuRenderer = new BitboardMenuRenderer({position.x, position.y + 45 + 2}, {size.x-1-2/*-12*/, size.y-45-2-2 /*-12*/});
    settingsMenuRenderer = new SettingsMenuRenderer({position.x, position.y + 45 + 2}, {size.x-1-2/*-12*/, size.y-45-2-2 /*-12*/});
    consoleRenderer = new ConsoleRenderer({position.x, position.y + 45 + 2}, {size.x-1-2/*-12*/, size.y-45-2-2 /*-12*/});
    consoleRenderer->log.push_back({"UCI", "cool message"});
    consoleRenderer->log.push_back({"GUI", "cooler message"});
}

MenuRenderer::~MenuRenderer() {}

Vector2 MenuRenderer::getCurrentMenuPosition() {
    switch (menuActive) {
        case GAME_MENU:
            return gameMenuRenderer->position;
        case BITBOARD_MENU:
            return bitboardMenuRenderer->position;
        case SETTINGS_MENU:
            return settingsMenuRenderer->position;
        case CONSOLE_MENU:
            return consoleRenderer->position;
        default:
            return {0, 0};
    }
}

Vector2 MenuRenderer::getCurrentMenuSize() {
    switch (menuActive) {
        case GAME_MENU:
            return gameMenuRenderer->size;
        case BITBOARD_MENU:
            return bitboardMenuRenderer->size;
        case SETTINGS_MENU:
            return settingsMenuRenderer->size;
        case CONSOLE_MENU:
            return consoleRenderer->size;
        default:
            return {0, 0};
    }
}

void MenuRenderer::renderCurrentMenu() {
    switch (menuActive) {
        case GAME_MENU:
            gameMenuRenderer->render();
            break;
        case BITBOARD_MENU:
            // bitboardMenuRenderer.render();
            break;
        case SETTINGS_MENU:
            // settingsMenuRenderer.render();
            break;
        case CONSOLE_MENU:
            consoleRenderer->render();
            break;
        default:
            break;
    }
}


void MenuRenderer::renderMenu() {
    drawMenuTopBar();
    Vector2 menuSize = getCurrentMenuSize();
    GuiScrollPanel({position.x, position.y + 45+2, size.x-1, size.y-45-2}, nullptr,
        {0, 0, menuSize.x, menuSize.y}, &panelScroll, &panelView);
    //std::cout << "panelscroll: \tx:" << panelScroll.x << "\t, y:" << panelScroll.y << "\t panelview: x: " << panelView.x << "\t, y: " << panelView.y << "\t, width: " << panelView.width << "\t, height: " << panelView.height  << std::endl;
    renderCurrentMenu();
}

void MenuRenderer::drawMenuTopBar() {
    GuiToggleGroup({position.x, position.y, (size.x-MenuCount*2+1)/MenuCount, 45}, menusText.c_str(), &menuActive);
}