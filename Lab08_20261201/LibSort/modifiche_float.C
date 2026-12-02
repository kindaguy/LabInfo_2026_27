//Adesso ho un array di float:

int findMin(float v[], int low, int high){
    //Inizialmente il minimo e` il primo elemento del segmento
    float valMin=v[low];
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

void scambia(float &a, float &b){
    float appo;
    appo = a;
    a = b;
    b = appo;
}

void selSort(float v[],int low, int high){
    int posMin;
    for(int i = low; i< high; i++){
        posMin = findMin(v,i,high);
        scambia(v[i],v[posMin]);
    }
    
}