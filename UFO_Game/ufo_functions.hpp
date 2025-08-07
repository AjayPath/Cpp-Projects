#include <vector>

// Displays the current state of misses (e.g., parts of the UFO or person captured)
void display_misses(int misses);

// Displays a greeting and game instructions to the player
void greet();

// Shows the current status: letters guessed so far and incorrect guesses made
void display_status(std::vector<char> incorrect, std::string answer);

// Displays the end-of-game message based on whether the player guessed correctly or lost
void end_game(std::string answer, std::string codeword);