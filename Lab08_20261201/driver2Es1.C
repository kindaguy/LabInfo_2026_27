#include <iostream>
#include "statistica.h"

using namespace std;

int main(){
    int g[4] = {1,2,3,4};
    int n = sizeof(g)/sizeof(g[0]);
    float m = media(g,n);
    cout << endl << "La media è: " << m << endl;
     
    return 0;
}