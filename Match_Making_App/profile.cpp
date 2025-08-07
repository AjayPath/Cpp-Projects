#include <iostream>
#include "profile.hpp"

// Constructor definition: initializes all member variables with given arguments
Profile::Profile(std::string new_name, int new_age, std::string new_city, std::string new_country, std::string new_pronouns) {
  name = new_name;
  age = new_age;
  city = new_city;
  country = new_country;
  pronouns = new_pronouns;
}

// Adds a new hobby string to the hobbies vector
void Profile::add_hobby(std::string new_hobby) {
  hobbies.push_back(new_hobby);
}

// Creates and returns a formatted profile string including name, age, location, pronouns, and hobbies
std::string Profile::view_profile() {
  std::string bio = "Name: " + name + "\n";
  bio += "Age: " + std::to_string(age) + "\n";
  bio += "Location: " + city + ", " + country + "\n";
  bio += "Pronouns: " + pronouns + "\n";

  // Append hobbies list, each hobby prefixed with " - "
  bio += "Hobbies:\n";
  for (const std::string& hobby : hobbies) {
    bio += " - " + hobby + "\n";
  }

  return bio;
}