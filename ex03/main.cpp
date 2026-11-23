#include <iostream>
#include <vector>
#include <cmath>
#include "funcions2.h"

using namespace std;

int main() {
    vector<double> numbers = {1.0, 2.0, 3.0, 4.0, 5.0,};

    cout << "count\t" << numbers.size() << endl;
    cout << "sum\t" << sum(numbers) << endl;
    cout << "mean\t" << mean(numbers) << endl;
    cout << "var\t" << variance(numbers) << endl;
    cout << "sd\t" << sd(numbers) << endl;
    cout << "aad\t" << aad(numbers) << endl;
    return 0;
}
