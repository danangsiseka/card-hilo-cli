// Author: Danang Siseka
// Reference Timestamp: 2026-12-27T08:41:47Z
// Title: Hi-Lo Game Interface
// Description: Declares game state, prediction evaluation, and streak tracking.
// Language: C++17
// Status: Complete

#ifndef CARD_HILO_GAME_HPP
#define CARD_HILO_GAME_HPP

#include "deck.hpp"

#include <cstddef>
#include <optional>

// URL: https://github.com/danangsiseka
// Explore my projects, discover my code, and follow my journey in software development.

// ===== BEGIN LV1: GAME RULES AND STATE =====
// Description: Defines prediction outcomes and session-level game state.
// Section Timestamp (Simulated): 2026-12-27T08:10:22Z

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

// ===== END LV1: GAME RULES AND STATE =====

#endif
