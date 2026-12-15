#include "../libCasuali/libCasuali.h"

#include <iostream>
#include <cmath>
#include <ctime>
#include <cstdlib>

using namespace std;

//Estrae npoints punti nel quadrato [0,0]x[1,1] e conta quanti cadono nel cerchio di raggio 1 centrato in (0,0)

double rilevazionePi( int npoints);
double misuraPi(int nrilevazioni, int npoints,double &av,double &stdDev);

int main(){
    double prova;
    double med;
    double flutt;
    srand(time(NULL));
    prova = misuraPi(100,1000,med,flutt);
    cout << endl <<"Stima: "<< prova << endl;
    cout << endl <<"Deviazione standard: " << flutt << endl;

    return 0;
}

double rilevazionePi(int npoints){
    int contatore =0;
    double x,y;

    for(int i=0; i<npoints; i++){
        x = randUnif(0.,1.);
        y = randUnif(0.,1.);
        if(pow(x,2)+pow(y,2)<=1) contatore++;
    }

    return 4 * (double)contatore/npoints;

}


double misuraPi(int nrilevazioni, int npoints, double &av, double &stdDev){
    double accu = 0.;
    double accu2 = 0;
    for(int i=0; i< nrilevazioni; i++) {
        double appo;
        appo = rilevazionePi(npoints);
        accu +=  appo;
        accu2 += appo*appo;
    }
    //Quanto segue determina la media e stima la deviazione standard delle singole rilevazioni.
    av = accu/nrilevazioni;
    //Debug:
    cout <<"accu2: " << accu2<< endl;
    cout << "accu*accu: " << accu * accu << endl;
    stdDev =  sqrt((accu2-accu*accu/nrilevazioni)/nrilevazioni);
    //Se invece volessimo stimare la deviazione standard della media, dovrei dividere per nrilevazioni-1 e poi dividere per sqrt(nrilevazioni)
    //stdDev =  sqrt((accu2-accu*accu/nrilevazioni)/(nrilevazioni-1))/sqrt(nrilevazioni);

    return accu/nrilevazioni;
}



