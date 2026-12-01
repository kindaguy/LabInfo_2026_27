#include <iostream>

#include "statistica.h"

using namespace std;

int main() {
    int v[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int n = sizeof(v) / sizeof(v[0]);

    float m = media(v, n);
    float d = devStd(v, n);
    int minVal = valMin(v, n);
    int minPos = posMin(v, n);
    bool outlierCheck = isOutlier(15, m, d);

    cout << "Media: " << m << endl;
    cout << "Deviazione Standard: " << d << endl;
    cout << "Valore Minimo: " << minVal << endl;
    cout << "Posizione Valore Minimo: " << minPos << endl;
    cout << "Is Outlier (15): " << (outlierCheck ? "Yes" : "No") << endl;

    cout << "Is Outlier (15) versione 2: " << (isOutlier(15, v, n) ? "Yes" : "No") << endl;

    return 0;
}