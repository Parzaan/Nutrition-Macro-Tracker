// Utils.h

#ifndef UTILS_H
#define UTILS_H

#include <string>
#include <vector>
#include "DayLog.h"

class Utils {
public:
    // Returns today's date as a string in YYYY-MM-DD format
    static std::string getTodayDate();

    // Calculates the current streak (consecutive days with logs)
    static int calculateStreak(const std::vector<DayLog>& logs);
};

#endif // UTILS_H