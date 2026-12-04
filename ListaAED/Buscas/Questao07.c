#include <stdio.h>

int main(){
    int v[]={15, 25, 35, 45, 55};
    int tabela[10], i, pos;

    for(i=0; i<10; i++){
        tabela[i]=-1;
    }

    // Com valor % 10, todos os valores caem na posicao 5.
    for(i=0; i<5; i++){
        printf("%d %% 10 = %d\n", v[i], v[i]%10);
    }

    // Para evitar colisao neste conjunto, uso a dezena antes do modulo.
    for(i=0; i<5; i++){
        pos=(v[i]/10)%10;
        tabela[pos]=v[i];
    }
    printf("Hash sem colisao com a funcao ajustada:\n");
    for(i=0; i<10; i++){
        if(tabela[i]!=-1){
            printf("Indice %d: %d\n", i, tabela[i]);
        }
    }
    return 0;
}
