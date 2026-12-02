/*2. (1,0 ponto) Declare uma fun ̧c ̃ao recursiva para calcular a multiplica ̧c ̃ao de dois n ́umeros
inteiros (A e B) utilizando apenas o operador de soma (+).
• A fun ̧c ̃ao deve receber por parˆametro os dois n ́umeros.
• Exemplo: multiplica(3, 4) retorna o valor 12.*/

#include <stdio.h>

int multiplica(int a, int b){
    int mult;

    if(a == 0){
        return 0;
    }
    else{
        return multiplica(a-1, b) + b;
    }
}

int main(){
    int a, b;

    printf("Digite um número: ");
    scanf("%d", &a);
    printf("Digite um número: ");
    scanf("%d", &b);

    printf("\nO resultado da multiplicação de %d por %d é %d", a, b, multiplica(a, b));
}