#include <iostream>
#include "libMyArraySfera.h"

using namespace std;

int main(){

    myArraySfera sfere;
    int contaB=0, contaG=0, contaR=0;
    int pos = 0;

    int errCode = 0;
    
    errCode = caricaFile(sfere, "sfere.dat");
    
    if(errCode != 0){
        cout << endl << "Errore nel caricamento del file!" << endl;
    }
    else{
        cout << endl << "Caricamento file riuscito!" << endl;
        print(sfere);
    } 

    // cout << endl << "Ordinamento sfere per diametro crescente..." << endl;
    // selSortDiam(sfere.raw, 0, sfere.used - 1);

    // print(sfere);

     cout << endl << "Ordinamento sfere per colore crescente..." << endl;
     selSortCol(sfere.raw, 0, sfere.used - 1);

     print(sfere);

     //Qui adesso l'idea. Nell'array ordinato per colore, prima ci sono tutti i 'b', poi tutti i 'g', poi tutti i 'r'. 

     pos = 0;
     while (sfere.raw[pos].col == 'b' && pos < sfere.used){
         contaB++;
         pos++;
     }

     while (sfere.raw[pos].col == 'g' && pos < sfere.used){
         contaG++;
         pos++;
     }

     while (sfere.raw[pos].col == 'r' && pos < sfere.used){
         contaR++;
         pos++;
     }
     cout << endl << "Numero sfere blu: " << contaB << endl;
     cout << endl << "Numero sfere verdi: " << contaG << endl;
     cout << endl << "Numero sfere rosse: " << contaR << endl;

     //Adesso possiamo procedere con ordinamento per diametro crescente, ma solo all'interno dei blocchi di colore.
     
     selSortDiam(sfere.raw, 0, contaB - 1);
     selSortDiam(sfere.raw, contaB, contaB + contaG - 1);
     selSortDiam(sfere.raw, contaB + contaG, contaB + contaG + contaR - 1);

     print(sfere);
    return 0;
}
