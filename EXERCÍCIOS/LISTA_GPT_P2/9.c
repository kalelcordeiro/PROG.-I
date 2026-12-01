/*9. Crie uma função recursiva que calcule a soma dos números de 1 até N.*/

#include <stdio.h>

int somatorio(int n){
    if(n==1){
        return 1;
    }
    else{
        n = n + somatorio(n-1);
        return n;
    }
}

int main(){
    int n;

    printf("Digite um número: ");
    scanf("%d", &n);

    printf("O somatório de 1 até %d é: %d", n, somatorio(n));

    return 0;
}