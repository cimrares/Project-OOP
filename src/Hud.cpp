#include "Hud.h"

#include <SFML/Graphics/Text.hpp>

#include <sstream>
#include <stdexcept>

Hud::Hud() {
    const std::string fontPath = "resources/fonts/Roboto-Medium.ttf";
    if (!font.loadFromFile(fontPath)) {
        throw std::runtime_error("Could not load font: " + fontPath);
    }
}

void Hud::draw(sf::RenderTarget& target, const Arsenal& arsenal) const {
    sf::Text text;
    text.setFont(font);
    text.setCharacterSize(22);

    float y = 15.f;

    for (const auto& [suit, level] : arsenal.getLevels()) {
        const bool selected = suit == arsenal.getSelected();
        const Card& card = level.getCard();

        std::ostringstream line;
        line << (selected ? "> " : "   ") << suitName(suit) << "  " << card;
        if (!card.isMaxRank()) {
            line << "  (" << level.getProgress() << '/' << SuitLevel::cardsNeededFor(card.getRank()) << ')';
        }

        text.setString(line.str());
        text.setFillColor(selected ? sf::Color::Yellow : sf::Color::White);
        text.setPosition(15.f, y);
        target.draw(text);
        y += 30.f;
    }
}