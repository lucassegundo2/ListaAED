#include <stdio.h>

int buscaSequencial(int v[], int n, int valor){
    int i;

    for(i=0; i<n; i++){
        if(v[i]==valor){
            return i;
        }
    }
    return -1;
}

int main(){
    int v[10] = {15, 8, 25, 7, 12, 18, 5, 9, 30, 3};
    int n=10;
    printf("Indice: %d\n", buscaSequencial(v, n, 25));
    return 0;
}
