#pragma once

struct Point 
{
    explicit Point(int x_ = 0, int y_ = 0);
    bool operator==(const Point& other) const;
    int x{0};
    int y{0};
};