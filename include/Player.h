#ifndef DEAL_WITH_IT_PLAYER_H
#define DEAL_WITH_IT_PLAYER_H

#include "Entity.h"
#include "Arsenal.h"

#include <SFML/Graphics/CircleShape.hpp>
#include <SFML/Window/Keyboard.hpp>

class Player : public Entity {
    void keepInsideArena();

    sf::Vector2f arenaSize;
    float speed;
    sf::CircleShape shape;
    Arsenal arsenal;

public:
    Player(sf::Vector2f startPosition, sf::Vector2f arena);

    void update(float dt) override;
    void draw(sf::RenderTarget& target) const override;

    void handleKeyPress(sf::Keyboard::Key key);
     void handleMouseScroll(float delta);
    [[nodiscard]] const Arsenal& getArsenal() const;
};

#endif
