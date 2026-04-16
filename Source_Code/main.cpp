// main.cpp

#include <iostream>
#include "User.h"
#include "FoodItem.h"
#include "DayLog.h"
#include "Persistence.h"
#include "UI.h"
#include "Utils.h"

int main() {

    // ─── Load Data ──────────────────────────────────────────────────────────

    // Load or create user profile
    User user("", 0.0, "maintain");
    if (!Persistence::loadProfile(user)) {
        UI::showMessage("No profile found. Let's create one!");
        user = UI::promptUserProfile();
        Persistence::saveProfile(user);
    }

    // Load all past logs
    std::vector<DayLog> allLogs;
    Persistence::loadLogs(allLogs);

    // Load favorites
    std::vector<FoodItem> favorites;
    Persistence::loadFavorites(favorites);

    // ─── Setup Today's Log ──────────────────────────────────────────────────

    std::string today = Utils::getTodayDate();

    // Check if a log for today already exists
    DayLog* todayLogPtr = nullptr;
    for (DayLog& log : allLogs) {
        if (log.date == today) {
            todayLogPtr = &log;
            break;
        }
    }

    // If no log exists for today, create one
    if (todayLogPtr == nullptr) {
        allLogs.push_back(DayLog(today));
        todayLogPtr = &allLogs.back();
    }

    DayLog& todayLog = *todayLogPtr;

    // ─── Streak ─────────────────────────────────────────────────────────────

    int streak = Utils::calculateStreak(allLogs);
    std::cout << "\nWelcome back, " << user.name << "!\n";
    std::cout << "Current streak: " << streak << " day(s)\n";

    // ─── Main Loop ──────────────────────────────────────────────────────────

    bool running = true;
    while (running) {
        int choice = UI::showMainMenu();

        switch (choice) {

            // Add a new food entry manually
            case 1: {
                FoodItem item = UI::promptFoodItem();
                todayLog.addFood(item);
                UI::showMessage("Food added: " + item.name);
                break;
            }

            // Add a food entry from favorites
            case 2: {
                int index = UI::showFavorites(favorites);
                if (index >= 0) {
                    todayLog.addFood(favorites[index]);
                    UI::showMessage("Added from favorites: " + favorites[index].name);
                }
                break;
            }

            // Undo last food entry
            case 3: {
                if (todayLog.entries.empty()) {
                    UI::showMessage("Nothing to undo.");
                } else {
                    std::string removed = todayLog.entries.back().name;
                    todayLog.undoLast();
                    UI::showMessage("Removed last entry: " + removed);
                }
                break;
            }

            // View today's macro progress
            case 4: {
                UI::showProgress(todayLog, user);
                break;
            }

            // Add a food item to favorites
            case 5: {
                FoodItem item = UI::promptFoodItem();
                favorites.push_back(item);
                Persistence::saveFavorites(favorites);
                UI::showMessage("Added to favorites: " + item.name);
                break;
            }

            // Save all data and exit
            case 6: {
                Persistence::saveProfile(user);
                Persistence::saveLog(todayLog);
                Persistence::saveFavorites(favorites);
                UI::showMessage("Data saved. Goodbye, " + user.name + "!");
                running = false;
                break;
            }

            default: {
                UI::showMessage("Invalid choice. Please try again.");
                break;
            }
        }
    }

    return 0;
}