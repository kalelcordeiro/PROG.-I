/*4. Faça uma função que receba dois inteiros e retorne 1 se forem divisíveis ou 0 caso contrário.*/

#include <stdio.h>

int eh_divisivel(int a, int b){
    if(a % b == 0){
        return 1;
    }
    else{
        return 0;
    }
}

int main(){
    int a, b;

    printf("Digite um número: ");
    scanf("%d", &a);
    printf("Digite um número: ");
    scanf("%d", &b);

    if(eh_divisivel(a, b) == 1){
        printf("\nOs números são divisíveis!!");
    }
    else{
        printf("\nOs números NÃO são divisíveis!");
    }

    return 0;
}