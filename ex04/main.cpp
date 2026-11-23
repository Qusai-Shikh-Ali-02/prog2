#include <iostream>
#include <vector>
#include <cmath>
#include "funcions2.h"

using namespace std;

int main() {
    vector<double> numbers = {1.0, 2.0, 3.0, 4.0, 5.0,};

    cout << "numbers1" << endl;
    summary(numbers);

    vector<double> numbers2 = {80, 76, 70, 60, 40,};

    cout << endl;
    cout << "numbers2" << endl;
    summary(numbers2);

    cout << endl;
    cout << "Covariance " << covariance(numbers, numbers2) << endl;

    cout << endl;
    cout << "correlation" <<correlation(numbers , numbers2) << endl;


    return 0;
}
