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
        printf("Iteracao %d: ", i);
        mostrar(v, n);
    }
}

int main(){
    int v[10] = {30, 20, 10, 40, 50, 70, 60, 90, 80, 100};
    int n=10;
    insertionSort(v, n);
    return 0;
}
