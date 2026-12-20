#include <iostream>
#include "liber.h"

void shfaqLibrat(const vector<Liber>& librat) {
    if (librat.empty()) {
        cout << "Nuk ka libra ne biblioteke." << endl;
        return;
    }

    for (const Liber& l : librat) {
        cout << "ID: " << l.id
             << " | Titulli: " << l.titulli
             << " | Autori: " << l.autori
             << " | Gjendja: " << (l.iHuazuar ? "i huazuar" : "i lire")
             << endl;
    }
}

void kerkoLiber(const vector<Liber>& librat) {
    string tekst;
    cout << "Shkruaj titullin qe kerkon: ";
    cin.ignore(1000, '\n');
    getline(cin, tekst);

    bool gjetur = false;
    for (const Liber& l : librat) {
        if (l.titulli.find(tekst) != string::npos) {
            cout << "ID: " << l.id
                 << " | Titulli: " << l.titulli
                 << " | Autori: " << l.autori
                 << " | Gjendja: " << (l.iHuazuar ? "i huazuar" : "i lire")
                 << endl;
            gjetur = true;
        }
    }

    if (!gjetur) {
        cout << "Nuk u gjet asnje liber." << endl;
    }
}