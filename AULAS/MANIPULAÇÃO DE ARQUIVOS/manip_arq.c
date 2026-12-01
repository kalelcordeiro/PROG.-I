/*Arquivo texto: sequência de caracteres. Pode ser aberto em um editor comum, como o Bloco de Notas, para visualizar e modificar seu conteúdo.

Arquivo binário: armazena uma representação do conteúdo da memória e utiliza comandos específicos de leitura e escrita.*/

#include <stdio.h>
#include <stdlib.h>

//FILE: tipo para arquivos
//*arq: ponteiro que guarda as informações necessárias para acessar o arquivo durante a execução.

//"w": modo de escrita. Cria o arquivo caso ele não exista, mas, se ele já existir, seu conteúdo anterior será apagado.

//"r": modo de leitura

int main(){
    FILE *arq;
    char nome[30]="Kalel", n2[30]="Kaio", n3[30]="Alexandre";

    //arq = fopen("nome_arquivo.txt", "modo") 
    arq = fopen("escrita.txt", "w");

    if(arq == NULL){ //Conferir se o arquivo abriu corretamente.
        printf("\nO arquivo não pode ser aberto.");
        exit(1);
    }

    //ESCREVENDO NO ARQUIVO COM fprintf(arquivo, "formato", variáveis)
    fprintf(arq, "%s %d\n", nome, 19); //Se mandar gravar assim no arquivo, na hora de ler tenho que pedir exatamente assim.

    fprintf(arq, "%s %d\n", n2, 12); //O \n é necessário pra escrever em linhas diferentes
    fprintf(arq, "%s %d\n", n3, 23);

    fclose(arq);//Lembrar de fechar o arquivo

    return 0;
}