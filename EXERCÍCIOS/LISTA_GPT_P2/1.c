/*1. Faça uma função CUBO que receba um float e retorne seu cubo.*/

#include <stdio.h>
#include <stdlib.h>

float Cubo(float n){
    return n*n*n;
}

int main(){
    float num, ao_cubo;

    printf("Digite um número: ");
    scanf("%f", &num);

    ao_cubo = Cubo(num);

    printf("\nO número %.2f elevado ao cubo é %.2f", num, ao_cubo);

    return 0;
}

