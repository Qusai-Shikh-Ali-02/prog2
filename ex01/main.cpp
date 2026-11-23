#include <iostream>


double pericptionreactiondistace(double velocity) {
    return velocity / 10 * 3;
}

double brakingdistance(double speed) {
    return (speed / 10) * (speed / 10);
}

int main() {
    std::cout << "kmh \t R (m) \t B(m) \t A(m)" << std::endl;
    for (int i = 0; i <= 250; i += 10) {
        double perc = pericptionreactiondistace(i);
        double blc = brakingdistance(i);
        double total = perc + blc;
        std::cout << i << "\t" << perc << "\t" << blc << "\t" << total << ::std::endl;
    }

    return 0;
}
