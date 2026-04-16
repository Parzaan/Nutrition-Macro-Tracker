// UI.h

#ifndef UI_H
#define UI_H

#include <string>
#include <vector>
#include "FoodItem.h"
#include "DayLog.h"
#include "User.h"

class UI {
public:
    // Displays the main menu and returns the user's choice
    static int showMainMenu();

    // Prompts user to enter a new food item and returns it
    static FoodItem promptFoodItem();

    // Displays a progress bar for a macro
    // label: macro name, current: amount logged, target: daily goal
    static void showProgressBar(const std::string& label, double current, double target);

    // Displays today's macro totals with progress bars
    static void showProgress(const DayLog& log, const User& user);

    // Displays all favorites and returns the index chosen by user
    // Returns -1 if user cancels
    static int showFavorites(const std::vector<FoodItem>& favorites);

    // Displays a simple message to the console
    static void showMessage(const std::string& message);

    // Prompts user to create a new profile and returns it
    static User promptUserProfile();
};

#endif // UI_H