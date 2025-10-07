#include <iostream>
#include <string>

int main() {
    int choice;
    std::string playerName;

    std::cout << "Welcome to the Text Adventure!\n";
    std::cout << "Enter your name: ";
    std::getline(std::cin, playerName);

    std::cout << "\nHello, " << playerName << "! You find yourself in a dark forest.\n";
    std::cout << "You see two paths ahead.\n";
    std::cout << "1. Take the left path\n";
    std::cout << "2. Take the right path\n";
    std::cout << "Enter your choice (1 or 2): ";
    std::cin >> choice;

    if (choice == 1) {
        std::cout << "\nYou chose the left path. You find a hidden treasure chest!\n";
        std::cout << "Congratulations, you win!\n";
    } else if (choice == 2) {
        std::cout << "\nYou chose the right path. A wild bear appears!\n";
        std::cout << "1. Try to fight the bear\n";
        std::cout << "2. Run away\n";
        std::cout << "Enter your choice (1 or 2): ";
        std::cin >> choice;

        if (choice == 1) {
            std::cout << "\nYou bravely fight the bear... but it was too strong. Game Over.\n";
        } else if (choice == 2) {
            std::cout << "\nYou run away safely and find your way home. You survive!\n";
        } else {
            std::cout << "\nInvalid choice. The bear catches you. Game Over.\n";
        }
    } else {
        std::cout << "\nInvalid choice. You get lost in the forest. Game Over.\n";
    }

    return 0;
}