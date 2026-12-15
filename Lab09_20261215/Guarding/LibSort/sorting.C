#include "sorting.h"



/*INT*/
int findMin(int v[], int low, int high){
    //Inizialmente il minimo e` il primo elemento del segmento
    int valMin=v[low];
    int posMin=low;

    //Scorro il segmento e aggiorno man mano il minimo e la sua posizione.

    for(int i=low+1; i<=high; i++){
        if(v[i]<valMin){
            //Aggiorno valore e posizione del minimo
            valMin = v[i];
            posMin = i;
        }
    }

    return posMin;
}

void scambia(int &a, int &b){
    int appo;
    appo = a;
    a = b;
    b = appo;
}

void selSort(int v[],int low, int high){
    int posMin;
    for(int i = low; i< high; i++){
        posMin = findMin(v,i,high);
        scambia(v[i],v[posMin]);
    }
    
}



/*SFERE*/

int findMin(sfera v[], int low, int high){
    //Inizialmente il minimo e` il primo elemento del segmento
    float valMin=v[low].diam;
    int posMin=low;

    //Scorro il segmento e aggiorno man mano il minimo e la sua posizione.

    for(int i=low+1; i<=high; i++){
        if(v[i].diam<valMin){
            //Aggiorno valore e posizione del minimo
            valMin = v[i].diam;
            posMin = i;
        }
    }

    return posMin;
}

void scambia(sfera &a, sfera &b){
    sfera appo;
    appo = a;
    a = b;
    b = appo;
}

void selSort(sfera v[],int low, int high){
    int posMin;
    for(int i = low; i< high; i++){
        posMin = findMin(v,i,high);
        scambia(v[i],v[posMin]);
    }
    
}
