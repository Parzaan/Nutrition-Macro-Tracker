#include "../include/Utils.h"
#include <ctime>

std::string Utils::getCurrentDate() {
    time_t now = time(0);
    struct tm tstruct;
    char buf[11];
    tstruct = *localtime(&now);
    strftime(buf, sizeof(buf), "%Y-%m-%d", &tstruct);
    return buf;
}

double Utils::calculateBMR(double weight, double height, int age, bool isMale) {
    if (isMale)
        return 88.362 + (13.397 * weight) + (4.799 * height) - (5.677 * age);
    else
        return 447.593 + (9.247 * weight) + (3.098 * height) - (4.330 * age);
}
