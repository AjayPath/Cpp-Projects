#include <iostream> // Provides access to input/output functionality like std::cout

int main() {

  // Initialize the dog's age in dog years
  int dog_age = 0;

  // The first two years of a dog's life count as 21 human years total
  int early_years = 21;

  // Each year after the first two counts as 4 human years
  int later_years = (dog_age - 2) * 4;

  // Total equivalent age in human years
  int human_years = early_years + later_years;

  // Display the result to the console
  std::cout << "My name is Golden! Ruff Ruff, I am " << human_years << 
    " years old in human years.";

  return 0; // End of program
}