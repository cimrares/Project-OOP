#ifndef DEAL_WITH_IT_ENTITY_H
#define DEAL_WITH_IT_ENTITY_H

#include <SFML/Graphics/RenderTarget.hpp>
#include <SFML/System/Vector2.hpp>

// Base class for everything that lives in the arena and moves (player, enemies).
// It is abstract: every concrete entity must say how it updates and how it is drawn.
class Entity {
public:
    Entity(sf::Vector2f position, float radius);
    virtual ~Entity() = default;

    virtual void update(float dt) = 0;
    virtual void draw(sf::RenderTarget& target) const = 0;

protected:
    sf::Vector2f position;  // centre of the entity, in pixels
    float radius;           // used for drawing now and for collisions later
};

#endif // DEAL_WITH_IT_ENTITY_H
