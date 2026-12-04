#include <stdio.h>

int posicaoInsercao(int v[], int n, int valor){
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
    return inicio;
}

int main(){
    int v[10] = {5, 10, 15, 20, 25, 30, 35, 40, 45, 50};
    int n=10;
    printf("Indice de insercao: %d\n", posicaoInsercao(v, n, 27));
    return 0;
}
