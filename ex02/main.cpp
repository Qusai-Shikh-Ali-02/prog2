#include <iostream>
#include "functions.h"
int main() {
    std::cout << "°F\t °C\t\t F" << std::endl;

    for (int i = 25; i <= 86; i++) {
        double c = fahrenheit2celsius(i);
        double f = celsius2fahrenheit(c);

        std::cout << i << "\t" << c << "\t \t " << f <<  std::endl;
    }


    return 0;
}
