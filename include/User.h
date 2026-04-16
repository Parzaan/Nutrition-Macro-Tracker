#ifndef USER_H
#define USER_H

#include <string>

class User {
private:
    std::string name;
    int age;
    double weight;
    double targetCalories;
    double targetProtein;
    double targetCarbs;
    double targetFats;

public:
    User();
    User(std::string name, int age, double weight);
    
    // Getters and Setters
    std::string getName() const;
    void setName(const std::string& name);
    
    void setTargets(double cal, double protein, double carbs, double fats);
    void displayProfile() const;
};

#endif
