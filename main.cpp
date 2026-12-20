#include <iostream>
#include "liber.h"
using namespace std;

int main() {
    vector<Liber> librat;
    lexoNgaSkedari(librat);

    int zgjedhja;
    do {
               cout << "\n1. Shto liber\n2. Shfaq librat\n3. Kerko liber\n"
             << "4. Huazo liber\n5. Ktheje liber\n6. Statistika\n0. Dil\n> ";
        cin >> zgjedhja;
        switch (zgjedhja) {
            case 1: shtoLiber(librat); break;
            case 2: shfaqLibrat(librat); break;
            case 3: kerkoLiber(librat); break;
            case 4: huazoLiber(librat); break;
            case 5: kthejeLiber(librat); break;
            case 6: shfaqStatistikat(librat); break;
        }
    } while (zgjedhja != 0);

    ruajNeSkedar(librat);
    return 0;
}