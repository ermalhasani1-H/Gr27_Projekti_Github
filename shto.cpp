#include <iostream>
#include "liber.h"

void shtoLiber(vector<Liber>& librat) {
    Liber liber;

    cout << "ID e librit: ";
        if (!(cin >> liber.id)) {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "ID duhet te jete numer." << endl;
        return;
    }
    cin.ignore(1000, '\n');
    for (const Liber& l : librat) {
        if (l.id == liber.id) {
            cout << "Ekziston nje liber me kete ID." << endl;
            return;
        }
    }
    cout << "Titulli: ";
    getline(cin, liber.titulli);
    if (liber.titulli.empty()) {
        cout << "Titulli nuk mund te jete bosh." << endl;
        return;
    }
    cout << "Autori: ";
    getline(cin, liber.autori);

    liber.iHuazuar = false;
    librat.push_back(liber);

    cout << "Libri u shtua me sukses." << endl;
}