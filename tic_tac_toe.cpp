/*
 * =====================================================================
 *  Tic Tac Toe - Console Based Mini Game (C++)
 * =====================================================================
 *  Description:
 *      A two-player console Tic Tac Toe game demonstrating core
 *      programming concepts: loops, arrays, conditional logic,
 *      functions, and basic input validation.
 *
 *  Features:
 *      - Dynamic board display after every move
 *      - Turn-based play for Player X and Player O
 *      - Win detection (rows, columns, diagonals)
 *      - Draw (tie) detection
 *      - Replay option after each game
 *      - Input validation (rejects invalid / occupied cells)
 *
 *  Author: <Your Name>
 *  Internship Task: Mini Game Project
 * =====================================================================
 */

#include <iostream>
#include <limits>
#include <cstdlib>
using namespace std;

const int SIZE = 3; // 3x3 board

// ---------------------------------------------------------------------
// Function Prototypes
// ---------------------------------------------------------------------
void initializeBoard(char board[SIZE][SIZE]);
void displayBoard(const char board[SIZE][SIZE]);
bool isValidMove(const char board[SIZE][SIZE], int row, int col);
void makeMove(char board[SIZE][SIZE], int row, int col, char player);
bool checkWin(const char board[SIZE][SIZE], char player);
bool isBoardFull(const char board[SIZE][SIZE]);
void playGame();
int getValidatedInt(const string &prompt);

// ---------------------------------------------------------------------
// main() - Entry point, handles the replay loop
// ---------------------------------------------------------------------
int main() {
    char playAgain;

    cout << "=========================================\n";
    cout << "         TIC TAC TOE - CONSOLE GAME       \n";
    cout << "=========================================\n";

    do {
        playGame();

        cout << "\nDo you want to play again? (y/n): ";
        cin >> playAgain;

        // clear leftover input just in case
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

    } while (playAgain == 'y' || playAgain == 'Y');

    cout << "\nThanks for playing! Goodbye.\n";
    return 0;
}

// ---------------------------------------------------------------------
// initializeBoard - Fills the board array with empty placeholders
// ---------------------------------------------------------------------
void initializeBoard(char board[SIZE][SIZE]) {
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            board[i][j] = ' ';
        }
    }
}

// ---------------------------------------------------------------------
// displayBoard - Prints the current state of the board dynamically
// ---------------------------------------------------------------------
void displayBoard(const char board[SIZE][SIZE]) {
    cout << "\n";
    for (int i = 0; i < SIZE; i++) {
        cout << "  ";
        for (int j = 0; j < SIZE; j++) {
            cout << " " << board[i][j] << " ";
            if (j < SIZE - 1) cout << "|";
        }
        cout << "\n";
        if (i < SIZE - 1) {
            cout << "  -----------\n";
        }
    }
    cout << "\n";
}

// ---------------------------------------------------------------------
// isValidMove - Checks that the chosen cell is within range and empty
// ---------------------------------------------------------------------
bool isValidMove(const char board[SIZE][SIZE], int row, int col) {
    if (row < 0 || row >= SIZE || col < 0 || col >= SIZE) {
        return false;
    }
    return board[row][col] == ' ';
}

// ---------------------------------------------------------------------
// makeMove - Places the player's symbol on the board
// ---------------------------------------------------------------------
void makeMove(char board[SIZE][SIZE], int row, int col, char player) {
    board[row][col] = player;
}

// ---------------------------------------------------------------------
// checkWin - Checks rows, columns, and diagonals for a win condition
// ---------------------------------------------------------------------
bool checkWin(const char board[SIZE][SIZE], char player) {
    // Check rows and columns
    for (int i = 0; i < SIZE; i++) {
        bool rowWin = true, colWin = true;
        for (int j = 0; j < SIZE; j++) {
            if (board[i][j] != player) rowWin = false;
            if (board[j][i] != player) colWin = false;
        }
        if (rowWin || colWin) return true;
    }

    // Check main diagonal
    bool diagWin1 = true;
    for (int i = 0; i < SIZE; i++) {
        if (board[i][i] != player) diagWin1 = false;
    }
    if (diagWin1) return true;

    // Check anti-diagonal
    bool diagWin2 = true;
    for (int i = 0; i < SIZE; i++) {
        if (board[i][SIZE - 1 - i] != player) diagWin2 = false;
    }
    if (diagWin2) return true;

    return false;
}

// ---------------------------------------------------------------------
// isBoardFull - Checks whether all cells are filled (used for draw)
// ---------------------------------------------------------------------
bool isBoardFull(const char board[SIZE][SIZE]) {
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            if (board[i][j] == ' ') return false;
        }
    }
    return true;
}

// ---------------------------------------------------------------------
// getValidatedInt - Safely reads an integer from the user
// ---------------------------------------------------------------------
int getValidatedInt(const string &prompt) {
    int value;
    while (true) {
        cout << prompt;
        cin >> value;

        if (cin.fail()) {
            if (cin.eof()) {
                // No more input available (e.g. piped input ended) - exit safely
                cout << "\nNo more input detected. Exiting game.\n";
                exit(0);
            }
            cin.clear(); // reset error flags
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input. Please enter a number.\n";
            continue;
        }
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        return value;
    }
}

// ---------------------------------------------------------------------
// playGame - Runs a single full game session
// ---------------------------------------------------------------------
void playGame() {
    char board[SIZE][SIZE];
    initializeBoard(board);

    char currentPlayer = 'X';
    int totalMoves = 0;
    bool gameWon = false;

    displayBoard(board);

    while (totalMoves < SIZE * SIZE) {
        int row, col;

        cout << "Player " << currentPlayer << "'s turn.\n";
        row = getValidatedInt("Enter row (1-3): ") - 1;
        col = getValidatedInt("Enter column (1-3): ") - 1;

        if (!isValidMove(board, row, col)) {
            cout << "Invalid move! That cell is either out of range "
                 << "or already taken. Try again.\n\n";
            continue;
        }

        makeMove(board, row, col, currentPlayer);
        totalMoves++;
        displayBoard(board);

        if (checkWin(board, currentPlayer)) {
            cout << "*** Player " << currentPlayer << " wins! Congratulations! ***\n";
            gameWon = true;
            break;
        }

        // Switch turn
        currentPlayer = (currentPlayer == 'X') ? 'O' : 'X';
    }

    if (!gameWon && isBoardFull(board)) {
        cout << "*** It's a draw! Well played by both. ***\n";
    }
}
