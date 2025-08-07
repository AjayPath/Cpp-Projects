#include <iostream>
#include "ufo_functions.hpp"  // Custom header for game helper functions

int main() {

  // Display welcome message and game instructions
  greet();

  // The word the player needs to guess
  std::string codeword = "codecademy";

  // Initialize the answer string with underscores (same length as codeword)
  std::string answer = "__________";

  int misses = 0;               // Count of incorrect guesses
  std::vector<char> incorrect; // Vector to store incorrect guesses
  bool guess = false;           // Flag to track if current guess is correct
  char letter;                  // Variable to hold player's guessed letter

  // Main game loop continues until player guesses the word or misses reach 7
  while (answer != codeword && misses < 7) {
    
    // Display number of misses (e.g., parts of the UFO or person)
    display_misses(misses);

    // Display incorrect guesses and current state of the answer word
    display_status(incorrect, answer);

    // Prompt player to enter a guess
    std::cout << "\n\nPlease enter your guess: ";
    std::cin >> letter;

    // Check each character in the codeword against the guessed letter
    for (int i = 0; i < codeword.length(); i++) {

      if (letter == codeword[i]) {
        // If the guessed letter is in the codeword, update the answer string
        answer[i] = letter;
        guess = true;  // Mark guess as correct
      }

    }

    // Respond to the player based on whether the guess was correct
    if (guess) {
      std::cout << "\nCorrect!\n";
    } else {
      std::cout << "\nIncorrect! The tractor beam pulls the person in further.\n";
      incorrect.push_back(letter);  // Record the incorrect guess
      misses++;                     // Increment miss count
    }

    guess = false;  // Reset guess flag for next round
  }

  // Once the loop ends, show final message based on win or lose
  end_game(answer, codeword);

}