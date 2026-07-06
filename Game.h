#pragma once

#include <iostream>
#include <array>
#include <vector>
#include <string>
#include <limits>
#include <cctype>
#include "GameStats.h"
#include "Snake.h"
#include "Food.h"
class Game 
{
    private:
        std::array<std::array<char, GameStats::width>, GameStats::height> board;
        Snake snake;
        Food food;
        bool running {false};

        void UpdateBoard();
        void Update();
        void Draw();
        void HandleInput();
        void ClearInput();
        void ClearBoard();
        void PlaceSnake();
        void CheckHead(const Point& head);
        void SpawnFood();

    public:
        void Run();
};