#include "funcions2.h"
#include <cmath>
using namespace std;

double sum(const vector<double> &v) {
    double s = 0;

    for (double x: v) {
        s = s + x; // ( s+=x)
    }
    return s;
}


double mean(const vector<double> &v) {
    double m = sum(v) / v.size();

    return m;
}

double variance(const vector<double> &v) {
    double a = 0;
    for (double x: v) {
        a = a + (x - mean(v)) * (x - mean(v));
    }
    return a / v.size();
}

double sd(const vector<double> &v) {
    double w = sqrt(variance(v));
    return w;
}


double aad(const vector<double> &v) {
    double s = 0;
    for (double x: v) {
        s = s + abs(x - mean(v));
    }
    return s / v.size();
}
