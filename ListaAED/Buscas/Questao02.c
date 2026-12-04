#include <stdio.h>

int contar(int v[], int n, int valor){
    int i, cont=0;

    for(i=0; i<n; i++){
        if(v[i]==valor){
            cont++;
        }
    }
    return cont;
}

int main(){
    int v[10] = {7, 3, 5, 7, 9, 2, 7, 1, 4, 6};
    int n=10;
    printf("Ocorrencias: %d\n", contar(v, n, 7));
    return 0;
}
