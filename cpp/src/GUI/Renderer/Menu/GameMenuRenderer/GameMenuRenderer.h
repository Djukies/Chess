//
// Created by aron on 11/23/26.
//

#ifndef CHESS_GAMEMENURENDERER_H
#define CHESS_GAMEMENURENDERER_H
#include "raylib.h"
#include "Common/Board/Board.h"
#include "GUI/GameLogic/GameLogic.h"


class GameMenuRenderer {
    public:
    GameMenuRenderer(Vector2 position, Vector2 size, Board* board, GameLogic* gameLogic);

    void render();

    Vector2 position;
    Vector2 size;
private:
    Board* board;
    GameLogic* gameLogic;
    void renderGameState();
    void renderOpenRandomPositionButton();
    std::string generateGameEndingText();
};


#endif //CHESS_GAMEMENURENDERER_H
