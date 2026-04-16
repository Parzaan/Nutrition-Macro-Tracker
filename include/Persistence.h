#ifndef PERSISTENCE_H
#define PERSISTENCE_H

#include <string>
#include <vector>
#include "User.h"
#include "FoodItem.h"
#include "DayLog.h"

class Persistence {
public:
    static bool saveProfile(const User& user, const std::string& path);
    static bool loadProfile(User& user, const std::string& path);
    
    static bool saveLog(const DayLog& log, const std::string& path);
    static bool loadLogs(std::vector<DayLog>& logs, const std::string& path);

    static bool saveFavorites(const std::vector<FoodItem>& favorites, const std::string& path);
    static bool loadFavorites(std::vector<FoodItem>& favorites, const std::string& path);
};

#endif
