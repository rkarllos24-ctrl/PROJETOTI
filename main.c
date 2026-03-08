#include <stdio.h>
#include "contatos.h"

int main() {
    struct Contato contatos[MAX];
    int total = 0;
    int opcao;

    do {
        printf("\n===== GERENCIADOR DE CONTATOS =====\n");
        printf("1 - Cadastrar\n");
        printf("2 - Listar\n");
        printf("3 - Buscar\n");
        printf("4 - Editar\n");
        printf("5 - Excluir\n");
        printf("6 - Estatisticas (Recursivo)\n");
        printf("7 - Sair\n");
        printf("Escolha: ");
        scanf("%d", &opcao);

        switch(opcao) {

            case 1:
                cadastrarContato(contatos, &total);
                break;

            case 2:
                listarContatos(contatos, total);
                break;

            case 3: {
                char nome[100];
                int indice;

                printf("Digite o nome para buscar: ");
                scanf(" %[^\n]", nome);

                indice = buscarContato(contatos, total, nome);

                if (indice == -1)
                    printf("Contato nao encontrado.\n");
                else {
                    printf("Contato encontrado:\n");
                    printf("Nome: %s\n", contatos[indice].nome);
                    printf("Telefone: %s\n", contatos[indice].telefone);
                    printf("Email: %s\n", contatos[indice].email);
                }
                break;
            }

            case 4:
                editarContato(contatos, total);
                break;

            case 5:
                removerContato(contatos, &total);
                break;

            case 6:
                mostrarEstatisticas(contatos, total);
                break;

            case 7:
                printf("Encerrando...\n");
                break;

            default:
                printf("Opcao invalida!\n");
        }

    } while(opcao != 7);

    return 0;
}
