#include <iostream>
#include <limits>
#include "liber.h"

using namespace std;

void huazoLiber(vector<Liber>& librat) {
    int id;
    bool uGjet = false;

    cout <<"\n--- HUAZO LIBER ---\n";
    cout << "Shkruani ID e librit: ";
    cin >> id;
    for(int i = 0; i < librat.size(); i++){
        if(librat[i].id == id) {
            uGjet = true;

            if(librat[i].iHuazuar){
                cout << "Ky liber eshte i huazuar.\n";
            }else{
                librat[i].iHuazuar = true;
                cout << "Libri u huazua me sukses.\n";
            }
            break;
        }
    }
    if(!uGjet){
        cout << "Libri nuk u gjet.\n";
    }
}

void kthejeLiber(vector<Liber>& librat) {
    int id;
    bool uGjet = false;

    cout << "\n--- KTHE LIBER ---\n";
    cout << "Shkruani ID e librit: ";
    cin >> id;

    for (int i = 0; i < librat.size(); i++){
        if(librat[i].id == id){
             uGjet = true;
        if(!librat[i].iHuazuar){
                cout << "Ky liber nuk eshte i huazuar.\n";
            }else{
                librat[i].iHuazuar = false;
                cout << "Libri u kthye me sukses.\n";
            }
            break;
        }
    }
   if (!uGjet){
       cout << "Libri nuk  u gjet.\n";
   }
}
//TODO: Leonita
