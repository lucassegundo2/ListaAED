#include <stdio.h>

void mostrar(int v[], int n){
    int i;

    for(i=0; i<n; i++){
        printf("%d ", v[i]);
    }
    printf("\n");
}

void bubbleSort(int v[], int n){
    int i, j, aux, trocou;

    for(i=0; i<n-1; i++){
        trocou=0;
        for(j=0; j<n-1-i; j++){
            if(v[j]>v[j+1]){
                aux=v[j];
                v[j]=v[j+1];
                v[j+1]=aux;
                trocou=1;
            }
        }
        if(trocou==0){
            printf("Parou na iteracao %d\n", i+1);
            break;
        }
    }
}

int main(){
    int v[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int n=10;
    bubbleSort(v, n);
    mostrar(v, n);
    return 0;
}
