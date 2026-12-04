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
    int v[10] = {10, 20, 30, 40, 50, 60, 70, 80, 90, 100};
    int n=10;
    printf("Indice: %d\n", buscaSequencial(v, n, 55));
    return 0;
}
