#include "../include/Persistence.h"
#include <fstream>
#include <iostream>

bool Persistence::saveProfile(const User& user, const std::string& path) {
    std::ofstream file(path);
    if (!file.is_open()) return false;
    file << user.getName() << std::endl;
    // Add logic to save other properties
    file.close();
    return true;
}

bool Persistence::loadProfile(User& user, const std::string& path) {
    std::ifstream file(path);
    if (!file.is_open()) return false;
    std::string name;
    std::getline(file, name);
    user.setName(name);
    file.close();
    return true;
}

bool Persistence::saveLog(const DayLog& log, const std::string& path) {
    // Stub
    return true;
}

bool Persistence::loadLogs(std::vector<DayLog>& logs, const std::string& path) {
    // Stub
    return true;
}

bool Persistence::saveFavorites(const std::vector<FoodItem>& favorites, const std::string& path) {
    // Stub
    return true;
}

bool Persistence::loadFavorites(std::vector<FoodItem>& favorites, const std::string& path) {
    // Stub
    return true;
}
