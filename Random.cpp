#include "Random.h"

std::random_device rd;
std::mt19937 gen(rd());

int Random::GenerateRandom(int min, int max)
{
    std::uniform_int_distribution<int> distrib(min, max);
    return distrib(gen);
}