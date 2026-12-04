#include <stdio.h>

void mostrar(int v[], int n){
    int i;

    for(i=0; i<n; i++){
        printf("%d ", v[i]);
    }
    printf("\n");
}

void bubbleSort(int v[], int n){
    int i, j, aux;

    for(i=0; i<n-1; i++){
        for(j=0; j<n-1-i; j++){
            if(v[j]>v[j+1]){
                aux=v[j];
                v[j]=v[j+1];
                v[j+1]=aux;
            }
        }
        printf("Iteracao %d: ", i+1);
        mostrar(v, n);
    }
}

int main(){
    int v[8] = {11, 2, 5, 1, 10, 8, 7, 1};
    int n=8;
    bubbleSort(v, n);
    return 0;
}
