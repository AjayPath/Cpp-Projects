#include <iostream> // Enables input and output operations

int main() {

  // Declare variables for input currencies and conversion result
  double pesos;
  double reais;
  double soles;
  double dollars;

  // Exchange rates from local currency to USD
  double PesosToUSD = 0.054;
  double ReaisToUSD = 0.18;
  double SolesToUSD = 0.28;

  // Prompt the user to enter the amount of each currency
  std::cout << "Enter the number of Pesos: ";
  std::cin >> pesos;

  std::cout << "Enter the number of Reais: ";
  std::cin >> reais;

  std::cout << "Enter the number of Soles: ";
  std::cin >> soles;

  // Convert all currencies to US dollars
  dollars = (PesosToUSD * pesos) + (ReaisToUSD * reais) + (SolesToUSD * soles);

  // Output the total amount in USD
  std::cout << "US Dollars = $" << dollars;

  return 0; // End of program
}