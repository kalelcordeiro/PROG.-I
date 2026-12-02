/*(a) (1,5 ponto) Declare as estruturas Fabricante, Especificacao e Veiculo, conforme os campos abaixo:

- Fabricante: Código e Nome.
- Especificacao: Ano de fabricação, Quilometragem e Número de portas.
- Veiculo: Placa, Modelo, Especificacao e Fabricante.*/

#include <stdio.h>
#define tam 2

struct Fabricante{
    int codigo;
    char nome[20];
};

struct Especificacao{
    int ano, num_portas;
    float km_rod;  
};

struct Veiculo{
    char placa[10], modelo[30];
    struct Especificacao espec;
    struct Fabricante fabric;
};

/*(c) (1,5 ponto) Crie uma função para cadastrar um veículo.*/
void cadastrar(struct Veiculo *veiculos, int qtd){
    printf("\nDigite a placa do veiculo: ");
    scanf("%s", veiculos[qtd].placa);
    printf("Digite o modelo do veiculo: ");
    scanf("%s", veiculos[qtd].modelo);
    printf("Digite o ano de fabricação: ");
    scanf("%d", &veiculos[qtd].espec.ano);
    printf("Digite o número de portas: ");
    scanf("%d", &veiculos[qtd].espec.num_portas);
    printf("Digite a quilometragem do carro: ");
    scanf("%f", &veiculos[qtd].espec.km_rod);
    printf("Digite o código do fabricante: ");
    scanf("%d", &veiculos[qtd].fabric.codigo);
    printf("Digite o nome do fabricante: ");
    scanf("%s", veiculos[qtd].fabric.nome);
}

void imprimir(struct Veiculo *veiculos, int qtd){
    int i;

    for(i=0; i<qtd; i++){
        printf("\n\nPlaca: %s \t\tModelo: %s", veiculos[i].placa, veiculos[i].modelo);
        printf("\nAno fabric.: %d \tNº de portas: %d \tQuilometragem: %.2f", veiculos[i].espec.ano, veiculos[i].espec.num_portas, veiculos[i].espec.km_rod);
        printf("\nCódigo Fabric.: %d \tNome Fabric.: %s", veiculos[i].fabric.codigo, veiculos[i].fabric.nome);
    }
}

/*Menu:
1 - Cadastrar veículo
2 - Imprimir acervo de veículos
3 - Pesquisar veículo pela placa
4 - Contar veículos por fabricante
5 - Salvar em arquivo
0 - Sair
Escolha uma opção:*/

int main(){
    int opcao, qtd=0;
    struct Veiculo acervo[tam];

    do{
        printf("\n\nMENU:");
        printf("\n1 - Cadastrar Veículo");
        printf("\n2 - Imprimir acervo de veículos");
        printf("\n3 - Pesquisar veículo pela placa");
        printf("\n4 - Contar veículos por fabricante");
        printf("\n5 - Salvar em arquivo");
        printf("\n0 - Sair");
        printf("\nEscolha uma opção: ");
        scanf("%d", &opcao);

        switch (opcao)
        {
        case 1:
            cadastrar(acervo, qtd);
            qtd++;
            printf("\nVeículo cadastrado com sucesso!");
            break;
        
        case 2:
            imprimir(acervo, qtd);
            break;
        
        case 3:
            /* code */
            break;
        
        case 4:
            /* code */
            break;
        
        case 5:
            /* code */
            break;
        
        case 0:
            printf("\nPrograma finalizado!");
            break;
        
        default:
            break;
        }
    } while(opcao != 0);

    return 0;
}