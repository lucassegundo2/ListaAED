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
        aux=v[i];
        v[i]=v[menor];
        v[menor]=aux;
        printf("Iteracao %d: ", i+1);
        mostrar(v, n);
    }
}

int main(){
    int v[10] = {42, 33, 60, 15, 75, 12, 25, 90, 1, 6};
    int n=10;
    selectionSort(v, n);
    return 0;
}
