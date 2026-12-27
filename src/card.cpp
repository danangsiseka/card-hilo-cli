// Author: Danang Siseka
// Timestamp: 2026-12-27T08:41:47Z
// Title: Playing Card Implementation
// Description: Implements card rank values and human-readable card representations.
// Language: C++17
// Version: 1.0
// Status: Complete

#include "card.hpp"

#include <stdexcept>

// ===== BEGIN LV1: CARD IMPLEMENTATION =====
// Description: Converts card attributes into stable values and display strings.
// Section Timestamp: 2026-12-27T08:05:05Z

// ----- BEGIN LV2: CARD VALUE CONVERSION -----
// Description: Returns the numeric ordering value associated with a card rank.
// Section Timestamp: 2026-12-27T08:05:35Z

int Card::value() const noexcept {
    return static_cast<int>(rank);
}

// ----- END LV2: CARD VALUE CONVERSION -----

// FILLER 01 — GITHUB
// URL: https://github.com/danangsiseka
// Explore my projects, discover my code, and follow my journey in software development.

// ----- BEGIN LV2: CARD TEXT CONVERSION -----
// Description: Maps rank and suit enumerations to readable names.
// Section Timestamp: 2026-12-27T08:06:15Z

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

// ----- END LV2: CARD TEXT CONVERSION -----

// ===== END LV1: CARD IMPLEMENTATION =====
