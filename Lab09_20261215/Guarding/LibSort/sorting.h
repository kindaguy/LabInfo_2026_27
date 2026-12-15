#include <cstring>
#include "../LibSfere/sfere.h"

//Selection sort iterativo
//INT
//Ordina un segmento dell'array v definito dagli indici low e high
void selSort(int v[],int low, int high);
//Determina e restituisce la posizione dell'elemento minimo del segmento [low,...,high] dell'array v
int findMin(int v[], int low, int high);
//Scambia due valori.
void scambia(int &a,int &b);


//SFERE
//Ordina un segmento dell'array v definito dagli indici low e high
void selSort(sfera v[],int low, int high);
//Determina e restituisce la posizione dell'elemento minimo del segmento [low,...,high] dell'array v
int findMin(sfera v[], int low, int high);
//Scambia due valori.
void scambia(sfera &a,sfera &b);


