#include <stdio.h>
#include <string.h>

/*
    Programa: Cadastro de Territórios
    Autor: Paulo Zanateli Junior
    Descrição:
        Este programa permite cadastrar e exibir informações de 5 territórios.
        Cada território contém:
            - Nome
            - Cor do exército
            - Quantidade de tropas
*/

/* 
    Definição da estrutura (struct) Territorio:
    Agrupa dados relacionados a um território em uma única unidade lógica.
*/
struct Territory {
    char name[30];
    char color[10];
    int troops;
};

int main() {
    struct Territory territorys[5]; // Vetor para armazenar 5 territórios
    int i;

    printf("=========================================\n");
    printf("   Sistema de Cadastro de Territórios\n");
    printf("=========================================\n\n");

    // Entrada de dados
    for (i = 0; i < 5; i++) {
        printf("🔹 Cadastro do território %d:\n", i + 1);

        printf("Digite o nome do território: ");
        scanf(" %[^\n]", territorys[i].name);  // Lê até o Enter (permite espaços)

        printf("Digite a cor do exército: ");
        scanf(" %[^\n]", territorys[i].color);

        printf("Digite a quantidade de tropas: ");
        scanf("%d", &territorys[i].troops);

        printf("-----------------------------------------\n");
    }

    // Exibição dos dados
    printf("\n=========================================\n");
    printf("        Lista de Territórios Cadastrados\n");
    printf("=========================================\n\n");

    for (i = 0; i < 5; i++) {
        printf("Território %d\n", i + 1);
        printf("Nome: %s\n", territorys[i].name);
        printf("Cor do exército: %s\n", territorys[i].color);
        printf("Tropas: %d\n", territorys[i].troops);
        printf("-----------------------------------------\n");
    }

    printf("\n✅ Cadastro e exibição concluídos com sucesso!\n");

    return 0;
}
