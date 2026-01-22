#include "Ball.h"
#include <cstdlib>  // для rand()
#include <ctime>    // для srand

Ball::Ball()
{
    shape.setRadius(10.f);
    shape.setOrigin(10.f, 10.f);
    srand(static_cast<unsigned>(time(nullptr))); // ініціалізуємо генератор
    reset();
}

void Ball::update(float dt)
{
    shape.move(velocity * dt);

    // відскок від верхньої та нижньої стінки
    if (shape.getPosition().y <= 0 || shape.getPosition().y >= 600)
        velocity.y = -velocity.y;

    // ресет, якщо м’яч вилетів за поле
    if (shape.getPosition().x < 0 || shape.getPosition().x > 800)
        reset();
}

void Ball::checkCollision(const Paddle& paddle)
{
    if (shape.getGlobalBounds().intersects(paddle.getBounds()))
        velocity.x = -velocity.x;
}

void Ball::draw(sf::RenderWindow& window)
{
    window.draw(shape);
}

sf::Vector2f Ball::getPosition() const
{
    return shape.getPosition();
}

void Ball::reset()
{
    float y = 50 + static_cast<float>(rand() % 500);

    float x = 400 + static_cast<float>((rand() % 101) - 50); 
    shape.setPosition(x, y);

    float speedX = 300.f;
    float speedY = 300.f;

    velocity.x = (rand() % 2 == 0 ? 1.f : -1.f) * speedX;
    velocity.y = (rand() % 2 == 0 ? 1.f : -1.f) * speedY;
}
