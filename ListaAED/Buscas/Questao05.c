#include <stdio.h>

int contarComparacoes(int v[], int n, int valor){
    int inicio=0, fim=n-1, meio, cont=0;

    while(inicio<=fim){
        meio=(inicio+fim)/2;
        cont++;
        if(v[meio]==valor){
            return cont;
        }else if(v[meio]<valor){
            inicio=meio+1;
        }else{
            fim=meio-1;
        }
    }
    return -1;
}

int main(){
    int v[10] = {10, 20, 30, 40, 50, 60, 70, 80, 90, 100};
    int n=10;
    printf("Comparacoes: %d\n", contarComparacoes(v, n, 100));
    return 0;
}
