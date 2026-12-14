#include <iostream>
#include <cstdlib>
#include <ctime>


#include "libCasuali.h"

using namespace std;

//Programma driver
int main(){
    
    int vBern[10];
    float vUniform[10];
    double vGauss[10];

    
    srand(time(NULL)); //Inizializzo il generatore di numeri casuali con un seme basato sul tempo corrente

    for(int i=0; i<10; i++){
        vBern[i] = randBern(0.5); //Genera un numero casuale binomiale con n=10 e p=0.5
        vUniform[i] = randUnif(0.0, 1.0); //Genera un numero casuale uniforme tra 0.0 e 1.0
        vGauss[i] = randGauss(0.0, 1.0); //Genera un numero casuale gaussiano con media=0.0 e deviazione standard=1.0
    }

    cout << "Numeri casuali binomiali:" << endl;
    for(int i=0; i<10; i++){
        cout << vBern[i] << " "; //Stampa i numeri casuali
    }
    cout << endl;   

    cout << "Numeri casuali uniformi:" << endl;
    for(int i=0; i<10; i++){
        cout << vUniform[i] << " "; //Stampa i numeri casuali
    }
    cout << endl;

    cout << "Numeri casuali gaussiani:" << endl;
    for(int i=0; i<10; i++){
        cout << vGauss[i] << " "; //Stampa i numeri casuali
    }
    cout << endl;


    return 0;

}