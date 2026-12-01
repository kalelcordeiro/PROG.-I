/*2. Faça uma função DOBRO que receba um float e retorne o dobro.*/

/*3. Faça uma função que receba três números e utilize DOBRO para imprimir o dobro de cada um.*/

#include <stdio.h>
#include <stdlib.h>

struct Dobros{
    float d1, d2, d3;
}; //struct precisa de ; no final

float Dobrar(float n){
    return 2*n;
}

struct Dobros mostrando_dobro(float n1, float n2, float n3){//A função é um struct
    struct Dobros resultado;

    resultado.d1 = Dobrar(n1);
    resultado.d2 = Dobrar(n2);
    resultado.d3 = Dobrar(n3);

    return resultado;
}

int main(){
    float n1, n2, n3, n4, dobro;
    struct Dobros resultado;

    printf("Digite o número 1: ");
    scanf("%f", &n1);
    printf("Digite o número 2: ");
    scanf("%f", &n2);
    printf("Digite o número 3: ");
    scanf("%f", &n3);
    printf("Digite o número 4: ");
    scanf("%f", &n4);

    dobro = Dobrar(n1);

    printf("\nO dobro do número %.2f é %.2f", n1, dobro);

    resultado = mostrando_dobro(n2, n3, n4); //Chamo o struct resultado pra receber o struct mostrando_dobro

    printf("\nO dobro do número %.2f é %.2f", n2, resultado.d1);
    printf("\nO dobro do número %.2f é %.2f", n3, resultado.d2);
    printf("\nO dobro do número %.2f é %.2f", n4, resultado.d3);

    return 0;
}