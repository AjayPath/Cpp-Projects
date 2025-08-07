#include <iostream>
#include <stdlib.h>
#include <ctime>

int main() {

  // Variables to keep track of which ending path is favored by user choices
  int ending1 = 0;
  int ending2 = 0;
  int ending3 = 0;

  int user = 0;    // (Unused in current code, could be removed)
  int answer = 0;  // Stores user's input for choices
  
  bool atePorridge = true;  // Tracks whether user ate the porridge or not

  // Intro story and setting the scene for choice 1
  std::cout << "Goldylocks is on a walk through the forest where she stumbles upon three paths...\n";

  // Presenting the 3 paths for the first choice
  std::cout << "1) The scenic route.\n";
  std::cout << "2) The dark and gloomy route.\n";
  std::cout << "3) The mountainy route.\n";

  std::cout << "Which path will you take?\n";
  std::cin >> answer;

  // Increment the count for the ending associated with the user's choice of path
  if (answer == 1) {
    ending1++;
  } else if (answer == 2) {
    ending2++;
  } else if (answer == 3) {
    ending3++;
  } else {
    // Handles invalid input for path choice
    std::cout << "Invalid Choice\n";
  }

  // Continue story - user encounters 3 houses
  std::cout << "After walking through the path, Goldylocks stumbles upon 3 houses...\n";

  // Present 3 house options
  std::cout << "1) The flowery house.\n";
  std::cout << "2) The decrepid house.\n";
  std::cout << "3) The stone house.\n";

  std::cout << "Which house will you enter\n";
  std::cin >> answer;

  // Increment the count for the ending associated with the user's choice of house
  if (answer == 1) {
    ending1++;
  } else if (answer == 2) {
    ending2++;
  } else if (answer == 3) {
    ending3++;
  } else {
    // Handles invalid input for house choice
    std::cout << "Invalid Choice\n";
  }

  // Story element about porridge inside the house
  std::cout << "Inside the house there is a porridge, you are incredibly hungry after your journey, will you eat it?\n";

  // Loop to ask the user up to 3 times if they want to eat the porridge
  for (int chance = 0; chance < 3; chance++) {
    std::cout << "\nDo you want to eat the porridge?\n";
    std::cout << "1) Yes\n";
    std::cout << "2) No\n";
    std::cout << "Enter your choice (1 or 2): ";
    std::cin >> answer;

    if (answer == 1) {
        // User wants to eat porridge, confirmation prompt
        std::cout << "Are you sure?\n";
        // Loop continues for up to 3 chances until user declines or times out
    } else if (answer == 2) {
        // User chose not to eat porridge, set flag and break out of loop early
        std::cout << "You chose not to eat the porridge.\n";
        atePorridge = false;
        break;  // Exit loop early since user declined
    } else {
        // Invalid input for porridge choice, prompt again
        std::cout << "Invalid choice. Please enter 1 or 2.\n";
    }

    // If user kept eating (answer=1), the loop continues until max chances or they say no
  }

  // If user ate porridge, they get a warning about the bear sneaking up behind them
  if (atePorridge) {
    std::cout << "\nYou kept eating the porridge... A bear has snuck up behind you!\n";
  }

  // Decide which ending to display based on which ending count was highest
  if (ending1 > ending2 && ending1 > ending3) {
    std::cout << "You are greeted by baby bear! He tell you he wants his porridge but hes willing to share.";
  } else if (ending2 > ending1 && ending2 > ending3) {
    std::cout << "Momma bear appears, she tells you to come in and offers to make you some new porridge since its gone cold.";
  } else if (ending3 > ending1 && ending3 > ending2) {
    std::cout << "Father bears has come home with some honey, he tells you the secret to making the porrdige taste even better.";
  } else {
    // If there is a tie or no clear winner, a default ending is given
    std::cout << "All the bears have come home, Momma bear cooks a feast for everyone to enjoy.";
  }

  return 0;  // End of program

}