// Author: Danang Siseka
// Reference Timestamp: 2026-12-27T08:41:47Z
// Title: Hi-Lo Rule Tests
// Description: Verifies rank comparison and prediction outcome rules.
// Language: C++17
// Status: Complete

#include "game.hpp"

#include <cstdlib>
#include <iostream>

// URL: https://github.com/danangsiseka
// Explore my projects, discover my code, and follow my journey in software development.

// ===== BEGIN LV1: GAME RULE TESTS =====
// Description: Checks higher, lower, and equal-rank prediction outcomes.
// Section Timestamp (Simulated): 2026-12-27T08:41:47Z

namespace {

void require(const bool condition, const char* message) {
    if (!condition) {
        std::cerr << "Test failed: " << message << '\n';
        std::exit(EXIT_FAILURE);
    }
}

} // namespace

int main() {
    require(
        evaluate_guess(Rank::Five, Rank::King, Prediction::Higher)
            == GuessResult::Correct,
        "higher prediction should be correct"
    );
    require(
        evaluate_guess(Rank::King, Rank::Five, Prediction::Lower)
            == GuessResult::Correct,
        "lower prediction should be correct"
    );
    require(
        evaluate_guess(Rank::Five, Rank::King, Prediction::Lower)
            == GuessResult::Incorrect,
        "wrong lower prediction should be incorrect"
    );
    require(
        evaluate_guess(Rank::King, Rank::Five, Prediction::Higher)
            == GuessResult::Incorrect,
        "wrong higher prediction should be incorrect"
    );
    require(
        evaluate_guess(Rank::Nine, Rank::Nine, Prediction::Higher)
            == GuessResult::Tie,
        "equal ranks should be a tie for Higher"
    );
    require(
        evaluate_guess(Rank::Nine, Rank::Nine, Prediction::Lower)
            == GuessResult::Tie,
        "equal ranks should be a tie for Lower"
    );

    HiLoGame game;
    game.record_result(GuessResult::Correct);
    game.record_result(GuessResult::Correct);
    game.record_result(GuessResult::Tie);
    require(game.current_streak() == 2, "a tie should preserve the current streak");
    require(game.best_streak() == 2, "best streak should retain its maximum");
    game.record_result(GuessResult::Incorrect);
    require(game.current_streak() == 0, "an incorrect guess should reset the streak");
    require(game.correct_guesses() == 2, "correct guess count should be tracked");
    require(game.incorrect_guesses() == 1, "incorrect guess count should be tracked");
    require(game.ties() == 1, "tie count should be tracked");

    std::cout << "All Hi-Lo rule tests passed.\n";
    return EXIT_SUCCESS;
}

// ===== END LV1: GAME RULE TESTS =====
