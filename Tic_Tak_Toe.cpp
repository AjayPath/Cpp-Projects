#include <iostream>
#include <vector>

// Board positions represented as characters '1' through '9'
std::vector<char> board = {'1','2','3','4','5','6','7','8','9'};

// Current player, starts with 'X'
char player = 'X';

// Print the welcome message and instructions
void introduction() {
    std::cout << "Welcome to Tic-Tac-Toe!\n";
    std::cout << "Player 1: X\nPlayer 2: O\n";
    std::cout << "Enter the number corresponding to the board position:\n";
}

// Draw the current state of the board to the console
void draw() {
    std::cout << "     |     |     \n";
    std::cout << "  " << board[0] << "  |  " << board[1] << "  |  " << board[2] << "\n";
    std::cout << "_____|_____|_____\n";
    std::cout << "     |     |     \n";
    std::cout << "  " << board[3] << "  |  " << board[4] << "  |  " << board[5] << "\n";
    std::cout << "_____|_____|_____\n";
    std::cout << "     |     |     \n";
    std::cout << "  " << board[6] << "  |  " << board[7] << "  |  " << board[8] << "\n";
    std::cout << "     |     |     \n\n";
}

// Ask the current player for their move and update the board
void set_position() {
    int position;
    std::cout << "Player " << player << ", enter your move (1-9): ";
    while (true) {
        std::cin >> position;

        // Validate input: must be a number 1-9 and the spot must not already be taken
        if (std::cin.fail() || position < 1 || position > 9 || board[position - 1] == 'X' || board[position - 1] == 'O') {
            std::cin.clear();                   // Clear error flag
            std::cin.ignore(1000, '\n');       // Ignore invalid input
            std::cout << "Invalid move. Try again: ";
        } else {
            break; // Valid move entered
        }
    }
    board[position - 1] = player; // Place the player's mark on the board
}

// Check if the current player has won the game
bool is_winner() {
    // All possible winning combinations (3 in a row)
    const int winCombos[8][3] = {
        {0,1,2}, {3,4,5}, {6,7,8}, // rows
        {0,3,6}, {1,4,7}, {2,5,8}, // columns
        {0,4,8}, {2,4,6}           // diagonals
    };
    // Check each winning combination
    for (auto& combo : winCombos) {
        if (board[combo[0]] == player &&
            board[combo[1]] == player &&
            board[combo[2]] == player) {
            return true; // Current player has three in a row
        }
    }
    return false; // No winning combo found
}

// Check if the board is full (no empty positions left)
bool filled_up() {
    for (char c : board) {
        if (c != 'X' && c != 'O') return false; // Found empty spot
    }
    return true; // Board is full
}

// Switch current player between 'X' and 'O'
void change_player() {
    player = (player == 'X') ? 'O' : 'X';
}

// Display the game result message
void end_game(bool win) {
    if (win) {
        std::cout << "Player " << player << " wins!\n";
    } else {
        std::cout << "It's a tie!\n";
    }
}

int main() {
    introduction(); // Show welcome and instructions
    draw();         // Draw initial board

    while (true) {
        set_position(); // Get and set player move
        draw();         // Show updated board

        if (is_winner()) {
            end_game(true); // Announce winner
            break;         // End game loop
        } else if (filled_up()) {
            end_game(false); // Announce tie
            break;           // End game loop
        }

        change_player(); // Switch turns
    }

    return 0;
}