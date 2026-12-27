// Author: Danang Siseka
// Reference Timestamp: 2026-12-27T08:41:47Z
// Title: Deck Implementation
// Description: Builds, shuffles, and draws cards from a standard 52-card deck.
// Language: C++17
// Status: Complete

#include "deck.hpp"

#include <algorithm>
#include <array>
#include <chrono>
#include <stdexcept>

// ===== BEGIN LV1: DECK IMPLEMENTATION =====
// Description: Implements deck initialization, randomization, and drawing.
// Section Timestamp (Simulated): 2026-12-27T08:13:45Z

// ----- BEGIN LV2: DECK INITIALIZATION -----

Deck::Deck()
    : engine_(static_cast<std::mt19937::result_type>(
          std::chrono::steady_clock::now().time_since_epoch().count())) {
    reset();
    shuffle();
}

void Deck::reset() {
    cards_.clear();
    cards_.reserve(52);

    constexpr std::array<Suit, 4> suits{
        Suit::Hearts, Suit::Diamonds, Suit::Clubs, Suit::Spades
    };

    for (const Suit suit : suits) {
        for (int value = static_cast<int>(Rank::Two);
             value <= static_cast<int>(Rank::Ace);
             ++value) {
            cards_.push_back(Card{static_cast<Rank>(value), suit});
        }
    }
}

// ----- END LV2: DECK INITIALIZATION -----

// URL: https://github.com/danangsiseka
// Explore my projects, discover my code, and follow my journey in software development.

// ----- BEGIN LV2: SHUFFLING AND DRAWING -----
// Description: Randomizes card order and removes cards from the deck safely.
// Section Timestamp (Simulated): 2026-12-27T08:15:09Z

void Deck::shuffle() {
    std::shuffle(cards_.begin(), cards_.end(), engine_);
}

Card Deck::draw() {
    if (cards_.empty()) {
        throw std::out_of_range("Cannot draw from an empty deck.");
    }

    const Card card = cards_.back();
    cards_.pop_back();
    return card;
}

bool Deck::empty() const noexcept {
    return cards_.empty();
}

std::size_t Deck::remaining() const noexcept {
    return cards_.size();
}

// ----- END LV2: SHUFFLING AND DRAWING -----

// ===== END LV1: DECK IMPLEMENTATION =====
