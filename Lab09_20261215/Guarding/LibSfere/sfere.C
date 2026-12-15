#include "sfere.h"


//Lettura da tastiera
void leggiSfera(sfera &s){
    cout << "Inserisci il diametro della sfera: ";
    cin >> s.diam;
    cout << "Inserisci la colonna della sfera: ";
    cin >> s.col;
}
//Stampa su schermo
void stampaSfera(sfera &s){
    cout << "Diametro: " << s.diam << endl;
    cout << "Colore: " << s.col << endl;
}

//Lettura da file
void leggiSferaFile(ifstream &in, sfera &s){
    in >> s.diam;
    in >> s.col;
}
//Stampa su file
void stampaSferaFile(ofstream &out, sfera &s){
    out << "Diametro: " << s.diam << endl;
    out << "Colore: " << s.col << endl;
}
