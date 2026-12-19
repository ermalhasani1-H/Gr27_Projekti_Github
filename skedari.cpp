#include <iostream>
#include <fstream>
#include <sstream>
#include "liber.h"

using namespace std;

void ruajNeSkedar(const vector<Liber>& librat) {
    ofstream skedari("librat.txt");

    if (!skedari) {
        cout << "Gabim gjate hapjes se skedarit. \n";
        return;
}
    for (int i = 0; i < librat.siye(); i++) {
        skedari << librat[i].id << "|"
            << librat[i].titulli << "|"
            << librat[i].autori << "|"
            << librat[i].iHuazuar << endl;
    }
    skedari.close();
}

void lexoNgaSkedari(vector<Liber>& librat) {
}
//TODO: Enisa
