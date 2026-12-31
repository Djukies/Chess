#ifndef CHESS_MENURENDERER_H
#define CHESS_MENURENDERER_H

#include <string>

#include "raylib.h"

#include "../GameMenuRenderer/GameMenuRenderer.h"
#include "../BitboardMenuRenderer/BitboardMenuRenderer.h"
#include "../SettingsMenuRenderer/SettingsMenuRenderer.h"
#include "../ConsoleRenderer/ConsoleRenderer.h"
#include "GUI/GameLogic/GameLogic.h"

enum Menu {
    GAME_MENU,
    BITBOARD_MENU,
    SETTINGS_MENU,
    CONSOLE_MENU,
    MenuCount,
};

class MenuRenderer {
    private:
    const std::string menusText = "Game;Bitboard;Settings;Console";

    GameMenuRenderer* gameMenuRenderer;
    BitboardMenuRenderer* bitboardMenuRenderer;
    SettingsMenuRenderer* settingsMenuRenderer;
    ConsoleRenderer* consoleRenderer;

    Vector2 position;
    Vector2 size;

    int menuActive = GAME_MENU;
    Vector2 panelScroll;
    Rectangle panelView;

    void drawMenuTopBar();
    void renderCurrentMenu();

    Vector2 getCurrentMenuPosition();
    Vector2 getCurrentMenuSize();

    Board* board;
    GameLogic* gameLogic;

    public:
    MenuRenderer(Vector2 position, Vector2 size, Board* board, GameLogic* game_logic);
    ~MenuRenderer();



    void renderMenu();
};


#endif //CHESS_MENURENDERER_H
