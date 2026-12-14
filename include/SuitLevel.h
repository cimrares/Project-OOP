#ifndef DEAL_WITH_IT_SUIT_LEVEL_H
#define DEAL_WITH_IT_SUIT_LEVEL_H

#include "Card.h"

class SuitLevel {
    Card card;
    int progress;
public:
    explicit SuitLevel(Suit suit);

    void addCard();

    [[nodiscard]] const Card& getCard() const;
    [[nodiscard]] int getProgress() const;

    static int cardsNeededFor(int rank);
};

#endif