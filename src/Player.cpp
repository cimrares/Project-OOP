#include "Player.h"

#include <SFML/Window/Keyboard.hpp>

#include <algorithm>
#include <cmath>

namespace {
    // Reads W/A/S/D and returns a direction of length 1 (or 0 if no key is held),
    // so moving diagonally is not faster than moving straight.
    sf::Vector2f readMovementInput() {
        sf::Vector2f direction{0.f, 0.f};
        if (sf::Keyboard::isKeyPressed(sf::Keyboard::W)) direction.y -= 1.f;
        if (sf::Keyboard::isKeyPressed(sf::Keyboard::S)) direction.y += 1.f;
        if (sf::Keyboard::isKeyPressed(sf::Keyboard::A)) direction.x -= 1.f;
        if (sf::Keyboard::isKeyPressed(sf::Keyboard::D)) direction.x += 1.f;

        const float length = std::sqrt(direction.x * direction.x + direction.y * direction.y);
        if (length > 0.f) {
            direction /= length;
        }
        return direction;
    }
}

Player::Player(const sf::Vector2f startPosition, const sf::Vector2f arena)
    : Entity(startPosition, 20.f), arenaSize(arena), speed(300.f), shape(radius) {
    shape.setOrigin(radius, radius);  // so the position is the centre of the circle
    shape.setFillColor(sf::Color(230, 230, 230));
    shape.setPosition(position);
}

void Player::update(const float dt) {
    position += readMovementInput() * speed * dt;
    keepInsideArena();
    shape.setPosition(position);
}

void Player::draw(sf::RenderTarget& target) const {
    target.draw(shape);
}

void Player::keepInsideArena() {
    position.x = std::clamp(position.x, radius, arenaSize.x - radius);
    position.y = std::clamp(position.y, radius, arenaSize.y - radius);
}
