// SmolCreatures.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include "Events.h"

int main()
{
    std::string playerName = Events::Introduction();
    Events::WakeUp(playerName);
}