//
// Created by aron on 12/2/26.
//

#ifndef CHESS_CONSOLERENDERER_H
#define CHESS_CONSOLERENDERER_H
#include <vector>

#include "raylib.h"
#include "GUI/Renderer/RenderConstants.h"


class ConsoleRenderer {
private:
    void drawMessages();

    char textToSend = ' ';
public:
    ConsoleRenderer(Vector2 position, Vector2 size);
    Vector2 position;
    Vector2 size;
    std::vector<ConsoleMessage> log = {};

    void render();
};


#endif //CHESS_CONSOLERENDERER_H
