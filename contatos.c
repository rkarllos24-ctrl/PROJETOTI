#include <stdio.h>
#include <string.h>
#include "contatos.h"

void cadastrarContato(struct Contato contatos[], int *total) {
    if (*total >= MAX) {
        printf("Limite de contatos atingido!\n");
        return;
    }

    printf("\n--- Cadastro ---\n");

    printf("Nome: ");
    scanf(" %[^\n]", contatos[*total].nome);

    printf("Telefone: ");
    scanf("%s", contatos[*total].telefone);

    printf("Email: ");
    scanf("%s", contatos[*total].email);

    (*total)++;

    printf("Contato cadastrado com sucesso!\n");
}

void listarContatos(struct Contato contatos[], int total) {
    int i;

    if (total == 0) {
        printf("Nenhum contato cadastrado.\n");
        return;
    }

    printf("\n--- Lista de Contatos ---\n");

    for (i = 0; i < total; i++) {
        printf("\nIndice: %d\n", i);
        printf("Nome: %s\n", contatos[i].nome);
        printf("Telefone: %s\n", contatos[i].telefone);
        printf("Email: %s\n", contatos[i].email);
    }
}

int buscarContato(struct Contato contatos[], int total, char nome[]) {
    int i;

    for (i = 0; i < total; i++) {
        if (strcmp(contatos[i].nome, nome) == 0) {
            return i;
        }
    }

    return -1;
}

void editarContato(struct Contato contatos[], int total) {
    char nome[100];
    int indice;

    printf("Digite o nome para editar: ");
    scanf(" %[^\n]", nome);

    indice = buscarContato(contatos, total, nome);

    if (indice == -1) {
        printf("Contato nao encontrado.\n");
        return;
    }

    printf("Novo telefone: ");
    scanf("%s", contatos[indice].telefone);

    printf("Novo email: ");
    scanf("%s", contatos[indice].email);

    printf("Contato atualizado com sucesso!\n");
}

void removerContato(struct Contato contatos[], int *total) {
    char nome[100];
    int indice, i;

    printf("Digite o nome para remover: ");
    scanf(" %[^\n]", nome);

    indice = buscarContato(contatos, *total, nome);

    if (indice == -1) {
        printf("Contato nao encontrado.\n");
        return;
    }

    for (i = indice; i < *total - 1; i++) {
        contatos[i] = contatos[i + 1];
    }

    (*total)--;

    printf("Contato removido com sucesso!\n");
}

/* Função Recursiva */
int contarNomesGrandes(struct Contato contatos[], int total, int indice) {
    if (indice >= total)
        return 0;

    if (strlen(contatos[indice].nome) > 5)
        return 1 + contarNomesGrandes(contatos, total, indice + 1);
    else
        return contarNomesGrandes(contatos, total, indice + 1);
}

void mostrarEstatisticas(struct Contato contatos[], int total) {
    int qtd = contarNomesGrandes(contatos, total, 0);
    printf("\nQuantidade de contatos com nome maior que 5 letras: %d\n", qtd);
}
