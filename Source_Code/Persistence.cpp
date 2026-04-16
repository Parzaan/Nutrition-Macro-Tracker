// Persistence.cpp

#include "Persistence.h"
#include <fstream>
#include <sstream>

// File path definitions
const std::string Persistence::PROFILE_FILE   = "Input_Files/profile.txt";
const std::string Persistence::LOGS_FILE      = "Input_Files/logs.txt";
const std::string Persistence::FAVORITES_FILE = "Input_Files/favorites.txt";

// ─── Profile ────────────────────────────────────────────────────────────────

// Saves user profile to profile.txt
// Format:
//   name
//   weight
//   goal
bool Persistence::saveProfile(const User& user) {
    std::ofstream file(PROFILE_FILE);
    if (!file.is_open()) return false;

    file << user.name   << "\n"
         << user.weight << "\n"
         << user.goal   << "\n";

    return true;
}

// Loads user profile from profile.txt
bool Persistence::loadProfile(User& user) {
    std::ifstream file(PROFILE_FILE);
    if (!file.is_open()) return false;

    std::string name, goal;
    double weight;

    std::getline(file, name);
    file >> weight;
    file.ignore();
    std::getline(file, goal);

    user = User(name, weight, goal);
    return true;
}

// ─── Day Log ────────────────────────────────────────────────────────────────

// Appends a DayLog to logs.txt
// Format per log:
//   DATE YYYY-MM-DD
//   name|protein|carbs|fats
//   ...
//   END
bool Persistence::saveLog(const DayLog& log) {
    std::ofstream file(LOGS_FILE, std::ios::app);
    if (!file.is_open()) return false;

    file << "DATE " << log.date << "\n";
    for (const FoodItem& item : log.entries) {
        file << item.name    << "|"
             << item.protein << "|"
             << item.carbs   << "|"
             << item.fats    << "\n";
    }
    file << "END\n";

    return true;
}

// Loads all DayLogs from logs.txt
bool Persistence::loadLogs(std::vector<DayLog>& logs) {
    std::ifstream file(LOGS_FILE);
    if (!file.is_open()) return false;

    std::string line;
    while (std::getline(file, line)) {

        // Each log block starts with "DATE YYYY-MM-DD"
        if (line.substr(0, 5) == "DATE ") {
            std::string date = line.substr(5);
            DayLog log(date);

            // Read food entries until "END"
            while (std::getline(file, line) && line != "END") {
                std::stringstream ss(line);
                std::string name, p, c, f;

                std::getline(ss, name, '|');
                std::getline(ss, p,    '|');
                std::getline(ss, c,    '|');
                std::getline(ss, f,    '|');

                log.addFood(FoodItem(name,
                    std::stod(p),
                    std::stod(c),
                    std::stod(f)));
            }
            logs.push_back(log);
        }
    }
    return true;
}

// ─── Favorites ──────────────────────────────────────────────────────────────

// Saves all favorites to favorites.txt
// Format:
//   name|protein|carbs|fats
bool Persistence::saveFavorites(const std::vector<FoodItem>& favorites) {
    std::ofstream file(FAVORITES_FILE);
    if (!file.is_open()) return false;

    for (const FoodItem& item : favorites) {
        file << item.name    << "|"
             << item.protein << "|"
             << item.carbs   << "|"
             << item.fats    << "\n";
    }
    return true;
}

// Loads all favorites from favorites.txt
bool Persistence::loadFavorites(std::vector<FoodItem>& favorites) {
    std::ifstream file(FAVORITES_FILE);
    if (!file.is_open()) return false;

    std::string line;
    while (std::getline(file, line)) {
        std::stringstream ss(line);
        std::string name, p, c, f;

        std::getline(ss, name, '|');
        std::getline(ss, p,    '|');
        std::getline(ss, c,    '|');
        std::getline(ss, f,    '|');

        if (!name.empty()) {
            favorites.push_back(FoodItem(name,
                std::stod(p),
                std::stod(c),
                std::stod(f)));
        }
    }
    return true;
}