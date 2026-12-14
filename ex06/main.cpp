// Uebung 06 - pair und map
# include <iostream>
#include <fstream>
#include <map>
#include <string>

using namespace std;

int main(int argc, char *argv[]) {
    if (argc != 2) {
        cerr << " fehler bitte eine dateinamen angeben " << endl;
        return 1;
    }

    ifstream datei(argv[1]);
    if(!datei) {
        cerr << "fehler : datei :" << argv[1] << "konnte nicht geoffnet werden"<< endl;
        return 1;
    }

    map<string,double> summe;
    map<string,int> anzahl ;

    string kategorie;
    double wert;

    while (datei >> kategorie >> wert) {
        summe[kategorie] += wert;
        anzahl[kategorie] += 1;
    }
        for (auto eintrag : summe) {
            string k = eintrag.first;
            double s = eintrag.second;
            double mittelwiert = s / anzahl[k];

            cout << k << " " << mittelwiert << " " << anzahl[k] << endl;
        }
    return 0;
    }
