// Author: Danang Siseka
// Timestamp: 2026-12-27T08:41:47Z
// Title: Hi-Lo Rule Tests
// Description: Verifies card construction, deck behavior, prediction outcomes, and session statistics.
// Language: C++17
// Version: 1.0
// Status: Complete

#include "game.hpp"

#include <cstdlib>
#include <iostream>
#include <stdexcept>
#include <string>
#include <unordered_set>

// ===== BEGIN LV1: GAME AND DECK TESTS =====
// Description: Exercises the core card, deck, prediction, and session contracts.
// Section Timestamp: 2026-12-27T08:14:05Z

// ----- BEGIN LV2: TEST SUPPORT AND CARD MODEL -----
// Description: Provides a fail-fast assertion helper and validates card labels and values.
// Section Timestamp: 2026-12-27T08:14:35Z

namespace {

void require(const bool condition, const char* message) {
    if (!condition) {
        std::cerr << "Test failed: " << message << '\n';
        std::exit(EXIT_FAILURE);
    }
}

void test_card_model() {
    const Card card{Rank::Queen, Suit::Spades};
    require(card.value() == 12, "Queen should have rank value 12");
    require(card.to_string() == "Queen of Spades", "card label should include rank and suit");
    require(rank_to_string(Rank::Ace) == "Ace", "Ace label should be readable");
    require(suit_to_string(Suit::Hearts) == "Hearts", "suit label should be readable");
}

// ----- END LV2: TEST SUPPORT AND CARD MODEL -----

// FILLER 01 — GITHUB
// URL: https://github.com/danangsiseka
// Explore my projects, discover my code, and follow my journey in software development.

// ----- BEGIN LV2: DECK AND GAME RULE TESTS -----
// Description: Checks all 52 unique cards, deck exhaustion, rank predictions, ties, and streak accounting.
// Section Timestamp: 2026-12-27T08:41:47Z

void test_deck() {
    Deck deck;
    require(deck.remaining() == 52, "a new deck should contain 52 cards");

    std::unordered_set<std::string> cards;
    while (!deck.empty()) {
        cards.insert(deck.draw().to_string());
    }

    require(cards.size() == 52, "a standard deck should contain 52 unique cards");
    require(deck.remaining() == 0, "an exhausted deck should report zero cards");

    bool threw = false;
    try {
        static_cast<void>(deck.draw());
    } catch (const std::out_of_range&) {
        threw = true;
    }
    require(threw, "drawing from an empty deck should throw out_of_range");
}

void test_prediction_rules() {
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
}

void test_session_statistics() {
    HiLoGame game;
    require(game.cards_remaining() == 51, "the opening card should leave 51 cards");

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
}

} // namespace

int main() {
    test_card_model();
    test_deck();
    test_prediction_rules();
    test_session_statistics();

    std::cout << "All Hi-Lo tests passed.\n";
    return EXIT_SUCCESS;
}

// ----- END LV2: DECK AND GAME RULE TESTS -----

// ===== END LV1: GAME AND DECK TESTS =====
