/*2. Faça uma função DOBRO que receba um float e retorne o dobro.*/

/*3. Faça uma função que receba três números e utilize DOBRO para imprimir o dobro de cada um.*/

#include <stdio.h>
#include <stdlib.h>

float Dobrar(float n){
    return 2*n;
}

void mostrando_dobro(float n1, float n2, float n3){
    float d1, d2, d3;

    d1 = Dobrar(n1);
    d2 = Dobrar(n2);
    d3 = Dobrar(n3);

    printf("\nO dobro de %.2f é %.2f", n1, d1);
    printf("\nO dobro de %.2f é %.2f", n2, d2);
    printf("\nO dobro de %.2f é %.2f", n3, d3);
}

int main(){
    float n1, n2, n3, n4, dobro;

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

    mostrando_dobro(n2, n3, n4);

    return 0;
}