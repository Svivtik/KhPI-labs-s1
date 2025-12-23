#include <iostream>
#include <limits>

int main() { 
    const int secondsInMinute = 60;
    const int minutesInHour = 60;
    const int hoursInDay = 24;
    const int daysInYear = 365;

    long long secondsInOneYear = (long long)secondsInMinute * minutesInHour * hoursInDay * daysInYear; 

    unsigned long long currentYears = 100; 
    unsigned long long totalSeconds = 0;

    const unsigned long long ULLONG_MAX_VAL = std::numeric_limits<unsigned long long>::max();

    while (true) {
        if (currentYears != 0 && secondsInOneYear > ULLONG_MAX_VAL / currentYears) {
            break;
        }

        totalSeconds = secondsInOneYear * currentYears; 

        if (currentYears > ULLONG_MAX_VAL / 10) {
            break;
        }
        currentYears *= 10;
    }

    return 0; 
}