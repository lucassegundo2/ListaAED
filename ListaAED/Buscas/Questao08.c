#include <stdio.h>
#include <stdlib.h>

typedef struct No{
    int valor;
    struct No *prox;
} No;

void inserir(No *tabela[], int valor){
    int pos=valor%10;
    No *novo=malloc(sizeof(No));
    if(novo==NULL){
        exit(1);
    }
    novo->valor=valor;
    novo->prox=tabela[pos];
    tabela[pos]=novo;
}

int buscar(No *tabela[], int valor){
    int pos=valor%10;
    No *atual=tabela[pos];
    while(atual!=NULL){
        if(atual->valor==valor){
            return pos;
        }
        atual=atual->prox;
    }
    return -1;
}

int main(){
    No *tabela[10]={NULL};
    No *aux;
    int v[]={12, 22, 32, 42};
    int i;

    for(i=0; i<4; i++){
        inserir(tabela, v[i]);
    }
    printf("Indice do 22: %d\n", buscar(tabela, 22));
    for(i=0; i<10; i++){
        while(tabela[i]!=NULL){
            aux=tabela[i];
            tabela[i]=aux->prox;
            free(aux);
        }
    }
    return 0;
}
