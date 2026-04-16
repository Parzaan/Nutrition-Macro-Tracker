#ifndef FOODITEM_H
#define FOODITEM_H

#include <string>

class FoodItem {
private:
    std::string name;
    double calories;
    double protein;
    double carbs;
    double fats;

public:
    FoodItem();
    FoodItem(std::string name, double cal, double p, double c, double f);

    void displayInfo() const;
    std::string getName() const { return name; }
    double getCalories() const { return calories; }
    double getProtein() const { return protein; }
    double getCarbs() const { return carbs; }
    double getFats() const { return fats; }
};

#endif
