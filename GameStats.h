#pragma once 

#include <stddef.h>

namespace GameStats 
{
    const size_t width {15};
    const size_t height {static_cast<int>(width/2)};
    const char borderChar {'#'};
    const char snakeHeadChar {'@'};
    const char snakeBodyChar {'0'};
    const char foodChar {'*'};
};