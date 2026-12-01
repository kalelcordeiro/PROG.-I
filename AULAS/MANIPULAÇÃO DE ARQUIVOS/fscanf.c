#include <stdio.h>
#include <stdlib.h>

int main(){
    FILE *arq;
    int idade;
    char nome[30];

    arq = fopen("escrita.txt", "r");//Modo de leitura

    if(arq == NULL){
        printf("O arquivo não foi aberto corretamente!");
        exit(1);
    }

    fscanf(arq, "%s %d", nome, &idade); //O & é usado somente para tipos numéricos

    printf("Nome: %s \tIdade: %d\n", nome, idade);

    fscanf(arq, "%s %d", nome, &idade);
    printf("Nome: %s \tIdade: %d", nome, idade);

    /*Assim, na primeira chamada, o fscanf() lê Kalel e 19.
    Na segunda chamada, continua de onde parou e lê Kalel e 12.*/

    fclose(arq); //Lembrar de fechar o arquivo.
}