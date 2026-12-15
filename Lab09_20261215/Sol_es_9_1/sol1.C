#include "../libCasuali/libCasuali.h"

#include <iostream>

#include <fstream>

/*La libreria <iomanip> permette di formattare l'output a video o su file, ad esempio allineando i numeri a destra o a sinistra, impostando la precisione dei numeri decimali, ecc. */
#include <iomanip>

using namespace std;

int main(){

    /*Simulazione del moto rettilineo uniforme*/

    //Una variabile const può essere inizializzata solo al momento della dichiarazione e non può essere modificata successivamente. Se si tenta di modificare il valore di una variabile const, il compilatore genererà un errore.

    //A differenza delle costanti letterali definite tramite #define, le variabili const hanno un tipo di dato specifico e possono essere utilizzate in contesti in cui è richiesto un tipo di dato. Inoltre, le variabili const possono essere dichiarate all'interno di una funzione o di un blocco di codice, mentre le costanti letterali definite tramite #define sono globali e non hanno un ambito limitato.
   
    const int N = 50; //numero passi temporali
    const float x0 = 1.2; //cm
    const float v = 3.2; //cm/s
    const float dt = 0.5; //s
    const double mu = 0.0; //media del rumore gaussiano
    const double sigma = 0.2; //deviazione standard del rumore gaussiano


    ofstream f_out; //Per registrare i dati su file

    f_out.open("rilevazioni.dat"); //Apro il file in scrittura
    if (!f_out.is_open()) {
        cout << "Errore nell'apertura del file!" << endl;
        return -1; // Esco con un codice di errore
    }

    f_out << "#rilevazioni.dat" << endl; //Intestazione del file
    //Qui uso setw(18) per allineare le colonne a destra (right). 
    f_out << right << setw(18) << "#tempo" << setw(18) << "posizione" << endl; //Intestazione delle colonne

    //Imposto la precisione dei numeri in output a 4 cifre decimali (per esempio, 1.2345). Il solo uso di precision(4) non è sufficiente, perché senza fixed, la precisione si riferisce al numero totale di cifre significative, non al numero di cifre decimali. Quindi, per esempio, 123.456789 con precision(4) diventerebbe 123.5, mentre con fixed e precision(4) diventerebbe 123.4568.

    f_out << fixed << setprecision(4); //Imposto la precisione dei numeri in output
    //Qui uso setw(18) per allineare i numeri a destra (right). Il numero 18 indica la larghezza del campo in cui il numero sarà stampato. Se il numero ha meno di 18 caratteri, verranno aggiunti spazi a sinistra per raggiungere la larghezza specificata. Se il numero ha più di 18 caratteri, verrà stampato comunque, ma senza alcun padding.
    
    f_out << right << setw(18) << 0.0 << setw(18) << x0 + randGauss(mu, sigma) << endl; //Scrivo la prima riga del file

    for (int i = 1; i <= N; i++) {
        //Uso le variabili LOCALI di BLOCCO per registrare il tempo e la posizione al solo fine di dare un nome alle cose.
        
        float t = i * dt; //tempo in secondi
        
        float x = x0 + v * t; //posizione in cm

        //aggiungo il rumore alla posizione
        x += randGauss(mu, sigma); 
        
        f_out << right << setw(18) << t << setw(18) << x << endl; //Scrivo la riga del file
    }
    //Fine della generazione dei dati, chiudo il file

    f_out.close(); //Chiudo il file


    return 0;
}