#include "libStatDescrittiva.h"

float media(float *v, int N) {
    float somma = 0.0;
    for (int i = 0; i < N; i++) {
        somma += v[i];
    }
    return somma / N;
}

float varianza(float *v, int N) {
    float m = media(v, N);
    float somma = 0.0;
    for (int i = 0; i < N; i++) {
        somma += (v[i] - m) * (v[i] - m);
    }
    return somma / N;
}

float covarianza(float *v1, float *v2, int N) {
    float m1 = media(v1, N);
    float m2 = media(v2, N);
    float somma = 0.0;
    for (int i = 0; i < N; i++) {
        somma += (v1[i] - m1) * (v2[i] - m2);
    }
    return somma / N;
}

