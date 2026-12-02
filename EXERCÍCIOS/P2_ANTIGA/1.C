/*(a) (1,5 pontos) Declarar as structs Editora, Localizacao e Livro, conforme os cam-
pos abaixo:

• Editora: C ́odigo e Nome.
• Localiza ̧c ̃ao: Corredor, Prateleira e Se ̧c ̃ao.
• Livro: ISBN, T ́ıtulo, Localiza ̧c ̃ao e Editora.*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define tam 2

struct Editora{
    int codigo;
    char nome[30];
};

struct Localizacao{
    int corredor, prateleira, secao;
};

struct Livro{
    int isbn;
    char titulo[50];
    struct Editora edit;
    struct Localizacao local; 
};

/*(c) (1,5 ponto) Criar uma funcao para cadastrar um livro.*/
void Cadastrar_livro(struct Livro *livros, int i){

    //for(i=0; i<t; i++){ ---> Não preciso controlar a posição duas vezes
    printf("\n\nDigite o ISBN: ");
    scanf("%d", &livros[i].isbn);
    printf("Digite o título: ");
    scanf("%s", livros[i].titulo);
    printf("Digite o código da editora: ");
    scanf("%d", &livros[i].edit.codigo);
    printf("Digite o nome da editora: ");
    scanf("%s", livros[i].edit.nome);
    printf("Digite o número da seção: ");
    scanf("%d", &livros[i].local.secao);
    printf("Digite o número do corredor: ");
    scanf("%d", &livros[i].local.corredor);
    printf("Digite o número da prateleira: ");
    scanf("%d", &livros[i].local.prateleira);
    
}
//}

/*(d) (1,0 ponto) Criar uma fun ̧c ̃ao para imprimir na tela o t ́ıtulo do livro e o nome da
editora de todos os livros cadastrados.*/

void imprimir(struct Livro *livros, int qtd){
    int i;

    for(i=0; i<qtd; i++){
        printf("\nTítulo: %s \t\t\tNome da editora: %s", livros[i].titulo, livros[i].edit.nome);
    }
}

/*(b) (2,0 pontos) Definir a fun ̧c ̃ao principal (main) com vari ́aveis locais e um menu para
escolha das opera ̧c ̃oes abaixo (utilizando chamadas de fun ̧c ̃ao):

Menu:
1 - Cadastrar livro
2 - Imprimir acervo
3 - Pesquisar livro (ISBN)
4 - Contar livros por editora
5 - Salvar em arquivo
0 - Sair
Escolha uma op ̧c ̃ao:*/

int main(){
    int escolha, qtd=0;
    struct Livro acervo[tam]; 
    char titulo[50], nome_edit[30];

    do{
        printf("\n\n=========== MENU ===========");
        printf("\n1 - Cadastrar livro");
        printf("\n2 - Imprimir acervo");
        printf("\n3 - Pesquisar livro (ISBN)");
        printf("\n4 - Contar livros por editora");
        printf("\n5 - Cadastrar livro");
        printf("\n0 - Sair");

        printf("\n\nEscolha uma opção: ");
        scanf("%d", &escolha);

        switch (escolha)
        {
        case 1:
            if(qtd < tam){
                Cadastrar_livro(acervo, qtd);
                qtd ++;
                printf("\nLivro cadastrado com sucesso!");
            }
            else{
                printf("\nNão foi possível cadastrar o livro! O acervo está cheio.");
            }

            break;

        case 2:
            imprimir(acervo, qtd);
            break;

        case 3:
            printf("\n\nA fazer...");
            break;
        case 4:
            printf("\n\nA fazer...");
            break;
        case 5:
            printf("\n\nA fazer...");
            break;
        case 0:
            printf("\n\nPrograma finalizado!");
            break;
        default:
            printf("\n\nEscolha uma opção válida!!");
            break;
        }

    } while(escolha != 0);
}
