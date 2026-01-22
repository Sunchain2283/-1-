#include "BotAI.h"
#include <cstdlib> 

BotAI::BotAI(Paddle* paddle)
    : paddle(paddle)
{
    std::srand(static_cast<unsigned>(time(nullptr)));
}

void BotAI::update(sf::Vector2f ballPos, float dt)
{
    if ((std::rand() % 100) < 85) 
    {
        float delta = 15.f;    
        float botSpeed = 300.f; 

        if (ballPos.y < paddle->getPosition().y - delta)
            paddle->move(-botSpeed * dt);
        else if (ballPos.y > paddle->getPosition().y + delta)
            paddle->move(botSpeed * dt);
    }

}


