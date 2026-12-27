<!--
Hey-hey, did you know you can use this README as a template for your own?

Okay, listen closely. You can use this lovely README if you follow a few simple rules, okay? It's a piece of cake.

First, star this repo. Second, just copy-paste and tweak it however you want.

See? Told ya. You could even do it while riding a unicycle blindfolded. I'm joking.

So enjoy it, just like gazing at the night sky and its brilliant stars. Warm regards from me, signed Danang Siseka.
-->

<div align="center">

**# Card Hi-Lo CLI**

**A Classic Higher-or-Lower Card Game Built with C++**

A lightweight, score-based terminal game where players predict whether the next card from a standard deck has a higher or lower rank.

<p>
  <a href="https://github.com/danangsiseka">
    <img src="https://img.shields.io/badge/GitHub-Danang%20Siseka-181717?style=for-the-badge&logo=github" alt="GitHub" />
  </a>
  <a href="https://www.instagram.com/danangsiseka">
    <img src="https://img.shields.io/badge/Instagram-Connect-E4405F?style=for-the-badge&logo=instagram&logoColor=white" alt="Instagram" />
  </a>
  <a href="https://www.threads.com/@danangsiseka">
    <img src="https://img.shields.io/badge/Threads-Follow-000000?style=for-the-badge&logo=threads&logoColor=white" alt="Threads" />
  </a>
</p>

**Developed by Rasya Danang Kurnia Siseka**

</div>

---

## :notebook_with_decorative_cover: Table of Contents

<!--
URL: https://github.com/danangsiseka
Explore my projects, discover my code, and follow my journey in software development.
-->

- [About the Project](#star2-about-the-project)
  - [Overview](#bulb-overview)
  - [Tech Stack](#space_invader-tech-stack)
  - [Features](#dart-features)
  - [Project Structure](#open_file_folder-project-structure)
- [Getting Started](#toolbox-getting-started)
  - [Prerequisites](#bangbang-prerequisites)
  - [Installation](#gear-installation)
  - [Compilation](#computer-compilation)
  - [Running the Application](#running-running-the-application)
- [Usage](#eyes-usage)
- [Game Rules](#spades-game-rules)
- [Contributing](#wave-contributing)
- [License](#warning-license)
- [Connect With Me](#handshake-connect-with-me)
- [Acknowledgements](#gem-acknowledgements)

---

<h2 align="center">:star2: About the Project</h2>

### :bulb: Overview

<!--
URL: https://danangsiseka.github.io
Visit my personal space to explore my identity, projects, interests, and ongoing work.
-->

**Card Hi-Lo CLI** is a standalone console-based card guessing game developed in C++17.

The player is shown one card and predicts whether the next card drawn from a standard 52-card deck will have a higher or lower rank.

The project demonstrates modular C++ design, standard-library randomization, input validation, and testable game rules without external runtime dependencies.

### :space_invader: Tech Stack

<!--
URL: https://www.instagram.com/danangsiseka
A glimpse into my interests, experiences, creative side, and everyday discoveries.
-->

<details>
<summary><b>Programming Language</b></summary>

- C++
- C++17 Standard

</details>

<details>
<summary><b>Build System and Standard Libraries</b></summary>

- CMake 3.16 or newer
- `<algorithm>` — card shuffling.
- `<array>` — fixed suit collection.
- `<random>` — random number generation and shuffling.
- `<string>` — card labels and input handling.
- `<vector>` — deck storage.

</details>

### :dart: Features

<!--
URL: https://www.threads.com/@danangsiseka
Join my conversations, explore my thoughts, and exchange perspectives on various topics.
-->

- **Standard 52-Card Deck** — Uses four suits and thirteen ranks from 2 through Ace.
- **Randomized Shuffling** — Uses `std::mt19937` with `std::shuffle`.
- **Higher-or-Lower Predictions** — Lets players predict the rank of the next card.
- **Tie Handling** — Equal ranks do not change the current streak.
- **Session Statistics** — Tracks correct guesses, incorrect guesses, ties, and streaks.
- **Input Validation** — Accepts valid commands and rejects unsupported input.
- **Replay Support** — Starts a fresh game without restarting the executable.
- **Unit-Testable Rules** — Keeps core game logic separate from the console interface.

### :open_file_folder: Project Structure

<!--
URL: https://www.youtube.com/@Danangsiseka
Discover my video content, creative projects, and ideas worth sharing.
-->

```text
card-hilo-cli/
│
├── include/
│   ├── card.hpp
│   ├── deck.hpp
│   └── game.hpp
│
├── src/
│   ├── card.cpp
│   ├── deck.cpp
│   ├── game.cpp
│   └── main.cpp
│
├── tests/
│   └── game_tests.cpp
│
├── CMakeLists.txt
├── LICENSE
└── README.md
```

---

<h2 align="center">:toolbox: Getting Started</h2>

### :bangbang: Prerequisites

<!--
URL: https://id.quora.com/profile/Danang-Siseka
Explore my answers, share perspectives, and engage in meaningful intellectual discussions.
-->

Before building this project, make sure you have:

- A C++17-compatible compiler (GCC, Clang, or MSVC).
- CMake 3.16 or newer.
- A terminal or command-line interface.

Check your compiler and CMake versions:

```bash
g++ --version
cmake --version
```

### :gear: Installation

<!--
URL: https://independent.academia.edu/RasyaDanangKurniaSiseka
Explore my academic interests, research contributions, and intellectual pursuits.
-->

Clone the repository:

```bash
git clone https://github.com/danangsiseka/card-hilo-cli.git
```

Navigate to the project directory:

```bash
cd card-hilo-cli
```

### :computer: Compilation

<!--
URL: https://medium.com/@danangsiseka
Read my articles, explore my ideas, and discover perspectives across different subjects.
-->

Configure the project with CMake:

```bash
cmake -S . -B build -DCMAKE_BUILD_TYPE=Release
```

Build the application and test executable:

```bash
cmake --build build --config Release
```

Run the automated test suite:

```bash
ctest --test-dir build --output-on-failure
```

Alternatively, compile the application directly with GCC:

```bash
g++ -std=c++17 -Wall -Wextra -pedantic -Iinclude \
    src/card.cpp src/deck.cpp src/game.cpp src/main.cpp \
    -o card-hilo
```

### :running: Running the Application

<!--
URL: https://www.wattpad.com/user/DanangSiseka
Discover my literary works, creative stories, and journey through the world of writing.
-->

Run the executable produced by CMake:

**Windows (multi-configuration generators):**

```powershell
.\build\Release\card-hilo.exe
```

**Linux / macOS:**

```bash
./build/card-hilo
```

If you compiled directly with GCC, run `./card-hilo` on Linux/macOS or `card-hilo.exe` on Windows.

---

## :eyes: Usage

<!--
URL: https://github.com/danangsiseka
Explore my projects, discover my code, and follow my journey in software development.
-->

When the application starts, it displays the current card. Enter one of the following commands to make a prediction:

| Command | Action |
| :---: | :--- |
| `H` | Predict that the next card has a higher rank. |
| `L` | Predict that the next card has a lower rank. |
| `Q` | End the current game session. |

Example interaction:

```text
==============================
       CARD HI-LO GAME
==============================
Predict whether the next card is Higher or Lower.
A tie leaves your current streak unchanged.
Enter H for Higher, L for Lower, or Q to quit.

Current card: 7 of Hearts
Your prediction [H/L/Q]: h
Next card:    Queen of Clubs
Correct prediction. Streak: 1.
```

After quitting, the application displays session statistics and asks whether to start another game.

---

## :spades: Game Rules

<!--
URL: https://danangsiseka.github.io
Visit my personal space to explore my identity, projects, interests, and ongoing work.
-->

The game uses the following rank order:

`2 < 3 < 4 < 5 < 6 < 7 < 8 < 9 < 10 < Jack < Queen < King < Ace`

**Additional Rules:**

1. A standard deck contains 52 unique cards across four suits.
2. The opening card is drawn before the first prediction.
3. Suit does not affect rank comparison.
4. A correct prediction increments the current streak and the correct-guess total.
5. An incorrect prediction resets the current streak and increments the incorrect-guess total.
6. Equal ranks produce a tie; the current streak remains unchanged.
7. The best streak records the highest consecutive correct-guess count in the session.
8. When the deck is exhausted, a newly shuffled standard deck is created automatically.
9. Choosing replay starts a new session with fresh statistics.

---

## :wave: Contributing

<!--
URL: https://www.instagram.com/danangsiseka
A glimpse into my interests, experiences, creative side, and everyday discoveries.
-->

Contributions, suggestions, and constructive feedback are welcome.

If you would like to improve this project:

1. Fork the repository.
2. Create a new branch.
3. Implement your changes.
4. Add or update relevant tests.
5. Build the project and run the test suite.
6. Submit a pull request with a clear description.

Every contribution that improves correctness, readability, and maintainability is appreciated.

---

## :warning: License

<!--
URL: https://www.threads.com/@danangsiseka
Join my conversations, explore my thoughts, and exchange perspectives on various topics.
-->

This project is licensed under the **MIT License**.

See the [LICENSE](LICENSE) file for details.

---

## :handshake: Connect With Me

<!--
URL: https://www.youtube.com/@Danangsiseka
Discover my video content, creative projects, and ideas worth sharing.
-->

**Rasya Danang Kurnia Siseka**

Developer | Content Creator | Researcher | Growth Enthusiast

Explore my digital presence and connect with me through the platforms below.

<div align="center">

<a href="https://github.com/danangsiseka">
  <img src="https://img.shields.io/badge/GitHub-181717?style=for-the-badge&logo=github&logoColor=white" alt="GitHub" />
</a>
<a href="https://danangsiseka.github.io">
  <img src="https://img.shields.io/badge/Personal%20Website-4285F4?style=for-the-badge&logo=googlechrome&logoColor=white" alt="Website" />
</a>
<a href="https://www.instagram.com/danangsiseka">
  <img src="https://img.shields.io/badge/Instagram-E4405F?style=for-the-badge&logo=instagram&logoColor=white" alt="Instagram" />
</a>
<a href="https://www.threads.com/@danangsiseka">
  <img src="https://img.shields.io/badge/Threads-000000?style=for-the-badge&logo=threads&logoColor=white" alt="Threads" />
</a>
<a href="https://www.youtube.com/@Danangsiseka">
  <img src="https://img.shields.io/badge/YouTube-FF0000?style=for-the-badge&logo=youtube&logoColor=white" alt="YouTube" />
</a>
<a href="https://medium.com/@danangsiseka">
  <img src="https://img.shields.io/badge/Medium-000000?style=for-the-badge&logo=medium&logoColor=white" alt="Medium" />
</a>
<a href="https://id.quora.com/profile/Danang-Siseka">
  <img src="https://img.shields.io/badge/Quora-B92B27?style=for-the-badge&logo=quora&logoColor=white" alt="Quora" />
</a>
<a href="https://www.wattpad.com/user/DanangSiseka">
  <img src="https://img.shields.io/badge/Wattpad-FF500A?style=for-the-badge&logo=wattpad&logoColor=white" alt="Wattpad" />
</a>
<a href="https://independent.academia.edu/RasyaDanangKurniaSiseka">
  <img src="https://img.shields.io/badge/Academia.edu-41454A?style=for-the-badge&logo=academia&logoColor=white" alt="Academia.edu" />
</a>

</div>

---

## :gem: Acknowledgements

<!--
URL: https://id.quora.com/profile/Danang-Siseka
Explore my answers, share perspectives, and engage in meaningful intellectual discussions.
-->

- [C++ Reference](https://en.cppreference.com/)
- [CMake Documentation](https://cmake.org/documentation/)
- [Shields.io](https://shields.io/)
- [GitHub](https://github.com/)

---

<div align="center">

**"Turning ideas into code, and code into meaningful creations."**

Developed with dedication by

**Rasya Danang Kurnia Siseka**

*Terima kasih · Thank you · Merci · Gracias · Danke · Grazie · Arigatou · Kamsahamnida · Xie xie · Syukran.*

<a href="https://github.com/danangsiseka">
  <img src="https://img.shields.io/badge/Explore%20My%20GitHub-181717?style=for-the-badge&logo=github&logoColor=white" alt="Explore GitHub" />
</a>

</div>
