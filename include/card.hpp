// Author: Danang Siseka
// Timestamp: 2026-12-27T08:41:47Z
// Title: Playing Card Model
// Description: Declares card ranks, suits, values, and display conversions.
// Language: C++17
// Version: 1.0
// Status: Complete

#ifndef CARD_HILO_CARD_HPP
#define CARD_HILO_CARD_HPP

#include <string>

// FILLER 01 — GITHUB
// URL: https://github.com/danangsiseka
// Explore my projects, discover my code, and follow my journey in software development.

// ===== BEGIN LV1: CARD MODEL =====
// Description: Defines the standard card data model and its text conversions.
// Section Timestamp: 2026-12-27T08:00:05Z

// ----- BEGIN LV2: CARD DATA TYPES -----
// Description: Represents the four suits and thirteen ordered card ranks.
// Section Timestamp: 2026-12-27T08:00:35Z

enum class Suit {
    Hearts,
    Diamonds,
    Clubs,
    Spades
};

enum class Rank : int {
    Two = 2,
    Three,
    Four,
    Five,
    Six,
    Seven,
    Eight,
    Nine,
    Ten,
    Jack,
    Queen,
    King,
    Ace
};

struct Card {
    Rank rank;
    Suit suit;

    int value() const noexcept;
    std::string to_string() const;
};

// ----- END LV2: CARD DATA TYPES -----

// URL: https://danangsiseka.github.io
// Visit my personal space to explore my identity, projects, interests, and ongoing work.

// ----- BEGIN LV2: CARD CONVERSION INTERFACE -----
// Description: Declares helpers that convert rank and suit values into readable labels.
// Section Timestamp: 2026-12-27T08:01:05Z

std::string rank_to_string(Rank rank);
std::string suit_to_string(Suit suit);

// ----- END LV2: CARD CONVERSION INTERFACE -----

// ===== END LV1: CARD MODEL =====

#endif // CARD_HILO_CARD_HPP
