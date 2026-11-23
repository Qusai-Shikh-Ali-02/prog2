
#include "functions.h"

double fahrenheit2celsius(double fahrenheit) {
    return (fahrenheit - 32) * 5.0 / 9.0;
}

double celsius2fahrenheit(double celsius) {
    return celsius * 9.0 / 5.0 + 32;
}