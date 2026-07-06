#include "Snake.h"

Snake::Snake() 
{
    Point startPoint(static_cast<int>((0+GameStats::width)/2),
                    static_cast<int>((0+GameStats::height)/2));
    body.push_front(startPoint);
}

void Snake::Move()
{
    Point prevPoint = body[0];
    body.push_front(Point(prevPoint.x + direction.horizontal,
                         prevPoint.y - direction.vertical));
    
    body.pop_back();
}

void Snake::Grow()
{
    Point prevPoint = body[0];
    body.push_front(Point(prevPoint.x + direction.horizontal,
                         prevPoint.y - direction.vertical));

}

void Snake::ChangeDirection(int horizontal, int vertical)
{
    direction.horizontal = horizontal;
    direction.vertical = vertical;
}

bool Snake::CheckCollision()
{
    for (size_t i {1}; i < body.size(); ++i)
    {
        if(body.front() == body[i])
        {
            return true;
        }
    }
    return false;
}