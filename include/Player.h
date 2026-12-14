#ifndef DEAL_WITH_IT_PLAYER_H
#define DEAL_WITH_IT_PLAYER_H

#include "Entity.h"

#include <SFML/Graphics/CircleShape.hpp>

class Player : public Entity {
public:
    Player(sf::Vector2f startPosition, sf::Vector2f arena);

    void update(float dt) override;
    void draw(sf::RenderTarget& target) const override;

private:
    void keepInsideArena();

    sf::Vector2f arenaSize;  // the player cannot leave this area
    float speed;             // pixels per second
    sf::CircleShape shape;   // placeholder graphics until we add textures
};

#endif // DEAL_WITH_IT_PLAYER_H
