// Utils.cpp

#include "Utils.h"
#include <ctime>
#include <sstream>
#include <iomanip>
#include <algorithm>

// Returns today's date as a string in YYYY-MM-DD format
std::string Utils::getTodayDate() {
    std::time_t t = std::time(nullptr);
    std::tm* now  = std::localtime(&t);

    std::ostringstream oss;
    oss << std::put_time(now, "%Y-%m-%d");
    return oss.str();
}

// Calculates streak by checking how many consecutive past days have logs
// Works backwards from today
int Utils::calculateStreak(const std::vector<DayLog>& logs) {
    if (logs.empty()) return 0;

    // Collect all logged dates into a vector
    std::vector<std::string> dates;
    for (const DayLog& log : logs) {
        dates.push_back(log.date);
    }

    // Sort dates in ascending order
    std::sort(dates.begin(), dates.end());

    // Remove duplicate dates
    dates.erase(std::unique(dates.begin(), dates.end()), dates.end());

    // Start from today and count backwards
    std::string today = getTodayDate();
    int streak = 0;

    // Convert a YYYY-MM-DD string to std::tm for date arithmetic
    auto toTm = [](const std::string& dateStr) -> std::tm {
        std::tm tm = {};
        std::istringstream ss(dateStr);
        ss >> std::get_time(&tm, "%Y-%m-%d");
        return tm;
    };

    // Convert std::tm to time_t for easy day subtraction
    auto toTimeT = [](std::tm tm) -> std::time_t {
        return std::mktime(&tm);
    };

    std::time_t current = toTimeT(toTm(today));
    const int SECONDS_IN_DAY = 86400;

    // Walk backwards from today, checking if each day exists in dates
    for (int i = (int)dates.size() - 1; i >= 0; i--) {
        std::time_t logDate = toTimeT(toTm(dates[i]));
        double diff = std::difftime(current, logDate);

        if (diff == 0 || diff == SECONDS_IN_DAY) {
            streak++;
            current = logDate; // move back one day
        } else {
            break; // streak broken
        }
    }

    return streak;
}