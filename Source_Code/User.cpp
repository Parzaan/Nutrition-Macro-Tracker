// User.cpp

#include "User.h"

// Constructor: initializes all member variables
User::User(std::string name, double weight, std::string goal)
    : name(name), weight(weight), goal(goal) {}

// Protein target based on goal:
// lose     -> 1.8g per kg (preserve muscle during deficit)
// gain     -> 2.2g per kg (support muscle growth)
// maintain -> 2.0g per kg (default)
double User::calculateProteinTarget() const {
    if (goal == "lose")     return weight * 1.8;
    if (goal == "gain")     return weight * 2.2;
    return weight * 2.0; // maintain or unrecognized
}