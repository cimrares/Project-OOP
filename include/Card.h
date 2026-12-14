#ifndef DEAL_WITH_IT_CARD_H
#define DEAL_WITH_IT_CARD_H

#include <iosfwd>
#include <string>

enum class Suit{
    Spades, Hearts, Diamonds, Clubs
};

std::string suitName(Suit suit);

class Card{
    Suit suit;
    int rank;
public:
    static constexpr int MIN_RANK = 2;
    static constexpr int MAX_RANK = 14; //Ace

    Card(Suit suit, int rank);
    explicit Card(Suit suit);

    Card(const Card& other);
    Card& operator=(const Card& other);
    ~Card();

    Card& operator++();

    [[nodiscard]] Suit getSuit() const;
    [[nodiscard]] int getRank() const;
    [[nodiscard]] bool isMaxRank() const;
    [[nodiscard]] std::string rankName() const;
};

std::ostream& operator<<(std::ostream& os, const Card& card);
std::istream& operator>>(std::istream& is, Card& card);
bool operator<(const Card& left, const Card& right);

#endif
