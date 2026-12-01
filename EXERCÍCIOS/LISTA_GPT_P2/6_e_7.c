/*6. Crie uma função METADE que receba um float e divida a variável original por dois.	

7. Leia um vetor de 5 números reais e utilize METADE para dividir todos os elementos por dois.*/

#include <stdio.h>

float Metade(float *met){ //Vou receber um float de ponteiro como parametro
    *met = *met/2;
    return *met;
}

int main(){ 
    float numeros[5];
    int i;

    for(i=0; i<5; i++){
        printf("Digite um numero: ");
        scanf("%f", &numeros[i]); //Lembrar de conferir se tem & no scanf()
    }
    
    for(i=0; i<5; i++){
        printf("\nA metade é: %.2f", Metade(&numeros[i]));
    }

    return 0;
}