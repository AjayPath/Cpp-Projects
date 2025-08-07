#define PROFILE_HPP

#include <string>
#include <vector>

class Profile {
  private:
    std::string name;            // Person's name
    int age;                     // Person's age
    std::string city;            // City where the person lives
    std::string country;         // Country where the person lives
    std::string pronouns;        // Preferred pronouns (default "they/them")
    std::vector<std::string> hobbies;  // List of hobbies

  public:
    // Constructor to initialize all profile fields
    // Pronouns have a default value of "they/them" if not provided
    Profile(std::string new_name, int new_age, std::string new_city, std::string new_country, std::string new_pronouns = "they/them");

    // Adds a new hobby to the hobbies vector
    void add_hobby(std::string new_hobby);

    // Returns a formatted string representing the full profile information
    std::string view_profile();
};
