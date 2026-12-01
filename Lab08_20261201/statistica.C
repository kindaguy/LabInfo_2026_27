#include "statistica.h"


float media(int v[],int n){
    int sum=0;
    for(int i=0;i<n;i++){
        sum+=v[i];
    }
    return (float)sum/n;
}

float devStd(int v[],int n){
    float m=media(v,n);
    float sum=0;
    for(int i=0;i<n;i++){
        sum+=pow(v[i]-m,2);
    }
    return sqrt(sum/n);
}

int valMin(int v[],int n){
    int min=v[0];
    for(int i=1;i<n;i++){
        if(v[i]<min){
            min=v[i];
        }
    }
    return min;
}

int posMin(int v[],int n){
    int min=v[0];
    int pos=0;
    for(int i=1;i<n;i++){
        if(v[i]<min){
            min=v[i];
            pos=i;
        }
    }
    return pos;
}

bool isOutlier(int val,float media,float devStd){
    if(fabs(val-media)>3*devStd){
        return true;
    }
    else{
        return false;

    }
}

bool isOutlier(int val, int v[],int n){
    float m=media(v,n);
    float d=devStd(v,n);
    if(fabs(val-m)>3*d){
        return true;
    }
    else{
        return false;

    }
}