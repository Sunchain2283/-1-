#include "Game.h"
#include <string>

Game& Game::getInstance()
{
    static Game instance;
    return instance;
}

Game::Game()
    : window(sf::VideoMode(800, 600), "Pong SFML")
{
    window.setFramerateLimit(60);

    player = std::make_unique<Paddle>(sf::Vector2f(30, 300));
    bot = std::make_unique<Paddle>(sf::Vector2f(770, 300));
    ball = std::make_unique<Ball>();
    botAI = std::make_unique<BotAI>(bot.get());

}

void Game::run()
{
    while (window.isOpen())
    {
        processEvents();
        float dt = clock.restart().asSeconds();
        update(dt);
        render();
    }
}

void Game::processEvents()
{
    sf::Event event;
    while (window.pollEvent(event))
    {
        if (event.type == sf::Event::Closed)
            window.close();
    }
}

void Game::update(float dt)
{
    player->handleInput(dt);
    botAI->update(ball->getPosition(), dt);

    ball->update(dt);
    ball->checkCollision(*player);
    ball->checkCollision(*bot);

}

void Game::render()
{
    window.clear(sf::Color::Black);
    player->draw(window);
    bot->draw(window);
    ball->draw(window);
    window.display();
}

