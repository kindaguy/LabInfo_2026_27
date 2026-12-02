#include "caricaDatiIntFile.h"

//Conta i dati interi presenti in un file di testo. In caso di errore, la funzione restituisce -1.
int contaDatiIntFile(const char nomeFile[]){
    ifstream file_in;
    int nDati = 0;
    int appoDato;
    file_in.open(nomeFile);
    
    if(!file_in){
        cout << endl <<"Errore nell'apertura del file " << nomeFile << endl;
        return -1;
    }
    file_in >> appoDato;
    while(!file_in.eof()){
        nDati++;
        file_in >> appoDato;
    }
    file_in.close();
    return nDati;


}

//Carica i dati interi presenti in un file di testo in un array dinamico, il cui indirizzo è restituito dalla funzione. Il numero di dati caricati è restituito tramite il parametro nDati. In caso di errore, la funzione restituisce NULL e nDati è impostato a 0.
int *caricaDatiIntFile(const char nomeFile[], int &nDati){
    int *arrayDati = NULL;
    ifstream file_in;

    nDati = contaDatiIntFile(nomeFile);
    if(nDati <= 0){
        nDati = 0;
        return NULL;
    }
    arrayDati = new int[nDati];
    if(arrayDati == NULL){
        cout << endl << "Errore nell'allocazione della memoria per l'array di dati." << endl;
        nDati = 0;
        return NULL;
    }
    file_in.open(nomeFile);
    if(!file_in){
        cout << endl << "Errore nell'apertura del file " << nomeFile << endl;
        delete[] arrayDati;
        nDati = 0;
        return NULL;
    }
    for(int i = 0; i < nDati; i++){
        file_in >> arrayDati[i];
    }
    file_in.close();

    return arrayDati;
}