#ifndef CHESS_GAMELOGIC_H
#define CHESS_GAMELOGIC_H

#include "../../Common/Types.h"
#include "../../Common/Board/Zobrist.h"

#include <chrono>
#include <fstream>
#include <iostream>
#include <nlohmann/json.hpp>  // Single-header nlohmann/json
#include <string>

using json = nlohmann::json;

class GameLogic {
private:
    std::string jsonl_path = "../Assets/filtered_positions.jsonl";
    bool getFenAtIndex(size_t target_index, std::string& out_fen);

    Board* board;
public:
    explicit GameLogic(Board* board);
    void undoMoves(Board* board);
    bool algoWhiteStockfish = false;
    bool algoBlackStockfish = false;
    void openRandomPosition();
    //void letAlgoMakeMove(Board* board);
    //void letAlgoStockfishMakeMove(Board* board);
};


#endif //CHESS_GAMELOGIC_H
