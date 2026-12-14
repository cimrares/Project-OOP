#ifndef DEAL_WITH_IT_HUD_H
#define DEAL_WITH_IT_HUD_H

#include "Arsenal.h"

#include <SFML/Graphics/Font.hpp>
#include <SFML/Graphics/RenderTarget.hpp>

class Hud {
    sf::Font font;
public:
    Hud();
    void draw(sf::RenderTarget& target, const Arsenal& arsenal) const;
};

#endif