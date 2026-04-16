// UI.cpp

#include "UI.h"
#include <iostream>
#include <iomanip>
#include <limits>

// ─── Main Menu ──────────────────────────────────────────────────────────────

int UI::showMainMenu() {
    std::cout << "\n=============================\n";
    std::cout << "   Nutrition Macro Tracker   \n";
    std::cout << "=============================\n";
    std::cout << "1. Add Food Entry\n";
    std::cout << "2. Add from Favorites\n";
    std::cout << "3. Undo Last Entry\n";
    std::cout << "4. View Today's Progress\n";
    std::cout << "5. Add to Favorites\n";
    std::cout << "6. Save & Exit\n";
    std::cout << "=============================\n";
    std::cout << "Enter choice: ";

    int choice;
    std::cin >> choice;

    // Clear invalid input
    if (std::cin.fail()) {
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        return -1;
    }

    std::cin.ignore();
    return choice;
}

// ─── Food Item Prompt ───────────────────────────────────────────────────────

FoodItem UI::promptFoodItem() {
    std::string name;
    double protein, carbs, fats;

    std::cout << "\nEnter food name: ";
    std::getline(std::cin, name);

    std::cout << "Enter protein (g): ";
    std::cin >> protein;

    std::cout << "Enter carbs (g): ";
    std::cin >> carbs;

    std::cout << "Enter fats (g): ";
    std::cin >> fats;

    std::cin.ignore();
    return FoodItem(name, protein, carbs, fats);
}

// ─── Progress Bar ───────────────────────────────────────────────────────────

// Displays a text-based progress bar
// Example: [Protein ] [=========>    ] 45/80g
void UI::showProgressBar(const std::string& label, double current, double target) {
    const int BAR_WIDTH = 20;
    double ratio = (target > 0) ? (current / target) : 0.0;
    if (ratio > 1.0) ratio = 1.0;

    int filled = static_cast<int>(ratio * BAR_WIDTH);

    std::cout << std::left << std::setw(10) << label << " [";
    for (int i = 0; i < BAR_WIDTH; i++) {
        if (i < filled)           std::cout << "=";
        else if (i == filled)     std::cout << ">";
        else                      std::cout << " ";
    }
    std::cout << "] "
              << std::fixed << std::setprecision(1)
              << current << "/" << target << "g\n";
}

// ─── Progress View ──────────────────────────────────────────────────────────

void UI::showProgress(const DayLog& log, const User& user) {
    double proteinTarget = user.calculateProteinTarget();

    // Simple macro targets based on a 2000 kcal diet
    double carbsTarget  = 250.0;
    double fatsTarget   = 55.0;
    double calTarget    = 2000.0;

    std::cout << "\n===== Today's Progress (" << log.date << ") =====\n";
    showProgressBar("Protein",  log.getTotalProtein(),  proteinTarget);
    showProgressBar("Carbs",    log.getTotalCarbs(),    carbsTarget);
    showProgressBar("Fats",     log.getTotalFats(),     fatsTarget);
    showProgressBar("Calories", log.getTotalCalories(), calTarget);
    std::cout << "==========================================\n";
}

// ─── Favorites Menu ─────────────────────────────────────────────────────────

int UI::showFavorites(const std::vector<FoodItem>& favorites) {
    if (favorites.empty()) {
        std::cout << "\nNo favorites saved yet.\n";
        return -1;
    }

    std::cout << "\n===== Favorites =====\n";
    for (int i = 0; i < (int)favorites.size(); i++) {
        std::cout << i + 1 << ". " << favorites[i].name
                  << " | P: "  << favorites[i].protein
                  << "g | C: " << favorites[i].carbs
                  << "g | F: " << favorites[i].fats
                  << "g | "    << favorites[i].calculateCalories() << " kcal\n";
    }
    std::cout << "0. Cancel\n";
    std::cout << "Choose: ";

    int choice;
    std::cin >> choice;
    std::cin.ignore();

    if (choice < 1 || choice > (int)favorites.size()) return -1;
    return choice - 1; // return zero-based index
}

// ─── Message ────────────────────────────────────────────────────────────────

void UI::showMessage(const std::string& message) {
    std::cout << "\n" << message << "\n";
}

// ─── User Profile Prompt ────────────────────────────────────────────────────

User UI::promptUserProfile() {
    std::string name, goal;
    double weight;

    std::cout << "\n===== Create Profile =====\n";
    std::cout << "Enter your name: ";
    std::getline(std::cin, name);

    std::cout << "Enter your weight (kg): ";
    std::cin >> weight;
    std::cin.ignore();

    std::cout << "Enter your goal (lose / maintain / gain): ";
    std::getline(std::cin, goal);

    return User(name, weight, goal);
}