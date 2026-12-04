#include <stdio.h>

void mostrar(int v[], int n){
    int i;

    for(i=0; i<n; i++){
        printf("%d ", v[i]);
    }
    printf("\n");
}

void selectionSort(int v[], int n){
    int i, j, maior, aux;

    for(i=0; i<n-1; i++){
        maior=i;
        for(j=i+1; j<n; j++){
            if(v[j]>v[maior]){
                maior=j;
            }
        }
        aux=v[i];
        v[i]=v[maior];
        v[maior]=aux;
    }
}

int main(){
    int v[10] = {42, 33, 60, 15, 75, 12, 25, 90, 1, 6};
    int n=10;
    selectionSort(v, n);
    mostrar(v, n);
    return 0;
}
