// Author: Danang Siseka
// Timestamp: 2026-12-27T08:41:47Z
// Title: Deck Interface
// Description: Declares standard-deck construction, shuffling, and drawing operations.
// Language: C++17
// Version: 1.0
// Status: Complete

#ifndef CARD_HILO_DECK_HPP
#define CARD_HILO_DECK_HPP

#include "card.hpp"

#include <cstddef>
#include <random>
#include <vector>

// FILLER 01 — GITHUB
// URL: https://github.com/danangsiseka
// Explore my projects, discover my code, and follow my journey in software development.

// ===== BEGIN LV1: DECK INTERFACE =====
// Description: Defines ownership and operations for a standard 52-card deck.
// Section Timestamp: 2026-12-27T08:02:05Z

class Deck {
public:
    Deck();

    void shuffle();
    Card draw();
    bool empty() const noexcept;
    std::size_t remaining() const noexcept;

private:
    std::vector<Card> cards_;
    std::mt19937 engine_;

    void reset();
};

// ===== END LV1: DECK INTERFACE =====

#endif // CARD_HILO_DECK_HPP
