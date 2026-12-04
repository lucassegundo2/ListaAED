#include <stdio.h>

void mostrar(int v[], int n){
    int i;

    for(i=0; i<n; i++){
        printf("%d ", v[i]);
    }
    printf("\n");
}

void insertionSort(int v[], int n){
    int i, j, atual;

    for(i=1; i<n; i++){
        atual=v[i];
        j=i-1;
        while(j>=0 && v[j]>atual){
            v[j+1]=v[j];
            j--;
        }
        v[j+1]=atual;
    }
}

void ordenarPares(int v[], int n){
    int pares[10], i, cont=0, j=0;

    for(i=0; i<n; i++){
        if(v[i]%2==0){
            pares[cont]=v[i];
            cont++;
        }
    }
    insertionSort(pares, cont);
    for(i=0; i<n; i++){
        if(v[i]%2==0){
            v[i]=pares[j];
            j++;
        }
    }
}

int main(){
    int v[10] = {9, 8, 3, 4, 7, 6, 1, 2, 5, 0};
    int n=10;
    ordenarPares(v, n);
    mostrar(v, n);
    return 0;
}
