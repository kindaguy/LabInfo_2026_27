/*WARNING: Questo codice serve da modello e non può essere compilato direttamente*/


//Adesso ho un array di T:
//Richiedo ordinamento per chiave. Chiave: T.key.
//T.key sarà di tipo numerico, perche` uso l'operatore < per confrontare due valori di tipo T.key.
//Indichiamo il tipo di T.key con keyType
//
int findMin(T v[], int low, int high){
    //Inizialmente il minimo e` il primo elemento del segmento
    keyType valMin=v[low].key;
    int posMin=low;

    //Scorro il segmento e aggiorno man mano il minimo e la sua posizione.

    for(int i=low+1; i<=high; i++){
        if(v[i].key<valMin){
            //Aggiorno valore e posizione del minimo
            valMin = v[i].key;
            posMin = i;
        }
    }

    return posMin;
}

void scambia(T &a, T &b){
    T appo;
    appo = a;
    a = b;
    b = appo;
}

void selSort(T v[],int low, int high){
    int posMin;
    for(int i = low; i< high; i++){
        posMin = findMin(v,i,high);
        scambia(v[i],v[posMin]);
    }
    
}