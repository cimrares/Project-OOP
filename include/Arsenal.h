#ifndef DEAL_WITH_IT_ARSENAL_H
#define DEAL_WITH_IT_ARSENAL_H

#include "SuitLevel.h"

#include <map>

class Arsenal {
    std::map<Suit, SuitLevel> levels;
    Suit selected;
public:
    Arsenal();

    void select(Suit suit);
    void selectNext();
    void selectPrevious();
    void collect(Suit suit);  // a card pickup of this suit was collected

    [[nodiscard]] Suit getSelected() const;
    [[nodiscard]] const std::map<Suit, SuitLevel>& getLevels() const;
};

#endif