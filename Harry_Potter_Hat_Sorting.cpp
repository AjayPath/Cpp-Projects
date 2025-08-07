#include <iostream> // For input and output operations

int main() {

  // Initialize house scores
  int gryffindor = 0;
  int hufflepuff = 0;
  int ravenclaw = 0;
  int slytherin = 0;

  // Variables to store user's answers to each question
  int answer1 = 0;
  int answer2 = 0;
  int answer3 = 0;
  int answer4 = 0;

  // Variables for determining the house with the highest score
  int max = 0;
  std::string house;

  // Start of the quiz
  std::cout << "The Sorting Hat Quiz!\n\n";

  // Question 1: Personality legacy
  std::cout << "Q1) When I'm dead, I want people to remember me as: \n";
  std::cout << "1) The Good\n";
  std::cout << "2) The Great\n";
  std::cout << "3) The Wise\n";
  std::cout << "4) The Bold\n\n";
  std::cout << "Your choice: ";
  std::cin >> answer1;

  // Update house points based on answer 1
  if (answer1 == 1) {
    hufflepuff += 1;
  } else if (answer1 == 2) {
    slytherin += 1;
  } else if (answer1 == 3) {
    ravenclaw += 1;
  } else if (answer1 == 4) {
    gryffindor += 1;
  } else {
    std::cout << "Invalid input\n";
  }

  // Question 2: Time of day preference
  std::cout << "\nQ2) Dawn or Dusk?\n";
  std::cout << "1) Dawn\n";
  std::cout << "2) Dusk\n\n";
  std::cout << "Your choice: ";
  std::cin >> answer2;

  // Update house points based on answer 2
  if (answer2 == 1) {
    gryffindor += 1;
    ravenclaw += 1;
  } else if (answer2 == 2) {
    hufflepuff += 1;
    slytherin += 1;
  } else {
    std::cout << "Invalid input\n";
  }

  // Question 3: Instrument preference
  std::cout << "\nQ3) Which kind of instrument most pleases your ears? \n";
  std::cout << "1) The violin\n";
  std::cout << "2) The trumpet\n";
  std::cout << "3) The piano\n";
  std::cout << "4) The drum\n\n";
  std::cout << "Your choice: ";
  std::cin >> answer3;

  // Update house points based on answer 3
  if (answer3 == 1) {
    slytherin += 1;
  } else if (answer3 == 2) {
    hufflepuff += 1;
  } else if (answer3 == 3) {
    ravenclaw += 1;
  } else if (answer3 == 4) {
    gryffindor += 1;
  } else {
    std::cout << "Invalid input\n";
  }

  // Question 4: Road preference
  std::cout << "\nQ4) Which road tempts you most? \n";
  std::cout << "1) The wide, sunny grassy lane\n";
  std::cout << "2) The narrow, dark, lantern-lit alley\n";
  std::cout << "3) The twisting, leaf-strewn path through woods\n";
  std::cout << "4) The cobbled street lined with ancient buildings\n\n";
  std::cout << "Your choice: ";
  std::cin >> answer4;

  // Update house points based on answer 4
  if (answer4 == 1) {
    hufflepuff += 1;
  } else if (answer4 == 2) {
    slytherin += 1;
  } else if (answer4 == 3) {
    gryffindor += 1;
  } else if (answer4 == 4) {
    ravenclaw += 1;
  } else {
    std::cout << "Invalid input\n";
  }

  // Determine which house has the highest score
  if (gryffindor > max) {
    max = gryffindor;
    house = "Gryffindor";
  }
  if (hufflepuff > max) {
    max = hufflepuff;
    house = "Hufflepuff";
  }
  if (ravenclaw > max) {
    max = ravenclaw;
    house = "Ravenclaw";
  }
  if (slytherin > max) {
    max = slytherin;
    house = "Slytherin";
  }

  // Output the result
  std::cout << "\nYou have been sorted into... " << house << "!\n";

  return 0;
}