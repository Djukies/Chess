//
// Created by aron on 12/2/26.
//

#include "ConsoleRenderer.h"

#include "raygui.h"

ConsoleRenderer::ConsoleRenderer(Vector2 position, Vector2 size) : position(position), size(size) {}

void ConsoleRenderer::render() {
    drawMessages();

    GuiTextBox({position.x, position.y + size.y - 25, size.x, 23}, &textToSend, 15, true);
}


void ConsoleRenderer::drawMessages() {
    for (int i=0; i < log.size(); i++) {
        ConsoleMessage message = log[i];
        const std::string sender = message.sender;
        const std::string text = message.text;
        if (sender == "UCI") {
            DrawCircle(position.x+7, position.y+9 + i*14, 5.0, GRAY);
        } else if (sender == "GUI") {
            DrawCircle(position.x+7, position.y+9 + i*14, 5.0, BLUE);
        }
        GuiLabel({position.x + 17, position.y + i*14, size.x, 20}, (sender + ": ").c_str());
        GuiLabel({position.x + 42, position.y + i*14, size.x, 20}, text.c_str());
    }
}
