/*Faça uma função recursiva em C chamada FIB(n) que receba o inteiro n e devolva o n-ésimo termo da sequência de Fibonacci, definida recursivamente por:
fib(n) = fib(n-1)+fib(n-2) se n >= 3
fib(n) = 1 se 0 < n < 3
*/

#include <stdio.h> //Esqueci dessa merda de novo

int fib(int n){
    if(n == 2 || n == 1){
        return 1;
    }
    else{
        n = fib(n-1)+fib(n-2);
        return n;
    }
}

int main(){
    int n;

    printf("Digite um número: ");
    scanf("%d", &n);

    printf("O somatório de 1 até %d é: %d", n, fib(n));

    return 0;
}