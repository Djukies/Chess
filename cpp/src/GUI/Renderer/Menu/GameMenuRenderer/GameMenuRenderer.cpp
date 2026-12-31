#include "GameMenuRenderer.h"

#include <string>

#include "raygui.h"
#include "Common/Board/Board.h"
#include "GUI/GameLogic/GameLogic.h"
#include "GUI/Renderer/RenderConstants.h"

GameMenuRenderer::GameMenuRenderer(Vector2 position, Vector2 size, Board* board, GameLogic* gameLogic) : position(position), size(size), board(board), gameLogic(gameLogic) {

}

void GameMenuRenderer::render() {
    renderGameState();
    renderOpenRandomPositionButton();
}

void GameMenuRenderer::renderGameState() {
    if (!board->isGameFinished) {
        std::string text;
        if (board->whiteToMove) text = "White to move";
        else text = "Black to move";
        GuiLabel({position.x + 10, position.y + 10, size.x - 60, 20}, text.c_str());
        DrawRectangleRounded({position.x + size.x - 40, position.y + 10, 30, 20}, 0.5f, 0, board->whiteToMove ? WHITECOLOR : BLACKCOLOR);
    }
    else {
        std::string text = generateGameEndingText();
        GuiLabel({position.x + 10, position.y + 10, size.x - 60, 20}, text.c_str());
        DrawRectangleRounded({position.x + size.x - 40, position.y + 10, 30, 20}, 0.5f, 0, !board->whiteToMove ? WHITECOLOR : BLACKCOLOR);
    }
}

std::string GameMenuRenderer::generateGameEndingText() {
    std::string text;
    if (board->winner == Draw) text = "Draw: ";
    else if (board->winner == White) text = "White won: ";
    else if (board->winner == Black) text = "Black won: ";
    switch (board->gameResult) {
        case InProgress:
            text.append("Inprogress");
            break;
        case Checkmate:
            text.append("Checkmate");
            break;
        case Resignation:
            text.append("Resignation");
            break;
        case TimeOut:
            text.append("Time-out");
            break;
        case Stalemate:
            text.append("Stalemate");
            break;
        case InsufficientMaterial:
            text.append("Insufficient material");
            break;
        case FiftyMoveRule:
            text.append("Fifty move rule");
            break;
        case Repetition:
            text.append("Repetition");
            break;
        case Agreement:
            text.append("Agreement");
            break;
    }
    return text;
}

void GameMenuRenderer::renderOpenRandomPositionButton() {
    std::string text = "Generate Random Position";
    if (GuiButton({position.x + 10, position.y + 10 + 20 + 10, size.x-20, 20}, text.c_str())) {
        gameLogic->openRandomPosition();
    }
}