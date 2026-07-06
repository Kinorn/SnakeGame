#include "Point.h"

Point::Point(int x_, int y_)
    : x(x_), y(y_) {}

bool Point::operator==(const Point& other) const
{
    return x == other.x && y == other.y;
}