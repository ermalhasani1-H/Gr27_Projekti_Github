#include <iostream>
#include "liber.h"

void shfaqStatistikat(const vector<Liber>& librat) {
    int total = librat.size();
    if (total == 0) {
        cout << "Nuk ka libra ne biblioteke." << endl;
        return;
    }

    int tehuazuar = 0;
    for (const Liber& l : librat) {
        if (l.iHuazuar) {
            tehuazuar++;
        }
    }

    int telire = total - tehuazuar;
    double perqindja = 100.0 * tehuazuar / total;

    cout << "Libra gjithsej: " << total << endl;
    cout << "Te huazuar: " << tehuazuar << endl;
    cout << "Te lire: " << telire << endl;
    cout << "Perqindja e te huazuarve: " << perqindja << "%" << endl;
}