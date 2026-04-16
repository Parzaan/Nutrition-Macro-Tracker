#include <iostream>
#include "../include/User.h"
#include "../include/UI.h"
#include "../include/Persistence.h"

int main() {
    User currentUser("Guest", 25, 70.0);
    bool running = true;

    UI::clearScreen();
    UI::displayMessage("Welcome to your Nutrition Macro Tracker!");

    while (running) {
        UI::showMenu();
        int choice = UI::getChoice();

        switch (choice) {
            case 1:
                currentUser.displayProfile();
                break;
            case 2:
                UI::displayMessage("Daily logging feature coming soon...");
                break;
            case 3:
                UI::displayMessage("History feature coming soon...");
                break;
            case 4:
                UI::displayMessage("Favorites feature coming soon...");
                break;
            case 5:
                UI::displayMessage("Settings feature coming soon...");
                break;
            case 0:
                running = false;
                UI::displayMessage("Goodbye!");
                break;
            default:
                UI::displayMessage("Invalid choice. Try again.");
        }
    }

    return 0;
}
