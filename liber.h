#pragma once
#include <string>
#include <vector>
using namespace std;

struct Liber {
    int id;
    string titulli;
    string autori;
    bool iHuazuar;
};

void shtoLiber(vector<Liber>& librat);
void shfaqLibrat(const vector<Liber>& librat);
void kerkoLiber(const vector<Liber>& librat);
void huazoLiber(vector<Liber>& librat);
void kthejeLiber(vector<Liber>& librat);
void ruajNeSkedar(const vector<Liber>& librat);
void lexoNgaSkedari(vector<Liber>& librat);
void shfaqStatistikat(const vector<Liber>& librat);