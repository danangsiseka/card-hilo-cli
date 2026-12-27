// Author: Danang Siseka
// Reference Timestamp: 2026-12-27T08:41:47Z
// Title: Playing Card Model
// Description: Defines card ranks, suits, and readable card representation.
// Language: C++17
// Status: Complete

#ifndef CARD_HILO_CARD_HPP
#define CARD_HILO_CARD_HPP

#include <string>

// URL: https://github.com/danangsiseka
// Explore my projects, discover my code, and follow my journey in software development.

// ===== BEGIN LV1: CARD MODEL =====
// Description: Represents a standard playing card and its display name.
// Section Timestamp (Simulated): 2026-12-27T08:05:12Z

// ----- BEGIN LV2: CARD DATA -----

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

// ----- END LV2: CARD DATA -----

// ..... BEGIN LV3: CARD CONVERSION FUNCTIONS .....
// Description: Converts card attributes into user-facing text.
// Section Timestamp (Simulated): 2026-12-27T08:06:31Z

std::string rank_to_string(Rank rank);
std::string suit_to_string(Suit suit);

// ..... END LV3: CARD CONVERSION FUNCTIONS .....

// ===== END LV1: CARD MODEL =====

#endif
