// Rock Paper Scissors Code Simulator

#include <iostream>  // For input and output
#include <cstdlib>   // For rand(), srand()
#include <ctime>     // For time() to seed random number generator

int main() {

  // Initialize random seed based on current time
  srand(time(NULL));

  // Generate computer's choice: 1 = Rock, 2 = Paper, 3 = Scissors
  int computer = rand() % 3 + 1;

  // Variable to store user's choice
  int user = 0;

  // Game prompt for the user
  std::cout << "ROCK PAPER SCISSORS!\n\n";
  std::cout << "1) ROCK\n";
  std::cout << "2) PAPER\n";
  std::cout << "3) SCISSORS\n\n";
  std::cout << "SHOOT!\n\n";
  std::cout << "What do you choose: ";
  std::cin >> user;

  // Determine and display the result based on user and computer choices
  if (computer == 1 && user == 2) {
    std::cout << "I chose rock, you win!";
  } else if (computer == 1 && user == 3) {
    std::cout << "I chose rock, you lose!";
  } else if (computer == 1 && user == 1) {
    std::cout << "We both chose rock, it's a tie!";
  } else if (computer == 2 && user == 1) {
    std::cout << "I chose paper, you lose!";
  } else if (computer == 2 && user == 2) {
    std::cout << "We both chose paper, it's a tie!";
  } else if (computer == 2 && user == 3) {
    std::cout << "I chose paper, you win!";
  } else if (computer == 3 && user == 1) {
    std::cout << "I chose scissors, you win!";
  } else if (computer == 3 && user == 2) {
    std::cout << "I chose scissors, I win!";
  } else if (computer == 3 && user == 3) {
    std::cout << "We both chose scissors, it's a tie!";
  } else {
    std::cout << "Invalid response.";
  }

  return 0; // End of program
}