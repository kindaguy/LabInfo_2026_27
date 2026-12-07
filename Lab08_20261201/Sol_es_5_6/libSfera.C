#include "libSfera.h"

void setSfera(sfera &s, float d, char c){
    s.diam = d;
    s.col = c;
}

void printSfera(sfera s){
    cout << "Diametro: " << s.diam << ", Colore: " << s.col << endl;
}
