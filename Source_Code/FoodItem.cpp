// FoodItem.cpp

#include "FoodItem.h"

// Constructor: initializes all member variables
FoodItem::FoodItem(std::string name, double protein, double carbs, double fats)
    : name(name), protein(protein), carbs(carbs), fats(fats) {}

// Calories = (protein * 4) + (carbs * 4) + (fats * 9)
double FoodItem::calculateCalories() const {
    return (protein * 4.0) + (carbs * 4.0) + (fats * 9.0);
}