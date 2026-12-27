//
// Created by aron on 11/23/26.
//

#ifndef CHESS_GAMEMENURENDERER_H
#define CHESS_GAMEMENURENDERER_H
#include "raylib.h"
#include "Common/Board/Board.h"


class GameMenuRenderer {
    public:
    GameMenuRenderer(Vector2 position, Vector2 size, Board* board);

    void render();

    Vector2 position;
    Vector2 size;
private:
    Board* board;
};


#endif //CHESS_GAMEMENURENDERER_H
