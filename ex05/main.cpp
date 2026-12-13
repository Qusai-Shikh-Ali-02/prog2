#include <iostream>
#include <vector>
#include <cmath>
#include "funcions2.h"

using namespace std;

int main(int argc, char *argv[]) {
    /* //(die nummern werden hier eingegeben)vector<double> numbers = {1.0, 2.0, 3.0, 4.0, 5.0,};

    / cout << "numbers1" << endl;
    summary(numbers);

    vector<double> numbers2 = {80, 76, 70, 60, 40,};

    cout << endl;
    cout << "numbers2" << endl;
    summary(numbers2);

    cout << endl;
    cout << "Covariance " << covariance(numbers, numbers2) << endl;

    cout << endl;
    cout << "correlation" <<correlation(numbers , numbers2) << endl; */

    /* //( die nummern werden mit cin geschrieben) vector<double> numbers;
    vector<double> numbers2;
    double zahl1;
    double zahl2;

    cout << "bitte hier zahlen eingeben" << endl;
    while (cin >> zahl1 >> zahl2) {
        numbers.push_back(zahl1);
        numbers2.push_back(zahl2);
    }
    summary(numbers);
    summary(numbers2);

    if (numbers.size() == numbers2.size()) {
        cout << " correlation " << correlation(numbers, numbers2) << endl;
    }else {
        cout << "liste unterchiedlich lang" << endl;

    }*/


    // hier werden die zahlen aus ein datei gelesen !
    if (argc !=2) {

        cerr << " bitte nur ein datei name eingeben" << endl;
        return -1;
    }

    pair <vector<double>, vector<double>> daten = readData(argv[1]);

    vector <double> x = daten.first;
    vector<double> y = daten.second;

    summary (x);
    summary (y);

    if (x.size() == y.size()) {
        cout << "correlation" << correlation(x,y) << endl;
    }else {
        cerr << "listen sind unterschiedelich lang" << endl;
    }

    return 0;
}
