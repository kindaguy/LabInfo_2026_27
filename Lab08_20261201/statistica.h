#include <cmath>

using namespace std;

//Calcola la media di un array v di interi contenente n elementi
float media(int v[],int n);
//Calcola la deviazione standard (del campione, non lo stimatore!) di un array v di interi contenente n elementi
float devStd(int v[],int n);

//Calcola il valore minimo di un array v di interi contenente n elementi
int valMin(int v[],int n);

//Calcola la posizione del valore minimo di un array v di interi contenente n elementi
int posMin(int v[],int n);

//Determina se un valore (val) è outlier rispetto un valore medio (media) e una deviazione standard (devStd)

bool isOutlier(int val,float media,float devStd);

bool isOutlier(int val, int v[],int n);