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
    for (int i = 0; i < librat.size(); i++) {
        skedari << librat[i].id << "|"
            << librat[i].titulli << "|"
            << librat[i].autori << "|"
            << librat[i].iHuazuar << endl;
    }
    skedari.close();
}

void lexoNgaSkedari(vector<Liber>& librat) {
    ifstream skedari("librat.txt");

    if(!skedari){
        return;
    }
    librat.clear();
    Liber libri;
    string rreshti;

    while (getline(skedari, rreshti)) {
        stringstream ss(rreshti);
        string id, titulli, autori, huazuar;

        getline(ss, id, '|');
        getline(ss, titulli, '|');
        getline(ss, autori, '|');
        getline(ss, huazuar);

        try {
            libri.id= stoi(id);
            libri.titulli = titulli;
            libri.autori = autori;
            libri.iHuazuar = (stoi(huazuar) == 1);

            if (libri.id > 0 && !titulli.empty() && !autori.empty()) {
                librat.push_back(libri);
            }
        }
        catch (...) {
            continue;
        }
    }

    skedari.close();
}
    

//DONE; Enisa 
