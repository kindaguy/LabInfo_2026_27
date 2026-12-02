#include <iostream>
#include "caricaDatiIntFile.h"

using namespace std;

int main(){
    int n;
    int *arrayDati;

    arrayDati = caricaDatiIntFile("votiZoppi.dat", n);
    if(arrayDati == NULL){
        cout << endl << "Errore nel caricamento dei dati dal file." << endl;
        return 1;   
    }
    cout << endl << "Dati caricati dal file:" << endl;
    for(int i = 0; i < n; i++){
        cout << endl << arrayDati[i];
    }
    cout << endl;
    delete[] arrayDati;
    return 0;


}