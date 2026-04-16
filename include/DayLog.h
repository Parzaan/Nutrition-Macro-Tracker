#ifndef DAYLOG_H
#define DAYLOG_H

#include <vector>
#include <string>
#include "FoodItem.h"

class DayLog {
private:
    std::string date;
    std::vector<FoodItem> consumedItems;

public:
    DayLog(std::string date);
    void addFood(const FoodItem& item);
    void displaySummary() const;
    std::string getDate() const { return date; }
};

#endif
