#ifndef UI_H
#define UI_H

#include "User.h"
#include <vector>
#include "FoodItem.h"

class UI {
public:
    static void showMenu();
    static int getChoice();
    static void displayMessage(const std::string& msg);
    static void clearScreen();
};

#endif
