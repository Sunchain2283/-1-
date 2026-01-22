#pragma once
#include "Paddle.h"

class BotAI
{
public:
    BotAI(Paddle* paddle);
    void update(sf::Vector2f ballPos, float dt);

private:
    Paddle* paddle;
    float speed = 350.f;
};

