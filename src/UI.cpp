#include "../include/UI.h"
#include <iostream>
#include <limits>

void UI::showMenu() {
    std::cout << "\n===== Nutrition Macro Tracker =====" << std::endl;
    std::cout << "1. View Profile" << std::endl;
    std::cout << "2. Log Daily Intake" << std::endl;
    std::cout << "3. View History" << std::endl;
    std::cout << "4. Manage Favorites" << std::endl;
    std::cout << "5. Settings/Goals" << std::endl;
    std::cout << "0. Exit" << std::endl;
    std::cout << "===================================" << std::endl;
    std::cout << "Choice: ";
}

int UI::getChoice() {
    int choice;
    while (!(std::cin >> choice)) {
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        std::cout << "Invalid input. Please enter a number: ";
    }
    return choice;
}

void UI::displayMessage(const std::string& msg) {
    std::cout << msg << std::endl;
}

void UI::clearScreen() {
#ifdef _WIN32
    system("cls");
#else
    system("clear");
#endif
}
