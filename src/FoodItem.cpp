#include "../include/FoodItem.h"
#include <iostream>
#include <iomanip>

FoodItem::FoodItem() : name(""), calories(0.0), protein(0.0), carbs(0.0), fats(0.0) {}

FoodItem::FoodItem(std::string name, double cal, double p, double c, double f)
    : name(name), calories(cal), protein(p), carbs(c), fats(f) {}

void FoodItem::displayInfo() const {
    std::cout << std::left << std::setw(20) << name 
              << " | Cal: " << std::setw(6) << calories 
              << " | P: " << std::setw(5) << protein 
              << " | C: " << std::setw(5) << carbs 
              << " | F: " << std::setw(5) << fats << std::endl;
}
