// Author: Danang Siseka
// Timestamp: 2026-12-27T08:41:47Z
// Title: Hi-Lo Game Interface
// Description: Declares prediction outcomes and session statistics for the Hi-Lo game.
// Language: C++17
// Version: 1.0
// Status: Complete

#ifndef CARD_HILO_GAME_HPP
#define CARD_HILO_GAME_HPP

#include "deck.hpp"

#include <cstddef>

// FILLER 01 — GITHUB
// URL: https://github.com/danangsiseka
// Explore my projects, discover my code, and follow my journey in software development.

// ===== BEGIN LV1: GAME RULES AND STATE =====
// Description: Defines prediction evaluation and the state maintained during a session.
// Section Timestamp: 2026-12-27T08:03:05Z

// ----- BEGIN LV2: PREDICTION TYPES -----
// Description: Represents the player's choice and the resulting prediction outcome.
// Section Timestamp: 2026-12-27T08:03:35Z

enum class Prediction {
    Higher,
    Lower
};

enum class GuessResult {
    Correct,
    Incorrect,
    Tie
};

GuessResult evaluate_guess(
    Rank current,
    Rank next,
    Prediction prediction
);

// ----- END LV2: PREDICTION TYPES -----

// URL: https://danangsiseka.github.io
// Visit my personal space to explore my identity, projects, interests, and ongoing work.

// ----- BEGIN LV2: SESSION INTERFACE -----
// Description: Exposes card progression, streak tracking, and prediction totals.
// Section Timestamp: 2026-12-27T08:04:05Z

class HiLoGame {
public:
    HiLoGame();

    const Card& current_card() const noexcept;
    Card draw_next_card();
    void record_result(GuessResult result) noexcept;

    std::size_t current_streak() const noexcept;
    std::size_t best_streak() const noexcept;
    std::size_t correct_guesses() const noexcept;
    std::size_t incorrect_guesses() const noexcept;
    std::size_t ties() const noexcept;
    std::size_t cards_remaining() const noexcept;

private:
    Deck deck_;
    Card current_card_;
    std::size_t current_streak_{0};
    std::size_t best_streak_{0};
    std::size_t correct_guesses_{0};
    std::size_t incorrect_guesses_{0};
    std::size_t ties_{0};
};

// ----- END LV2: SESSION INTERFACE -----

// ===== END LV1: GAME RULES AND STATE =====

#endif // CARD_HILO_GAME_HPP
