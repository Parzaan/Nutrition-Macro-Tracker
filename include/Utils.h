#ifndef UTILS_H
#define UTILS_H

#include <string>

class Utils {
public:
    static std::string getCurrentDate();
    static double calculateBMR(double weight, double height, int age, bool isMale);
};

#endif
