#ifndef CHESS_SETTINGSMENURENDERER_H
#define CHESS_SETTINGSMENURENDERER_H
#include "raylib.h"


class SettingsMenuRenderer {
    public:
    SettingsMenuRenderer(Vector2 position, Vector2 size);
    Vector2 position;
    Vector2 size;
};


#endif //CHESS_SETTINGSMENURENDERER_H
