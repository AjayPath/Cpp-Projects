#include <iostream>
#include "profile.hpp"  // Include the Profile class declaration

int main() {
  // Create a Profile object for Sam with name, age, city, country, and pronouns
  Profile sam("Sam Drakkila", 30, "New York", "USA", "he/him");

  // Add hobbies to Sam's profile using the add_hobby method
  sam.add_hobby("listening to audiobooks and podcasts");
  sam.add_hobby("playing rec sports like bowling and kickball");
  sam.add_hobby("writing a speculative fiction novel");
  sam.add_hobby("reading advice columns");

  // Print Sam's full profile details by calling view_profile()
  std::cout << sam.view_profile();
}