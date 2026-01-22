#pragma once
#include <SFML/Graphics.hpp>
#include <memory>
#include "Paddle.h"
#include "Ball.h"
#include "BotAI.h"

class Game
{
public:
    static Game& getInstance();
    void run();

private:
    Game();
    void processEvents();
    void update(float dt);
    void render();

    sf::RenderWindow window;
    sf::Clock clock;

    std::unique_ptr<Paddle> player;
    std::unique_ptr<Paddle> bot;
    std::unique_ptr<Ball> ball;
    std::unique_ptr<BotAI> botAI;
};

