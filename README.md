# Gerenciador de Contatos em C

Projeto desenvolvido para a disciplina de Laboratório de Programação\
Curso: Engenharia de Software -- 3º Período\
Universidade Evangélica de Goiás (UniEVANGÉLICA)\
Professor: Renato Luan

------------------------------------------------------------------------

## Sobre o Projeto

Este projeto consiste em um sistema simples de Gerenciamento de Contatos
desenvolvido em linguagem C, executado no terminal (modo texto).

O objetivo principal foi aplicar na prática os conteúdos estudados nas
primeiras semanas da disciplina, como:

-   Struct
-   Funções
-   Ponteiros (passagem por referência)
-   Manipulação de strings
-   Recursividade
-   Organização em múltiplos arquivos

A ideia foi construir um sistema simples, mas funcional, para consolidar
a base da linguagem C.

------------------------------------------------------------------------

## Funcionalidades

O sistema possui um menu com as seguintes opções:

1 - Cadastrar contato\
2 - Listar contatos\
3 - Buscar contato pelo nome\
4 - Editar contato\
5 - Excluir contato\
6 - Estatísticas (usando função recursiva)\
7 - Sair

------------------------------------------------------------------------

## Estrutura do Sistema

Cada contato possui:

-   Nome
-   Telefone
-   Email

Os dados são armazenados em um vetor de estruturas (struct), com
capacidade máxima para 100 contatos.

O sistema foi dividido em:

-   main.c → controle do menu e execução
-   contatos.c → implementação das funções
-   contatos.h → definição da struct e protótipos

------------------------------------------------------------------------

## Função Recursiva

Foi implementada uma função recursiva para contar quantos contatos
possuem nome com mais de 5 caracteres.

Essa parte foi feita para cumprir o requisito de uso de recursividade no
projeto e também para praticar esse conceito na prática.

------------------------------------------------------------------------

## O que foi praticado neste projeto

Durante o desenvolvimento foi possível praticar:

-   Passagem por referência usando ponteiros
-   Manipulação de strings com strcmp e strlen
-   Organização do código em múltiplos arquivos
-   Estruturação de menu com switch
-   Lógica de busca, edição e remoção em vetor

No início houve um pouco de dificuldade principalmente com ponteiros e
organização dos arquivos, mas com testes foi possível entender melhor o
funcionamento.

------------------------------------------------------------------------

## Como compilar e executar

### No Dev-C++

1.  Criar um novo projeto Console Application
2.  Adicionar os arquivos:
    -   main.c
    -   contatos.c
    -   contatos.h
3.  Compilar (F11)
4.  Executar

### Pelo terminal (gcc)

gcc main.c contatos.c -o programa ./programa

------------------------------------------------------------------------

## Integrantes

-   Karllos Danyel Goveia Rodrigues
-   Victor de Melo Silva
-   Adrian simon lacerda cirineu
------------------------------------------------------------------------

## Observação Final

Este projeto foi importante para consolidar os fundamentos da linguagem
C e entender melhor como organizar um sistema simples utilizando boas
práticas de programação.
