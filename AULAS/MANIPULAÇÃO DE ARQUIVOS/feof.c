//feof(arquivo): verifica se o chegou no final do arquivo. Retorna 0 se ainda não tiver chegado e um número diferente de 0 se tiver chegado.

#include <stdio.h>
#include <stdlib.h>

int main(){
    FILE *arq;
    char nome[30];
    int idade;

    arq = fopen("escrita.txt", "r");

    if(arq == NULL){
        printf("\nO arquivo não pode ser aberto.");
        exit(1);
    }

    fscanf(arq, "%s %d", nome, &idade);

    while(!feof(arq)){ //O ! significa NEGAÇÃO, então enquanto não chegar no fim do arquivo, o while continua rodando.
        printf("\nNome: %s \tIdade: %d", nome, idade);
        fscanf(arq, "%s %d", nome, &idade);
    }

    fclose(arq);

    return 0;
}