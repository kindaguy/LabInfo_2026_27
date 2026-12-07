#include <iostream>
#include <fstream>
#include "libSfera.h"


using namespace std;


// //Definisco il tipo di dato sfera
// struct sfera{
//     float diam;
//     char col;
// };


// //Funzioni sfera
// void setSfera(sfera &s, float d, char c);


// void printSfera(sfera s);


//Definisco il tipo di dato myArraySfera
struct myArraySfera{
    int size;
    int used;
    sfera *raw;
};

//Funzioni myArraySfera

//Restituisce dimensione array
int getSize(myArraySfera a);

//Restituisce numero di elementi utilizzati
int getUsed(myArraySfera a);


//Restituisce numero di elementi liberi
int getFree(myArraySfera a);

//Inizializza il myArraySfera con dimensione 0, usded a 0 e raw a NULL. Restituisce sempre 0. Valore di ritorno non usato, ma utile per uniformità con la funzione init(myArraySfera &a, int s);

int init(myArraySfera &a);

//Inizializza il myArraySfera con dimensione s; se allocazione fallisce restituisce -1, altrimenti 0
int init(myArraySfera &a, int s);

void deleteArray(myArraySfera &a);

//Stampa il contenuto del myArraySfera
void print(myArraySfera a);

//Ridimensiona il myArraySfera a nuova dimensione newSize;
//il numero di elementi copiati è il minimo tra newSize e il numero di elementi attualmente presenti.
//Se allocazione fallisce restituisce -1, altrimenti 0
int resize(myArraySfera &a, int newSize);

//Aggiunge l'elemento s al myArraySfera a; se l'array è pieno, lo ridimensiona raddoppiandone la dimensione.
//Se allocazione fallisce restituisce -1, altrimenti 0
int appendi(myArraySfera &a, sfera s);

//Carica da file il myArraySfera; 
//Codici errore:
//-2: se errore file restituisce -2
//-1: se allocazione fallisce restituisce -1,
//0: se tutto ok
int caricaFile(myArraySfera &a, const char *filename);

//Odinamento sfere per diametro crescente.
int findMinDiam(sfera v[], int low, int high);
void scambia(sfera &a, sfera &b);
void selSortDiam(sfera v[],int low,int high);

int findMinCol(sfera v[], int low, int high);
void selSortCol(sfera v[],int low,int high);