
#include "funcions2.h"
#include <cmath>
#include <iostream>
#include <fstream>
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

void summary(const std::vector<double> &v) {
    cout << "Count    " << v.size() << endl;
    cout << "Sum      " << sum(v) << endl;
    cout << "Mean     " << mean(v) << endl;
    cout << "Variance " << variance(v) << endl;
    cout << "StdDev   " << sd(v) << endl;
    cout << "AAD      " << aad(v) << endl;

}

double covariance(const std::vector<double> &x, const std::vector<double> &y) {
    double mx = mean(x);
    double my = mean(y);
    double s = 0;

    for (int i = 0; i < x.size(); i++) {

        s = s + (x[i] - mx) * (y[i] - my);

    }

    return s / x.size();
}

    double correlation(const std::vector<double> &x, const std::vector<double> &y) {

        return covariance(x, y) / (sd(x) * sd(y));


    }

pair<vector<double>, vector<double>> readData(const char *fileName) {
    vector<double> x;
    vector<double> y;
    double a, b;

    ifstream datei(fileName);

    while (datei >> a >> b) {
        x.push_back(a);
        y.push_back(b);
    }

    return {x, y};
}