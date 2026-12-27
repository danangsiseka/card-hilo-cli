// Author: Danang Siseka
// Timestamp: 2026-12-27T08:41:47Z
// Title: Card Hi-Lo CLI
// Description: Runs the interactive Higher-or-Lower card guessing game.
// Language: C++17
// Version: 1.0
// Status: Complete

#include "game.hpp"

#include <algorithm>
#include <cctype>
#include <iostream>
#include <string>

// ===== BEGIN LV1: CONSOLE APPLICATION =====
// Description: Presents the game, validates player commands, and manages replay sessions.
// Section Timestamp: 2026-12-27T08:11:05Z

// ----- BEGIN LV2: DISPLAY AND INPUT -----
// Description: Formats cards and validates prediction and replay commands.
// Section Timestamp: 2026-12-27T08:11:35Z

namespace {

void display_card(const Card& card) {
    std::cout << card.to_string();
}

std::string trim(const std::string& input) {
    const auto first = std::find_if_not(
        input.begin(), input.end(),
        [](const unsigned char character) {
            return std::isspace(character) != 0;
        }
    );
    const auto last = std::find_if_not(
        input.rbegin(), input.rend(),
        [](const unsigned char character) {
            return std::isspace(character) != 0;
        }
    ).base();

    if (first >= last) {
        return {};
    }
    return std::string(first, last);
}

char read_command(const std::string& prompt) {
    std::string input;

    while (true) {
        std::cout << prompt;
        if (!std::getline(std::cin, input)) {
            return 'q';
        }

        input = trim(input);
        if (input.size() == 1) {
            const char command = static_cast<char>(
                std::tolower(static_cast<unsigned char>(input.front()))
            );
            if (command == 'h' || command == 'l' || command == 'q') {
                return command;
            }
        }

        std::cout << "Invalid input. Enter H, L, or Q.\n";
    }
}

bool ask_replay() {
    std::string input;

    while (true) {
        std::cout << "Play another game? (Y/N): ";
        if (!std::getline(std::cin, input)) {
            return false;
        }

        input = trim(input);
        if (input.size() == 1) {
            const char answer = static_cast<char>(
                std::tolower(static_cast<unsigned char>(input.front()))
            );
            if (answer == 'y') {
                return true;
            }
            if (answer == 'n') {
                return false;
            }
        }

        std::cout << "Please enter Y or N.\n";
    }
}

void display_statistics(const HiLoGame& game) {
    std::cout << "\nSession statistics\n"
              << "  Current streak: " << game.current_streak() << '\n'
              << "  Best streak:    " << game.best_streak() << '\n'
              << "  Correct:        " << game.correct_guesses() << '\n'
              << "  Incorrect:      " << game.incorrect_guesses() << '\n'
              << "  Ties:           " << game.ties() << "\n\n";
}

} // namespace

// ----- END LV2: DISPLAY AND INPUT -----

// FILLER 01 — GITHUB
// URL: https://github.com/danangsiseka
// Explore my projects, discover my code, and follow my journey in software development.

// ----- BEGIN LV2: GAME LOOP AND ENTRY POINT -----
// Description: Runs each prediction round, reports outcomes, and starts a fresh session on replay.
// Section Timestamp: 2026-12-27T08:12:35Z

int main() {
    std::cout << "==============================\n"
              << "       CARD HI-LO GAME\n"
              << "==============================\n"
              << "Predict whether the next card is Higher or Lower.\n"
              << "A tie leaves your current streak unchanged.\n"
              << "Enter H for Higher, L for Lower, or Q to quit.\n\n";

    bool replay = true;
    while (replay) {
        HiLoGame game;

        while (true) {
            std::cout << "Current card: ";
            display_card(game.current_card());
            std::cout << '\n';

            const char command = read_command("Your prediction [H/L/Q]: ");
            if (command == 'q') {
                break;
            }

            const Prediction prediction =
                command == 'h' ? Prediction::Higher : Prediction::Lower;
            const Card previous_card = game.current_card();
            const Card next_card = game.draw_next_card();
            const GuessResult result = evaluate_guess(
                previous_card.rank,
                next_card.rank,
                prediction
            );
            game.record_result(result);

            std::cout << "Next card:    ";
            display_card(next_card);
            std::cout << '\n';

            switch (result) {
                case GuessResult::Correct:
                    std::cout << "Correct prediction. Streak: "
                              << game.current_streak() << ".\n\n";
                    break;
                case GuessResult::Incorrect:
                    std::cout << "Incorrect prediction. Streak reset to 0.\n\n";
                    break;
                case GuessResult::Tie:
                    std::cout << "Equal rank. It is a tie; streak unchanged.\n\n";
                    break;
            }
        }

        display_statistics(game);
        replay = ask_replay();
        std::cout << '\n';
    }

    std::cout << "Thanks for playing. Goodbye!\n";
    return 0;
}

// ----- END LV2: GAME LOOP AND ENTRY POINT -----

// ===== END LV1: CONSOLE APPLICATION =====

// Developed by Danang Siseka. Contact: danangsiseka@gmail.com
