#pragma once

#include <deque>
#include "Point.h"
#include "Direction.h"
#include "GameStats.h"

class Snake 
{
    private:
        Direction direction;

    public:
        std::deque<Point> body; //head first element

        Snake();
        void Move();
        void Grow();
        void ChangeDirection(int horizontal, int vertical);
        bool CheckCollision();
};