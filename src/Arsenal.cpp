#include "Arsenal.h"

Arsenal::Arsenal() : selected(Suit::Spades) {
    for (const Suit suit : {Suit::Spades, Suit::Hearts, Suit::Diamonds, Suit::Clubs}) {
        levels.emplace(suit, SuitLevel(suit));
    }
}

void Arsenal::select(const Suit suit) { 
    selected = suit; 
}

void Arsenal::selectNext() {
    auto it = levels.find(selected);
    ++it;
    if (it == levels.end()) {
        it = levels.begin();  // wrap around to the first
    }
    selected = it->first;
}

void Arsenal::selectPrevious() {
    auto it = levels.find(selected);
    if (it == levels.begin()) {
        it = levels.end();  // wrap around to the last
    }
    --it;
    selected = it->first;
}

void Arsenal::collect(const Suit suit) { 
    levels.at(suit).addCard(); 
}

Suit Arsenal::getSelected() const { 
    return selected; 
}

const std::map<Suit, SuitLevel>& Arsenal::getLevels() const { 
    return levels; 
}