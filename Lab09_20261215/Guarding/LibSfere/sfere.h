#include <iostream>
#include <fstream>

using namespace std;

struct sfera{
    float diam;
    char col;
};

//Lettura da tastiera
void leggiSfera(sfera &s);
//Stampa su schermo
void stampaSfera(sfera &s);

//Lettura da file
void leggiSferaFile(ifstream &in, sfera &s);
//Stampa su file
void stampaSferaFile(ofstream &out, sfera &s);

