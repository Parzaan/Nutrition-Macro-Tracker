// DayLog.h

#ifndef DAYLOG_H
#define DAYLOG_H

#include <vector>
#include <string>
#include "FoodItem.h"

class DayLog {
public:
    std::string date;           // format: YYYY-MM-DD
    std::vector<FoodItem> entries;

    // Constructor
    DayLog(std::string date);

    // Add a food item to today's log
    void addFood(const FoodItem& item);

    // Remove the last added food item
    void undoLast();

    // Compute total protein across all entries
    double getTotalProtein() const;

    // Compute total carbs across all entries
    double getTotalCarbs() const;

    // Compute total fats across all entries
    double getTotalFats() const;

    // Compute total calories across all entries
    double getTotalCalories() const;
};

#endif // DAYLOG_H