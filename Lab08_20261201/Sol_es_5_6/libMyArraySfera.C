#include "libMyArraySfera.h"


// void setSfera(sfera &s, float d, char c){
//     s.diam = d;
//     s.col = c;
// }

// void printSfera(sfera s){
//     cout << "Diametro: " << s.diam << ", Colore: " << s.col << endl;
// }


//Restituisce dimensione array
int getSize(myArraySfera a){
    return a.size;
}

//Restituisce numero di elementi utilizzati
int getUsed(myArraySfera a){
    return a.used;
}


//restituisce numero di elementi liberi
int getFree(myArraySfera a){
    return a.size - a.used;
}


int init(myArraySfera &a){
    a.size = 0;
    a.used = 0;
    a.raw = NULL;
    return 0; //Successo
}

int init(myArraySfera &a, int s){
    a.size = s;
    a.used = 0;
    a.raw = new sfera[s];
    if(a.raw == NULL){
        return -1; //Errore di allocazione
    }
    return 0; //Successo
}

void deleteArray(myArraySfera &a){
    delete[] a.raw;
    a.raw = NULL;
    a.size = 0;
    a.used = 0;
}

void print(myArraySfera a){
    cout << endl << "Dimensione array: " << a.size << endl;
    cout << "Elementi utilizzati: " << a.used << endl;
    cout << "Elementi liberi: " << getFree(a) << endl;
    for(int i = 0; i < a.used; i++){
        cout << "Elemento " << i+1 << ": ";
        printSfera(a.raw[i]);
    }
}

int resize(myArraySfera &a, int newSize){
    //T
    sfera *newArray = NULL;

    //Codice di errore: 0 = nessun errore, -1 = errore di allocazione
    int errCode = 0;
    
    int newUsed;

    newArray = new sfera[newSize];
    if(newArray == NULL){
        cout << endl << "Errore nell'allocazione del nuovo array!" << endl;
        return -1;
    }

    if(newSize < a.used){
        //Potrò copiare solo newSize elementi, quindi newUsed = newSize
        newUsed = newSize;
    }
    else{
        //Potrò copiare tutti gli elementi, quindi newUsed = used
        newUsed = a.used;
    }



    for(int i = 0; i < newUsed; i++){
        newArray[i] = a.raw[i];
    }

    //Punto 4
    a.size = newSize;
    //Punto 5
    a.used = newUsed;
    //Punto 6
    delete[] a.raw;

    a.raw = newArray;
    
    //Successo
    return 0;
}


int appendi(myArraySfera &a, sfera s){
    int errCode = 0;

    if(getFree(a) == 0){
        cout << endl << "Array pieno! Allargo" << endl;
        //Raddoppio la dimensione dell'array
        errCode = resize(a, 2*a.size);
        if(errCode == -1){
            cout << endl << "Errore nell'allocazione del nuovo array!" << endl;
            return -1;
        }
    }
    //Se arrivo qui, ho spazio per inserire l'elemento

    a.raw[a.used] = s;
    a.used++;

    return 0;
}

int caricaFile(myArraySfera &a, const char *filename){
    ifstream file_in;
    sfera appo;
    int errCode = 0;
    
    file_in.open(filename);
    if(file_in.fail()){
        cout << endl << "Errore nell'apertura del file!" << endl;
        return -2;
    }
    //Se qui: stream agganciato correttamente al file
    errCode = init(a, 10);
    if(errCode == -1){
        cout << endl << "caricaFile:inizializzazione array fallita!" << endl;
        return -1;
    }
    //Se qui: array inizializzato correttamente
    //Comincio caricamento
    file_in >> appo.diam >> appo.col;
    while(!file_in.eof()){
        errCode = appendi(a, appo);
        if(errCode == -1){
            cout << endl << "caricaFile:aggiunta elemento fallita!" << endl;
            return -1;
        }
        file_in >> appo.diam >> appo.col;
    }
    cout << endl << "Caricamento completato!" << endl;
    cout << "Dimensione array: " << a.size << endl;
    cout << "Elementi utilizzati: " << a.used << endl;
    file_in.close();
    return 0;
}

//Funzioni per ordinamento

void scambia(sfera &a, sfera &b){
    sfera appo;
    appo = a;
    a = b;
    b = appo;
}


/*Selection sort iterativo*/
int findMinDiam(sfera v[], int low, int high){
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


void selSortDiam(sfera v[],int low, int high){
    int posMin;
    for(int i = low; i< high; i++){
        posMin = findMinDiam(v,i,high);
        scambia(v[i],v[posMin]);
    }
    
}


int findMinCol(sfera v[], int low, int high){
    //Inizialmente il minimo e` il primo elemento del segmento
    char valMin=v[low].col;
    int posMin=low;

    //Scorro il segmento e aggiorno man mano il minimo e la sua posizione.

    for(int i=low+1; i<=high; i++){
        if(v[i].col<valMin){
            //Aggiorno valore e posizione del minimo
            valMin = v[i].col;
            posMin = i;
        }
    }

    return posMin;
}



void selSortCol(sfera v[],int low, int high){
    int posMin;
    for(int i = low; i< high; i++){
        posMin = findMinCol(v,i,high);
        scambia(v[i],v[posMin]);
    }
    
}