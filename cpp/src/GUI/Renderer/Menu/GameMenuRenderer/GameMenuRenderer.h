//
// Created by aron on 11/23/26.
//

#ifndef CHESS_GAMEMENURENDERER_H
#define CHESS_GAMEMENURENDERER_H
#include "raylib.h"


class GameMenuRenderer {
    public:
    GameMenuRenderer(Vector2 position, Vector2 size);
    Vector2 position;
    Vector2 size;
};


#endif //CHESS_GAMEMENURENDERER_H
