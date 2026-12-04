#include <stdio.h>

void mostrar(int v[], int n){
    int i;

    for(i=0; i<n; i++){
        printf("%d ", v[i]);
    }
    printf("\n");
}

int selectionSort(int v[], int n){
    int i, j, menor, aux, cont=0;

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
            cont++;
        }
    }
    return cont;
}

int main(){
    int v[10] = {5, 4, 3, 2, 1, 6, 7, 8, 9, 10};
    int n=10;
    printf("Trocas: %d\n", selectionSort(v, n));
    mostrar(v, n);
    return 0;
}
