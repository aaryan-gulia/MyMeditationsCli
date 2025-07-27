#include "Meditation.h"
#include <iostream>

std::string getMeditationString() {
  std::string meditationString;
  std::cout << "getting meditation" << std::endl;
  std::cin >> meditationString;
  return meditationString;
}
void printAllMeditation() { std::cout << "printing meditations" << std::endl; }

int main() {
  Meditation meditation("example");
  while (true) {
    std::string meditationString;

    std::cout << "1. Save new meditation" << std::endl;
    std::cout << "2. View all meditations" << std::endl;

    int option;

    std::cin >> option;

    switch (option) {
    case 1: {
      getMeditationString();
      break;
    }
    case 2: {
      printAllMeditation();
      break;
    }
    default: {
      std::cout << "default" << std::endl;
    }
    }
  }
}
