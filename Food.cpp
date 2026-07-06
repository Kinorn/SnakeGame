#include "Food.h"

void Food::GeneratePos()
{
    position.x = Random::GenerateRandom(0, GameStats::width-1);
    position.y = Random::GenerateRandom(0, GameStats::height-1);
}