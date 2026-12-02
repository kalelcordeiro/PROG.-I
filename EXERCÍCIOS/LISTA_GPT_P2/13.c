/*13. Escrita e leitura no mesmo programa

Faça um programa que:
1. Grave cinco números inteiros em um arquivo.
2. Feche o arquivo.
3. Abra novamente para leitura.
4. Leia e exiba todos os números.
*/

#include <stdio.h>
#include <stdlib.h>

int main(){
    FILE *arq; //tenho q definir o arq como um ponteiro
    int i, lista[5], lendo[5];

    arq = fopen("13.txt", "w");

    if(arq == NULL){
        printf("Não foi possível abrir o arquivo!");
        exit(1);
    }
    for(i=0; i<5; i++){
        printf("Digite o número %d: ", i+1);
        scanf("%d", &lista[i]); // Se tiver dando um erro aleatório, olhe a porra do &
        fprintf(arq, "%d\n", lista[i]);
    }

    fclose(arq);

    arq = fopen("13.txt", "r");

    if(arq == NULL){
        printf("Não foi possível abrir o arquivo!");
        exit(1);
    }
    for(i=0; i<5; i++){
        fscanf(arq, "%d", &lendo[i]);
        printf("\nO número é: %d", lendo[i]);
    }

    fclose(arq);

    return 0;
}