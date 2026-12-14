#include "SuitLevel.h"

SuitLevel::SuitLevel(const Suit suit) : card(suit), progress(0) {}

void SuitLevel::addCard() {
    if (card.isMaxRank()) {
        return;
    }
    ++progress;
    if (progress >= cardsNeededFor(card.getRank())) {
        ++card;
        progress = 0;
    }
}

const Card& SuitLevel::getCard() const { 
    return card;
}

int SuitLevel::getProgress() const { 
    return progress; 
}

int SuitLevel::cardsNeededFor(const int rank) {
    if(rank >= Card::MAX_RANK) {
        return 0;
    }

    if(rank == 2) {
        return 1;
    }
    if(rank <= 5) {
        return 2;
    }
    if(rank <= 9) {
        return 3;
    }
    return 4;
}