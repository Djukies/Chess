//
// Created by aron on 11/23/26.
//

#ifndef CHESS_BITBOARDMENURENDERER_H
#define CHESS_BITBOARDMENURENDERER_H
#include "raylib.h"


class BitboardMenuRenderer {
    public:
    BitboardMenuRenderer(Vector2 position, Vector2 size);
    Vector2 position;
    Vector2 size;
};


#endif //CHESS_BITBOARDMENURENDERER_H
