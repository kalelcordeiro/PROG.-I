//PONTEIRO: Um ponteiro é uma variável que, em vez de guardar diretamente um valor, guarda o endereço de memória onde esse valor está armazenado.

//Sintaxe:
//tipo *nome_do_ponteiro;

int *a; 
float *p2; //O * indica que estamos definindo um ponteiro
char *p3;

/*  Operador &: obtém o endereço de uma variável.
    Operador *: acessa o conteúdo do endereço para o qual o ponteiro aponta.*/

#include <stdio.h>

void Alterar(int *numero){//O parâmetro é um ponteiro
    *numero = 100;
}

int main(){
    int numero=10;
    int *p;
    p = &numero; //Recebe o endereço da variável número

    *p = 50; //Acessa o conteúdo da variável número

    printf("%d", numero); 

    Alterar(&numero); //No argumento passamos o endereço da variável

    printf("\n%d", numero); 

    return 0;
}
