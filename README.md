# 🎮 Tic Tac Toe - Console Based Mini Game (C++)

A simple yet complete **console-based Tic Tac Toe game** built in C++ as part of an internship mini-game project. It demonstrates core programming concepts such as **loops, arrays, functions, and conditional logic**, along with a dynamic board display, win/draw detection, and a replay option.

---

## 📌 Project Overview

- **Language:** C++ (C++17)
- **Type:** Console / Terminal application
- **Players:** 2 (Player X and Player O, same machine, turn-based)
- **Objective:** Demonstrate clean use of arrays, loops, functions, and control flow to build a fully working interactive game.

---

## ✨ Features

- 🧩 **3x3 board represented as a 2D array**
- 🔁 **Dynamic board redraw** after every single move
- ✅ **Input validation** — rejects out-of-range or already-occupied cells
- 🏆 **Win detection** across all rows, columns, and both diagonals
- 🤝 **Draw detection** when the board fills up with no winner
- 🔄 **Replay option** — play as many rounds as you like without restarting the program
- 🧱 Modular code with clearly separated functions (`displayBoard`, `checkWin`, `makeMove`, etc.)

---

## 🖥️ Sample Gameplay

```
=========================================
         TIC TAC TOE - CONSOLE GAME
=========================================

     |   |
  -----------
     |   |
  -----------
     |   |

Player X's turn.
Enter row (1-3): 1
Enter column (1-3): 1

   X |   |
  -----------
     |   |
  -----------
     |   |

Player O's turn.
Enter row (1-3): 2
Enter column (1-3): 2
...

*** Player X wins! Congratulations! ***

Do you want to play again? (y/n):
```

---

## 🛠️ How to Compile & Run

### Requirements
- A C++ compiler (g++, clang++, or MSVC)
- C++11 or later

### Compile
```bash
g++ -std=c++17 -Wall -o tic_tac_toe tic_tac_toe.cpp
```

### Run
```bash
./tic_tac_toe        # Linux / macOS
tic_tac_toe.exe       # Windows
```

---

## 📂 Project Structure

```
tic-tac-toe-cpp/
├── tic_tac_toe.cpp   # Main game source code
└── README.md         # Project documentation
```

---

## 🧠 Concepts Demonstrated

| Concept                | Where it's used                                      |
|-------------------------|------------------------------------------------------|
| 2D Arrays                | `char board[3][3]` to represent the game grid        |
| Loops (`for`, `while`)    | Board initialization, display, win checking, game loop |
| Conditional logic         | Move validation, win/draw checks, turn switching     |
| Functions                 | Modular design (`initializeBoard`, `checkWin`, etc.) |
| Input validation          | Handles invalid/non-numeric/occupied-cell input      |

---

## 🚀 Possible Future Enhancements

- Single-player mode vs. a simple AI (minimax algorithm)
- Score tracking across multiple rounds
- Colored console output for X and O
- Customizable board size (e.g., 4x4, 5x5)

---

## 👤 Author

Internship Task – Mini Game Project
Feel free to fork, modify, and extend this project!

---

## 📄 License

This project is open source and available for educational use.
