// DayLog.cpp

#include "DayLog.h"

// Constructor: initializes the date for this log
DayLog::DayLog(std::string date)
    : date(date) {}

// Adds a FoodItem to the entries vector
void DayLog::addFood(const FoodItem& item) {
    entries.push_back(item);
}

// Removes the last FoodItem if the vector is not empty
void DayLog::undoLast() {
    if (!entries.empty()) {
        entries.pop_back();
    }
}

// Sums protein across all entries
double DayLog::getTotalProtein() const {
    double total = 0.0;
    for (const FoodItem& item : entries) {
        total += item.protein;
    }
    return total;
}

// Sums carbs across all entries
double DayLog::getTotalCarbs() const {
    double total = 0.0;
    for (const FoodItem& item : entries) {
        total += item.carbs;
    }
    return total;
}

// Sums fats across all entries
double DayLog::getTotalFats() const {
    double total = 0.0;
    for (const FoodItem& item : entries) {
        total += item.fats;
    }
    return total;
}

// Sums calories across all entries using each item's calculateCalories()
double DayLog::getTotalCalories() const {
    double total = 0.0;
    for (const FoodItem& item : entries) {
        total += item.calculateCalories();
    }
    return total;
}