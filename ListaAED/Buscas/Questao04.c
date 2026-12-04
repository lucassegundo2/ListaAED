#include <stdio.h>

int buscaBinaria(int v[], int n, int valor){
    int inicio=0, fim=n-1, meio;

    while(inicio<=fim){
        meio=(inicio+fim)/2;
        if(v[meio]==valor){
            return meio;
        }else if(v[meio]<valor){
            inicio=meio+1;
        }else{
            fim=meio-1;
        }
    }
    return -1;
}

int main(){
    int v[10] = {2, 4, 6, 8, 10, 12, 13, 14, 16, 18};
    int n=10;
    printf("Indice: %d\n", buscaBinaria(v, n, 13));
    return 0;
}
