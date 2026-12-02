#include <fstream>
#include <iostream>

using namespace std;

//Conta i dati interi presenti in un file di testo. In caso di errore, la funzione restituisce -1.
int contaDatiIntFile(const char nomeFile[]);

//Carica i dati interi presenti in un file di testo in un array dinamico, il cui indirizzo è restituito dalla funzione. Il numero di dati caricati è restituito tramite il parametro nDati. In caso di errore, la funzione restituisce NULL e nDati è impostato a 0.
int *caricaDatiIntFile(const char nomeFile[], int &nDati);