#pragma once
#include <SFML/Graphics.hpp>

class Paddle
{
public:
    Paddle(sf::Vector2f position);

    void handleInput(float dt);
    void move(float dy);
    void draw(sf::RenderWindow& window);

    sf::FloatRect getBounds() const;
    sf::Vector2f getPosition() const;

private:
    sf::RectangleShape shape;
    float speed = 400.f;
};
