/*uestão 2 – Recursividade (1,0 ponto)

Declare uma função recursiva para calcular a potência de um número inteiro A elevado a um expoente inteiro positivo B, utilizando apenas o operador de multiplicação (*).
- A função deve receber os dois números por parâmetro.
- Considere que B será maior ou igual a zero.
- Exemplo: potencia(2, 3) retorna o valor 8.
- Lembre-se de definir corretamente a condição de parada da recursividade.*/

#include <stdio.h>

int potencia(int a, int b){
    if(b == 0){
        return 1;
    }
    else{
        return potencia(a, b-1) *a;
    }
}

int main(){
    int a=3, b=4;

    printf("%d", potencia(a, b));
}