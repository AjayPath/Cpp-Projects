#include <iostream> // Enables input and output operations
#include <cmath>    // Provides access to math functions like std::sqrt

int main() {
  
  // Declare variables for the coefficients of a quadratic equation: ax^2 + bx + c = 0
  double a;
  double b;
  double c;
  
  // Prompt the user to enter values for a, b, and c
  std::cout << "Enter a: ";
  std::cin >> a;
  std::cout << "Enter b: ";
  std::cin >> b;
  std::cout << "Enter c: ";
  std::cin >> c;

  // Declare variables to store the two roots
  double root1;
  double root2;

  // Use the quadratic formula to compute the roots
  root1 = (-b + std::sqrt((b*b) - 4*a*c)) / (2*a);
  root2 = (-b - std::sqrt((b*b) - 4*a*c)) / (2*a);

  // Output the roots to the console
  std::cout << "Root 1: " << root1 << "\n";
  std::cout << "Root 2: " << root2 << "\n";

  return 0; // End of program
}