#include "fila.h"
#include "fila.c"
#include <stdio.h>

int main(void){
    Fila *fila = criarFila();
    int matricula;
    char nome[100];

    enfileirarFila(fila, 101, "Ana");
    enfileirarFila(fila, 102, "Bruno");
    enfileirarFila(fila, 103, "Carlos");

    imprimirFila(fila);

    if(consultarPrimeiro(fila, &matricula, nome)){
        printf("\nConsulta do primeiro elemento da fila: \n");
        printf("Matricula: %d\n", matricula);
        printf("Nome: %s\n", nome);
    }
    

    if(desenfileirarFila(fila, &matricula, nome)){
        imprimirFila(fila);
    };

    destruirFila(fila);

    return 0;
}