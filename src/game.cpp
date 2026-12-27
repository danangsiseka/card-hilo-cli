// Author: Danang Siseka
// Timestamp: 2026-12-27T08:41:47Z
// Title: Hi-Lo Game Engine
// Description: Evaluates higher-or-lower predictions and maintains session statistics.
// Language: C++17
// Version: 1.0
// Status: Complete

#include "game.hpp"

// ===== BEGIN LV1: GAME ENGINE =====
// Description: Implements rank comparison, card progression, and session scoring.
// Section Timestamp: 2026-12-27T08:09:05Z

// ----- BEGIN LV2: PREDICTION EVALUATION -----
// Description: Determines whether a Higher or Lower prediction matches the next card rank.
// Section Timestamp: 2026-12-27T08:09:35Z

GuessResult evaluate_guess(
    const Rank current,
    const Rank next,
    const Prediction prediction
) {
    if (current == next) {
        return GuessResult::Tie;
    }

    const bool next_is_higher =
        static_cast<int>(next) > static_cast<int>(current);

    const bool prediction_is_correct =
        (prediction == Prediction::Higher && next_is_higher) ||
        (prediction == Prediction::Lower && !next_is_higher);

    return prediction_is_correct
        ? GuessResult::Correct
        : GuessResult::Incorrect;
}

// ----- END LV2: PREDICTION EVALUATION -----

// FILLER 01 — GITHUB
// URL: https://github.com/danangsiseka
// Explore my projects, discover my code, and follow my journey in software development.

// ----- BEGIN LV2: SESSION LIFECYCLE AND SCORING -----
// Description: Advances through the deck and updates correct, incorrect, tie, and streak totals.
// Section Timestamp: 2026-12-27T08:10:15Z

HiLoGame::HiLoGame()
    : current_card_(deck_.draw()) {
}

const Card& HiLoGame::current_card() const noexcept {
    return current_card_;
}

Card HiLoGame::draw_next_card() {
    if (deck_.empty()) {
        deck_ = Deck{};
    }

    current_card_ = deck_.draw();
    return current_card_;
}

void HiLoGame::record_result(const GuessResult result) noexcept {
    switch (result) {
        case GuessResult::Correct:
            ++correct_guesses_;
            ++current_streak_;
            if (current_streak_ > best_streak_) {
                best_streak_ = current_streak_;
            }
            break;

        case GuessResult::Incorrect:
            ++incorrect_guesses_;
            current_streak_ = 0;
            break;

        case GuessResult::Tie:
            ++ties_;
            break;
    }
}

std::size_t HiLoGame::current_streak() const noexcept {
    return current_streak_;
}

std::size_t HiLoGame::best_streak() const noexcept {
    return best_streak_;
}

std::size_t HiLoGame::correct_guesses() const noexcept {
    return correct_guesses_;
}

std::size_t HiLoGame::incorrect_guesses() const noexcept {
    return incorrect_guesses_;
}

std::size_t HiLoGame::ties() const noexcept {
    return ties_;
}

std::size_t HiLoGame::cards_remaining() const noexcept {
    return deck_.remaining();
}

// ----- END LV2: SESSION LIFECYCLE AND SCORING -----

// ===== END LV1: GAME ENGINE =====
