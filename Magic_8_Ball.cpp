#include <iostream>  // For input and output
#include <cstdlib>   // For random number generation using rand() and srand()
#include <ctime>     // For time() to seed the random number generator

int main() {

  // Seed the random number generator using current time
  // This ensures different output on each program run
  srand(time(NULL));

  // Generate a random number between 0 and 9
  int answer = std::rand() % 10;

  // Output the Magic 8-Ball prompt
  std::cout << "MAGIC 8-BALL: ";

  // Output a randomized fortune based on the generated number
  switch (answer) {
    case 0:
      std::cout << "It is certain.";
      break;
    case 1:
      std::cout << "It is decidedly so.";
      break;
    case 2:
      std::cout << "Reply hazy, try again.";
      break;
    case 3:
      std::cout << "Cannot predict now.";
      break;
    case 4:
      std::cout << "Don't count on it.";
      break;
    case 5:
      std::cout << "Yes.";
      break;
    case 6:
      std::cout << "Yes - definitely.";
      break;
    case 7:
      std::cout << "Concentrate and ask again.";
      break;
    case 8:
      std::cout << "Outlook not so good.";
      break;
    case 9:
      std::cout << "Signs point to yes.";
      break;
  }

  return 0; // End of program
}