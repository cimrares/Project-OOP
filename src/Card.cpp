#include "Card.h"

#include <istream>
#include <ostream>
#include <stdexcept>

namespace {
    char suitLetter(const Suit suit) {
        switch (suit) {
            case Suit::Spades:   return 'S';
            case Suit::Hearts:   return 'H';
            case Suit::Diamonds: return 'D';
            case Suit::Clubs:    return 'C';
        }
        return '?';
    }

    Suit suitFromLetter(const char letter) {
        switch (letter) {
            case 'S': return Suit::Spades;
            case 'H': return Suit::Hearts;
            case 'D': return Suit::Diamonds;
            case 'C': return Suit::Clubs;
            default:  throw std::invalid_argument(std::string("Unknown suit letter: ") + letter);
        }
    }

    int rankFromName(const std::string& name) {
        if (name == "J") return 11;
        if (name == "Q") return 12;
        if (name == "K") return 13;
        if (name == "A") return 14;
        return std::stoi(name); 
    }
}

std::string suitName(const Suit suit) {
    switch (suit) {
        case Suit::Spades:   return "Spades";
        case Suit::Hearts:   return "Hearts";
        case Suit::Diamonds: return "Diamonds";
        case Suit::Clubs:    return "Clubs";
    }
    return "Unknown";
}

Card::Card(const Suit suit, const int rank) : suit(suit), rank(rank) {
    if (rank < MIN_RANK || rank > MAX_RANK) {
        throw std::out_of_range("Card rank must be between 2 and 14 (Ace)");
    }
}

Card::Card(const Suit suit) : Card(suit, MIN_RANK) {}

Card::Card(const Card& other) : suit(other.suit), rank(other.rank) {}

Card& Card::operator=(const Card& other) {
    suit = other.suit;
    rank = other.rank;
    return *this;
}

Card::~Card() {}

Card& Card::operator++() {
    if (isMaxRank()) {
        throw std::logic_error("An Ace cannot be upgraded");
    }
    ++rank;
    return *this;
}

Suit Card::getSuit() const { return suit; }

int Card::getRank() const { return rank; }

bool Card::isMaxRank() const { return rank == MAX_RANK; }

std::string Card::rankName() const {
    switch (rank) {
        case 11: return "J";
        case 12: return "Q";
        case 13: return "K";
        case 14: return "A";
        default: return std::to_string(rank);
    }
}

// Prints a card as rank + suit letter
std::ostream& operator<<(std::ostream& os, const Card& card) {
    return os << card.rankName() << suitLetter(card.getSuit());
}

// Reads a card in the same format that operator<< writes
std::istream& operator>>(std::istream& is, Card& card) {
    std::string text;
    if (is >> text) {
        if (text.size() < 2) {
            throw std::invalid_argument("Card text is too short: " + text);
        }
        const Suit suit = suitFromLetter(text.back());
        const int rank = rankFromName(text.substr(0, text.size() - 1));
        card = Card(suit, rank);
    }
    return is;
}

bool operator<(const Card& left, const Card& right) {
    return left.getRank() < right.getRank();
}