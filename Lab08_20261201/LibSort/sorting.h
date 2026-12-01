#include <cstring>

//Selection sort iterativo
//Ordina un segmento dell'array v definito dagli indici low e high
void selSort(int v[],int low, int high);
//Determina e restituisce la posizione dell'elemento minimo del segmento [low,...,high] dell'array v
int findMin(int v[], int low, int high);
//Scambia due valori.
void scambia(int &a,int &b);



void merge(int [],int,int,int);
void merge_sort(int[],int, int);