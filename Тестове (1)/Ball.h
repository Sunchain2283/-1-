#pragma once
#include <SFML/Graphics.hpp>
#include "Paddle.h"

class Ball
{
public:
    Ball();

    void update(float dt);
    void draw(sf::RenderWindow& window);
    void checkCollision(const Paddle& paddle);
    sf::Vector2f getPosition() const;
    void reset();

private:
    sf::CircleShape shape;
    sf::Vector2f velocity;
};
