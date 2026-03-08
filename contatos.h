#ifndef CONTATOS_H
#define CONTATOS_H

#define MAX 100

struct Contato {
    char nome[100];
    char telefone[20];
    char email[100];
};

void cadastrarContato(struct Contato contatos[], int *total);
void listarContatos(struct Contato contatos[], int total);
int buscarContato(struct Contato contatos[], int total, char nome[]);
void editarContato(struct Contato contatos[], int total);
void removerContato(struct Contato contatos[], int *total);
int contarNomesGrandes(struct Contato contatos[], int total, int indice);
void mostrarEstatisticas(struct Contato contatos[], int total);

#endif
