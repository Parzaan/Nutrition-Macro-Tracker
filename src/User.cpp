#include "../include/User.h"
#include <iostream>

User::User() : name(""), age(0), weight(0.0), targetCalories(0.0), targetProtein(0.0), targetCarbs(0.0), targetFats(0.0) {}

User::User(std::string name, int age, double weight) 
    : name(name), age(age), weight(weight), targetCalories(0.0), targetProtein(0.0), targetCarbs(0.0), targetFats(0.0) {}

std::string User::getName() const { return name; }
void User::setName(const std::string& name) { this->name = name; }

void User::setTargets(double cal, double protein, double carbs, double fats) {
    targetCalories = cal;
    targetProtein = protein;
    targetCarbs = carbs;
    targetFats = fats;
}

void User::displayProfile() const {
    std::cout << "User Profile: " << name << " (" << age << " years, " << weight << " kg)" << std::endl;
    std::cout << "Target Macros - Cal: " << targetCalories << ", P: " << targetProtein << "g, C: " << targetCarbs << "g, F: " << targetFats << "g" << std::endl;
}
