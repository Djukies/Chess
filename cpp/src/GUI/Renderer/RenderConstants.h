#ifndef CHESS_RENDERCONSTANTS_H
#define CHESS_RENDERCONSTANTS_H
#include "raylib.h"
#include <string>

constexpr float TEXTURE_SIZE = 256;

constexpr Color BLACKCOLOR = Color(230, 187, 149, 255);
constexpr Color WHITECOLOR = Color(133, 78, 33, 255);
constexpr Color MOVECOLOR = Color(138, 138, 138, 138);
constexpr Color ACTIVEPIECECOLOR = Color(250, 216, 62, 100);

struct ConsoleMessage {
    std::string sender;
    std::string text;
};

#endif //CHESS_RENDERCONSTANTS_H
