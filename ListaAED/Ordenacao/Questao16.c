#include <stdio.h>

void mostrar(int v[], int n){
    int i;

    for(i=0; i<n; i++){
        printf("%d ", v[i]);
    }
    printf("\n");
}

void selectionSort(int v[], int n){
    int i, j, menor, aux;

    for(i=0; i<n-1; i++){
        menor=i;
        for(j=i+1; j<n; j++){
            if(v[j]<v[menor]){
                menor=j;
            }
        }
        if(menor!=i){
            aux=v[i];
            v[i]=v[menor];
            v[menor]=aux;
            mostrar(v, n);
        }
    }
}

int main(){
    int v[10] = {29, 10, 14, 37, 13, 40, 2, 7, 5, 18};
    int n=10;
    selectionSort(v, n);
    return 0;
}
