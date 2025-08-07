#include <iostream>
#include <vector>
#include <string>

int main() {

  // The input string to search through for vowels
  std::string input = "turpentine and turtles";

  // Vector holding all vowels to check against
  std::vector<char> vowels = {'a', 'e', 'i', 'o', 'u'};

  // Vector to store the resulting vowels found in input
  std::vector<char> result;

  // Loop through each character in the input string
  for (int i = 0; i < input.length(); i++) {

    // Check if the current character matches any vowel
    for (int j = 0; j < vowels.size(); j++) {

      // If the character is a vowel, add it to the result
      if (input[i] == vowels[j]) {
        result.push_back(input[i]);
      }

    }

    // Additional check: if the character is 'e' or 'u',
    // add it again to the result (doubling 'e' and 'u')
    if (input[i] == 'e' || input[i] == 'u') {
      result.push_back(input[i]);
    }

  }

  // Print all characters stored in the result vector
  for (int a = 0; a < result.size(); a++) {
    std::cout << result[a];
  }

  return 0;
}