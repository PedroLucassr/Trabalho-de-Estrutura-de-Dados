#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "fila.h"

Fila *criarFila(void){
    Fila *fila = (Fila *)malloc(sizeof(Fila));
    
    if(fila == NULL){
        return NULL;
    }

    fila->inicio = NULL;
    fila->fim = NULL;
    fila->tamanho = 0;
    return fila;
}


bool filaVazia(const Fila *fila){
    return (fila == NULL || fila->inicio == NULL);
}


bool enfileirarFila(Fila *fila, int matricula, const char *nome){
    if(fila == NULL){
        return false;
    }

    NoFila *novo = (NoFila *)malloc(sizeof(NoFila));
    if(novo == NULL){
        return false;
    }

    novo->matricula = matricula;
    strcpy(novo->nome, nome);
    novo->prox = NULL;

    if(fila->fim == NULL){
        fila->inicio = novo;
        fila->fim = novo;
    } else{
        fila->fim->prox = novo;
        fila->fim = novo;
    }

    fila->tamanho++;
    return true;
}


bool desenfileirarFila(Fila *fila, int *matriculaRemovida, char *nomeRemovido){
    if(filaVazia(fila)){
        return false;
    }

    NoFila *temp = fila->inicio;

    if(matriculaRemovida != NULL){
        *matriculaRemovida = temp->matricula;
    }

    if(nomeRemovido != NULL){
        strcpy(nomeRemovido, temp->nome);
    }
    
    fila->inicio = temp->prox;

    if(fila->inicio == NULL){
        fila->fim = NULL;
    }

    free(temp);
    fila->tamanho--;
    return true;
}


bool consultarPrimeiro(const Fila *fila, int *matricula, char *nome){
    if(filaVazia(fila) || matricula == NULL || nome == NULL){
        return false;
    }

    *matricula = fila->inicio->matricula;
    strcpy(nome, fila->inicio->nome);
    return true;
}


bool cancelarReserva(Fila *fila, int matricula){
    if(filaVazia(fila)){
        printf("Fila vazia.\n");
        return false;
    }

    NoFila *atual = fila->inicio;
    NoFila *anterior = NULL;

    while (atual != NULL) {
        if(atual->matricula == matricula){

            if(anterior == NULL){
                fila->inicio = atual->prox;
            } else {
                anterior->prox = atual->prox;
            }

            if(atual == fila->fim){
                fila->fim = anterior;
            }

            free(atual);
            fila->tamanho--;

            return true;
        }

        anterior = atual;
        atual = atual->prox;
    }
    
    return false;
}


void imprimirFila(const Fila *fila){
    if(filaVazia(fila)){
        printf("Fila vazia.\n");
        return;
    }

    NoFila *atual = fila->inicio;

    printf("\nInicio -> ");
    while (atual != NULL){
        printf("Matricula: %d - Nome: %s\n", atual->matricula, atual->nome);
        atual = atual->prox;
    }
    printf("<- Fim");
}


void destruirFila(Fila *fila){
    if(fila == NULL){
        return;
    }

    NoFila *atual = fila->inicio;
    while (atual != NULL) {
        NoFila *prox = atual->prox;
        free(atual);
        atual = prox;
    }

    free(fila);
}