#include <iostream>
#include "liber.h"

void shtoLiber(vector<Liber>& librat) {
    Liber liber;

    cout << "ID e librit: ";
    cin >> liber.id;
    cin.ignore(1000, '\n');

    cout << "Titulli: ";
    getline(cin, liber.titulli);

    cout << "Autori: ";
    getline(cin, liber.autori);

    liber.iHuazuar = false;
    librat.push_back(liber);

    cout << "Libri u shtua me sukses." << endl;
}