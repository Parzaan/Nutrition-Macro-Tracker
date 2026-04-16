// include/FoodItem.h

#ifndef FOODITEM_H
#define FOODITEM_H

#include <string>

class FoodItem {
public:
    std::string name;
    double protein; // grams
    double carbs;   // grams
    double fats;    // grams

    // Constructor
    FoodItem(std::string name, double protein, double carbs, double fats);

    // Calculates calories using the 4/4/9 rule
    double calculateCalories() const;
};

#endif // FOODITEM_H