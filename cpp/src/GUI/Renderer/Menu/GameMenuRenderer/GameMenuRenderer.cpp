#include "GameMenuRenderer.h"

#include <string>

#include "raygui.h"
#include "Common/Board/Board.h"

GameMenuRenderer::GameMenuRenderer(Vector2 position, Vector2 size, Board* board) : position(position), size(size), board(board) {

}

void GameMenuRenderer::render() {
    std::string text = "Game running: ";
    GuiLabel({position.x + 10, position.y + 10, size.x - 60, 20}, text.c_str());
    DrawRectangleRounded({position.x + size.x - 40, position.y + 10, 30, 20}, 0.5f, 0, board->isGameFinished ? RED : GREEN);

}