// User.h

#ifndef USER_H
#define USER_H

#include <string>

class User {
public:
    std::string name;
    double weight; // in kg
    std::string goal; // e.g., "lose", "maintain", "gain"

    // Constructor
    User(std::string name, double weight, std::string goal);

    // Calculates daily protein target based on weight and goal
    double calculateProteinTarget() const;
};

#endif // USER_H