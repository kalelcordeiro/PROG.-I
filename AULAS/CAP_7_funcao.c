/*Variáveis locais: são declaradas dentro de uma função e só podem ser acessadas dentro dela.

Variáveis globais: são declaradas fora das funções e podem ser acessadas por diferentes 
funções do programa.*/

/*Função	   Biblioteca	    Utilidade
sqrt(x)	        math.h	         Calcula a raiz quadrada.
pow(x, y)	    math.h	         Calcula x elevado a y.
strcpy(a, b)	string.h	     Copia o texto de b para a.
strcmp(a, b)	string.h	     Compara dois textos. Retorna 0 se as strings forem iguais.
*/

#include <math.h>
#include <string.h>

int main(){
    int a=4, b=2;
    char nome1[30]="Kalel", nome2[30]="Sil";
    printf("%d", sqrt(a));
    printf("%d",  pow(a, b));

    strcpy(nome1, nome2);

    

    if(strcmp(nome1, nome2) == 0){
        printf("Nomes iguais!");
    }


}

//Estrutura de uma função em C:
float calcularMedia(float nota1, float nota2){ //Definindo os parêmetros
    float media; //VARIÁVEL LOCAL
    media = (nota1, nota2)/2;
    return media;
}

//Funções com void
void mostrarMensagem(){ //O void é utilizado quando não precisamos retornar nenhum valor na função
    printf("Bem-vindo!");
}

void mostrarTexto(void){ //Deixar explícito que a função não recebe parâmetros 
    printf("Bem-vindo!");
}

void alterar(int numero){
    numero = 100; //VARIÁVEL LOCAL
}

int main(){
    int valor=10; //VARIÁVEL GLOBAL
    alterar(valor);
    printf("%d", valor); /*Vai printar 10. Isso acontece porque a função recebe uma cópia do
    conteúdo de valor. Portanto, modificar numero dentro da função não altera a variável
    original. Em ponteiros aprenderemos a mexer com a variável original.*/

    return 0;
}

//PROTÓTIPOS DE FUNÇÕES
//Caso quisermos declarar uma função depois do main()

float somar(float a, float b); //Protótipo

int main(){
    float resultado; //VARIÁVEL GLOBAL
    resultado = somar(5,10);
    printf("%.2f", resultado);

    return 0;
}

float somar(float a, float b){ /*Precisamos declarar um protótipo somente porque estamos
    definindo a função depois do main()*/
    return a+b;
}