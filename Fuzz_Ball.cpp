#include <iostream> // For input and output

int main() {

  // Loop through numbers 1 to 100
  for (int i = 1; i <= 100; i++) {

    // If the number is divisible by 3, print "Fizz"
    if (i % 3 == 0) {
      std::cout << "Fizz\n";

    // If the number is divisible by 5 (but not 3), print "Buzz"
    } else if (i % 5 == 0) {
      std::cout << "Buzz\n";

    // Otherwise, print the number itself
    } else {
      std::cout << i << "\n";
    }
  }

  return 0; // End of program
}