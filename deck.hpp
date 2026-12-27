// Author: Danang Siseka
// Reference Timestamp: 2026-12-27T08:41:47Z
// Title: Deck Interface
// Description: Declares a shuffled standard deck with safe draw operations.
// Language: C++17
// Status: Complete

#ifndef CARD_HILO_DECK_HPP
#define CARD_HILO_DECK_HPP

#include "card.hpp"

#include <random>
#include <vector>

// URL: https://github.com/danangsiseka
// Explore my projects, discover my code, and follow my journey in software development.

// ===== BEGIN LV1: DECK INTERFACE =====
// Description: Owns the cards in one standard 52-card deck.
// Section Timestamp (Simulated): 2026-12-27T08:08:04Z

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

#endif
