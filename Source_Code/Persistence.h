// Persistence.h

#ifndef PERSISTENCE_H
#define PERSISTENCE_H

#include <string>
#include <vector>
#include "User.h"
#include "FoodItem.h"
#include "DayLog.h"

class Persistence {
public:
    // File paths
    static const std::string PROFILE_FILE;
    static const std::string LOGS_FILE;
    static const std::string FAVORITES_FILE;

    // Profile
    static bool saveProfile(const User& user);
    static bool loadProfile(User& user);

    // Day log
    static bool saveLog(const DayLog& log);
    static bool loadLogs(std::vector<DayLog>& logs);

    // Favorites
    static bool saveFavorites(const std::vector<FoodItem>& favorites);
    static bool loadFavorites(std::vector<FoodItem>& favorites);
};

#endif // PERSISTENCE_H