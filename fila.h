#ifndef FILA_H
#define FILA_H

#include <stdbool.h>

//Estrutura do Nó
typedef struct NoFila{
    int matricula;
    char nome[100];
    struct NoFila *prox;
} NoFila;

//Estrutura da fila com início e fim
typedef struct Fila{
    NoFila *inicio;
    NoFila *fim;
    int tamanho;
} Fila;

//Inizializar a fila
Fila *criarFila(void);

//Deixa a fila vazia
bool filaVazia(const Fila *fila);

//Adiciona os elementos na fila
bool enfileirarFila(Fila *fila, int matricula, const char *nome);

//Remove os elementos da fila
bool desenfileirarFila(Fila *fila, int *matriculaRemovida, char *nomeRemovido);

//Consulta o elemento da fila, sem remove-lo
bool consultarPrimeiro(const Fila *fila, int *matricula, char *nome);

//Cancela um elemento a partir da matrícula
bool cancelarReserva(Fila *fila, int matricula);

//Mostra a fila na tela
void imprimirFila(const Fila *fila);

//Libera a memória da fila
void destruirFila(Fila *fila);

#endif