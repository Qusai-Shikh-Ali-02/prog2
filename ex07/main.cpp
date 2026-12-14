// Uebung 07 - Klassen


#include <iostream>
#include <string>
using namespace std;

class Car {
private:
    string Licensplate;
    double KiloR;
    double Capacity;
    double fuelverbracuh;
    double fuel;

public:
    Car(string lp, double cap, double cons) {
        Licensplate = lp;
        Capacity = cap;
        fuelverbracuh = cons;
        KiloR = 0;
        fuel = 0;
    }

    void show(){
        cout << "Licensplate" << Licensplate << endl;
        cout << " Capacity: " << Capacity << endl;
        cout << " fuelverbracuh: " << fuelverbracuh << endl;
        cout << " KiloR: " << KiloR << endl;
        cout << " fuel: " << fuel << endl;
    }

    void refuel(double l) {

        fuel = l + fuel;
    }

    void drive( double km) {

        KiloR = KiloR + km;
        fuel = fuel-fuelverbracuh * km /100 ;

    }
};





int main() {
    Car meinAuto("Wo-Ab 123", 50 , 6.5);
    meinAuto.refuel(40);
    meinAuto.drive(200);
    meinAuto.show();
    return 0;
}
