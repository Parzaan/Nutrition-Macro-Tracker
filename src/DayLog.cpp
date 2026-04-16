#include "../include/DayLog.h"
#include <iostream>

DayLog::DayLog(std::string date) : date(date) {}

void DayLog::addFood(const FoodItem& item) {
    consumedItems.push_back(item);
}

void DayLog::displaySummary() const {
    double totalCal = 0, totalP = 0, totalC = 0, totalF = 0;
    std::cout << "--- Nutrition Log for " << date << " ---" << std::endl;
    for (const auto& item : consumedItems) {
        item.displayInfo();
        totalCal += item.getCalories();
        totalP += item.getProtein();
        totalC += item.getCarbs();
        totalF += item.getFats();
    }
    std::cout << "------------------------------------------" << std::endl;
    std::cout << "Totals - Cal: " << totalCal << ", P: " << totalP << "g, C: " << totalC << "g, F: " << totalF << "g" << std::endl;
}
