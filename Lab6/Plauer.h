#pragma once
#include <stdexcept>
#include "PlayerException.cpp"

class Plauer
{
private:
    int health;

public:
    Plauer(int health) {
        if (health < 0) throw PlayerException(PlayerError::NEGATIVE);
        else if (health > 100) throw PlayerException(PlayerError::BIG);
        else if (health == 0) throw PlayerException(PlayerError::ZERO);
        this->health = health;
    }

    int getHealth() {
        return health;
    }
};

