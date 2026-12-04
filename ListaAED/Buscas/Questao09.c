#include <stdio.h>

void inserir(int tabela[], int valor){
    int pos=valor%10, cont=0;

    while(tabela[pos]!=-1 && cont<10){
        pos=(pos+1)%10;
        cont++;
    }
    if(cont<10){
        tabela[pos]=valor;
    }
}

int buscar(int tabela[], int valor){
    int pos=valor%10, cont=0;

    while(tabela[pos]!=-1 && cont<10){
        if(tabela[pos]==valor){
            return pos;
        }
        pos=(pos+1)%10;
        cont++;
    }
    return -1;
}

int main(){
    int tabela[10], v[]={17, 27, 37, 47, 57};
    int i;

    for(i=0; i<10; i++){
        tabela[i]=-1;
    }
    for(i=0; i<5; i++){
        inserir(tabela, v[i]);
    }
    printf("Indice do 37: %d\n", buscar(tabela, 37));
    return 0;
}
