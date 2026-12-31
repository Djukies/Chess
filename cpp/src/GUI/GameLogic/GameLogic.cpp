#include "GameLogic.h"
#include <iostream>

#include "Common/Board/Board.h"
#include "Common/MoveGeneration/MoveGeneration.h"

GameLogic::GameLogic(Board *board) : board(board) {
    Zobrist::init();
    board->zobristKey = computeHash(board);
    board->firstMadMove = board->fullMoves;
}

void GameLogic::undoMoves(Board* board) {
    if (!IsKeyPressed(KEY_LEFT_SHIFT)) {
        if (IsKeyPressed(KEY_LEFT)) {

            if (board->fullMoves - board->firstMadMove <= 0) {
                return;
            }
            unMakeMove(board, board->madeMoves[board->fullMoves - board->firstMadMove - 1]);
            board->movesVector = calculateLegalMoves(board);
            board->movesMap = moveVectorToMap(board->movesVector);
        } else if (IsKeyPressed(KEY_RIGHT)) {
            if (board->fullMoves - board->firstMadMove < (int)board->madeMoves.size()) {
                Move move = board->madeMoves[board->fullMoves - board->firstMadMove];
                makeMove(board, move);
                board->movesVector = calculateLegalMoves(board);
                board->movesMap = moveVectorToMap(board->movesVector);
            }
        }
    }
}

void GameLogic::openRandomPosition() {
    std::cout << "opening posiion" << std::endl;
    std::string fen;
    if (getFenAtIndex(0, fen)) {
        std::cout << "FEN: " << fen << std::endl;
    } else {
        std::cout << "Failed" << std::endl;
    }
    delete board;
    board = loadBoardFromFEN(fen);
}

bool GameLogic::getFenAtIndex(size_t target_index, std::string& out_fen) {
    std::ifstream in(jsonl_path);
    if (!in.is_open()) {
        std::perror("Failed to open .jsonl file");
        return false;
    }

    std::string line;
    size_t current_index = 0;

    while (std::getline(in, line)) {
        if (line.empty()) {
            continue;
        }

        if (current_index == target_index) {
            try {
                json obj = json::parse(line);
                if (!obj.contains("fen") || !obj["fen"].is_string()) {
                    std::cerr << "Record " << target_index << " has no string \"fen\" field.\n";
                    return false;
                }
                out_fen = obj["fen"].get<std::string>();
                return true;
            } catch (const json::parse_error& e) {
                std::cerr << "JSON parse error on line " << (current_index + 1)
                          << ": " << e.what() << "\n";
                return false;
            }
        }

        ++current_index;
    }

    std::cerr << "Index " << target_index << " out of range (total non-empty lines: "
              << current_index << ").\n";
    return false;
}

/*
void GameLogic::letAlgoMakeMove(Board* board) {
    if (board->whiteToMove) {
        if (algoWhiteStockfish) {
            letAlgoStockfishMakeMove(board);
            return;
        }
        if (algorithmWhite->bestMove == 0) {
            algorithmWhite->calcBestMove(4, TEAMWHITE);
        }
    } else {
        if (algoBlackStockfish) {
            letAlgoStockfishMakeMove(board);
            return;
        }
        if (algorithmBlack->bestMove == 0) {
            algorithmBlack->calcBestMove(4, TEAMBLACK);
        }
    }
    makeMove(board, board->whiteToMove ? algorithmWhite->bestMove : algorithmBlack->bestMove);
    board->movesVector = calculateLegalMoves(board);
    board->movesMap = moveVectorToMap(board->movesVector);
    Move move = board->whiteToMove ? algorithmWhite->bestMove : algorithmBlack->bestMove;
    if (board->fullMoves-board->firstMadMove > board->madeMoves.size()) {
        board->madeMoves.push_back(move);
        if (board->whiteToMove) {
            algorithmWhite->calcBestMove(4, TEAMWHITE);
        } else {
            algorithmBlack->calcBestMove(4, TEAMBLACK);
        }
        calculateLegalMoves(board);
        if (board->checkMate || board->staleMate) {
            std::cout << "GAME ENDED" << std::endl;

            return;
        }
        return;
    }

    if (move != board->madeMoves[board->fullMoves - board->firstMadMove - 1]) {
        uint size = board->madeMoves.size();
        for (int i = board->fullMoves - board->firstMadMove - 1; i < size; i++) {
            board->madeMoves.pop_back();
        }
        board->madeMoves.push_back(move);
    }
    if (board->whiteToMove) {
        if (algoWhiteStockfish) return;
        algorithmWhite->calcBestMove(4, TEAMWHITE);
    } else {
        if (algoBlackStockfish) return;
        algorithmBlack->calcBestMove(4, TEAMBLACK);
    }
}
*/

/*void GameLogic::letAlgoStockfishMakeMove(Board* board) {
    std::string move = StockfishGetMove(board->movesMade, board->startingFen);
    integer from = charToInt(move.substr(0, 2));
    integer to = charToInt(move.substr(2, 2));
    std::cout << tryMove(board, from, to) << std::endl;
}*/



