#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>

#include "../libStatDescrittiva/libStatDescrittiva.h"

using namespace std;

struct regressione{
    float m;
    float q;
};


regressione calcola_retta(float *v1, float *v2, int N){
    regressione retta;
    float cov = covarianza(v1, v2, N);
    float var = varianza(v1, N);
    retta.m = cov / var;
    retta.q = media(v2, N) - retta.m * media(v1, N);
    return retta;
}

int main(){

    ifstream file_in; 
    float appot, appox;
    string line;
    int contatore = 0;
    regressione retta;

    float *vt = NULL;
    float *vx = NULL;
    float *scarti = NULL;

    float media_scarti;
    float stdDev_scarti;

    ofstream file_out;

    /**************************/
    /*Lettura del file di dati*/
    /**************************/

    file_in.open("../Sol_es_10_1/rilevazioni.dat"); //Apro il file in lettura
    if (file_in.fail()) {
        cerr << "Errore nell'apertura del file!" << endl;
        return -1; // Esco con un codice di errore
    }

    //Se arrivo qui tutto bene
    //Leggo l'intestazione del file
    getline(file_in, line);
    cout << line << endl; //Stampo l'intestazione del file
    getline(file_in, line); //Leggo la seconda riga del file (intestazione delle colonne)
    cout << line << endl; //Stampo l'intestazione delle colonne
    
    //Abbiamo letto e quindi consumato le prime due righe del file, ora possiamo leggere i dati riga per riga

    //Prima lettura fuori dal ciclo.
    file_in >> appot >> appox; //Leggo la prima riga di dati
    while (!file_in.eof()) { 
        contatore++;
        file_in >> appot >> appox; //Leggo la riga successiva di dati
    }
    
    cout << "Numero di dati letti: " << contatore << endl;


    vt = new float[contatore]; //Alloco dinamicamente un array di float per i tempi
    if (vt == NULL) {
        cout << "Errore nell'allocazione della memoria per l'array dei tempi!" << endl;
        return -1; // Esco con un codice di errore
    }
    vx = new float[contatore]; //Alloco dinamicamente un array di float per le posizioni
    if (vx == NULL) {
        cout << "Errore nell'allocazione della memoria per l'array delle posizioni!" << endl;
        return -1; // Esco con un codice di errore
    }
    

    //Invece di chiudere e riaprire il file, possiamo usare seekg per tornare all'inizio del file e clear per resettare lo stato del file (in particolare l'EOF).
    file_in.clear(); //Resetto lo stato del file (in particolare l'EOF)
    file_in.seekg(0,ios::beg); //Torno all'inizio del file
    //ATTENZIONE: prima clear() e poi seekg(), altrimenti non funziona!

    //Ora possiamo leggere di nuovo le prime due righe del file per saltarle
    getline(file_in, line); //Leggo la prima riga del file (intestazione del file)
    //cout << line << endl; //Stampo l'intestazione del file
    getline(file_in, line); //Leggo la seconda riga del file
    //cout << line << endl; //Stampo l'intestazione delle colonne

    for (int i = 0; i < contatore; i++) {
        file_in >> vt[i] >> vx[i]; //Leggo la riga successiva di dati
    }

    //Fine della lettura dei dati, chiudo il file
    file_in.close();

    //Debug: stampo i dati letti
    // for (int i = 0; i < contatore; i++) {
    //     cout << "Tempo: " << vt[i] << " Posizione: " << vx[i] << endl;
    // }

    /************************************/
    /*Calcolo della retta di regressione*/
    /************************************/

    
    retta = calcola_retta(vt, vx, contatore);

    cout << "Coefficiente angolare: " << retta.m << endl;
    cout << "Intercetta: " << retta.q << endl;



    /*Calcolo degli scarti */
    scarti = new float[contatore]; //Alloco dinamicamente un array di float per gli scarti
    if (scarti == NULL) {
        cout << "Errore nell'allocazione della memoria per l'array degli scarti!" << endl;
        return -1; // Esco con un codice di errore
    }

    for (int i = 0; i < contatore; i++) {
        scarti[i] = vx[i] - (retta.m * vt[i] + retta.q); //Calcolo lo scarto per ogni dato
    }
    /***************************************************/
    /*Calcolo media e deviazione standard degli scarti */
    /***************************************************/

    media_scarti = media(scarti, contatore);
    stdDev_scarti = sqrt(varianza(scarti, contatore));

    cout << "Media degli scarti: " << media_scarti << endl;
    cout << "Deviazione standard degli scarti: " << stdDev_scarti << endl;

    /************************************/
    /*Scrittura dei risultati su file di output*/
    /************************************/
    file_out.open("scarti.dat"); //Apro il file in scrittura

    file_out << left << setw(50) << "# Scarti della retta di regressione" << endl;
    file_out << left << setw(50) << "# Coefficiente angolare: " << retta.m << endl;
    file_out << left << setw(50) << "# Intercetta: " << retta.q << endl;
    file_out << left << setw(50) << "# Media degli scarti: " << media_scarti << endl;
    file_out << left << setw(50) << "# Deviazione standard degli scarti: " << stdDev_scarti << endl;
    file_out << left << setw(50) << "# Elenco degli scarti (Tempo\tScarto)" << endl;
    for (int i = 0; i < contatore; i++) {
        file_out <<right << setw(20) << vt[i] << setw(20) << scarti[i] << endl;
    }

    return 0;
}