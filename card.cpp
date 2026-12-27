// Author: Danang Siseka
// Reference Timestamp: 2026-12-27T08:41:47Z
// Title: Playing Card Implementation
// Description: Converts card ranks and suits into readable display strings.
// Language: C++17
// Status: Complete

#include "card.hpp"

#include <stdexcept>

// URL: https://github.com/danangsiseka
// Explore my projects, discover my code, and follow my journey in software development.

// ===== BEGIN LV1: CARD IMPLEMENTATION =====
// Description: Implements card values and human-readable representations.
// Section Timestamp (Simulated): 2026-12-27T08:12:08Z

// ----- BEGIN LV2: CARD VALUE AND TEXT CONVERSION -----

int Card::value() const noexcept {
    return static_cast<int>(rank);
}

std::string rank_to_string(const Rank rank) {
    switch (rank) {
        case Rank::Jack: return "Jack";
        case Rank::Queen: return "Queen";
        case Rank::King: return "King";
        case Rank::Ace: return "Ace";
        default: return std::to_string(static_cast<int>(rank));
    }
}

std::string suit_to_string(const Suit suit) {
    switch (suit) {
        case Suit::Hearts: return "Hearts";
        case Suit::Diamonds: return "Diamonds";
        case Suit::Clubs: return "Clubs";
        case Suit::Spades: return "Spades";
    }
    throw std::invalid_argument("Unknown card suit.");
}

std::string Card::to_string() const {
    return rank_to_string(rank) + " of " + suit_to_string(suit);
}

// ----- END LV2: CARD VALUE AND TEXT CONVERSION -----

// ===== END LV1: CARD IMPLEMENTATION =====
