#include "Paddle.h"

Paddle::Paddle(sf::Vector2f position)
{
    shape.setSize({ 20.f, 100.f });
    shape.setOrigin(shape.getSize() / 2.f);
    shape.setPosition(position);
}

void Paddle::handleInput(float dt)
{
    if (sf::Keyboard::isKeyPressed(sf::Keyboard::W))
        move(-speed * dt);
    if (sf::Keyboard::isKeyPressed(sf::Keyboard::S))
        move(speed * dt);
}

void Paddle::move(float dy)
{
    shape.move(0, dy);
}

void Paddle::draw(sf::RenderWindow& window)
{
    window.draw(shape);
}

sf::FloatRect Paddle::getBounds() const
{
    return shape.getGlobalBounds();
}

sf::Vector2f Paddle::getPosition() const
{
    return shape.getPosition();
}
