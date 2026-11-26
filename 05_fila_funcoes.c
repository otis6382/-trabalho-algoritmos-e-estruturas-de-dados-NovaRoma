/*
 * Exercício 05 - Funções da Fila
 *
 * Implemente aqui as funções da fila usadas em 05_fila.c.
 */

#include <stdio.h>

#define MAX 10

int fila[MAX];
int inicio = 0;
int fim = 0;

int estaVazia() {
    return inicio == fim;
}

int estaCheia() {
    return fim == MAX;
}

void enfileirar(int valor) {
    if (!estaCheia()) {
        fila[fim] = valor;
        fim++;
    } else {
        printf("Fila cheia!\n");
    }
}

int desenfileirar() {
    if (!estaVazia()) {
        int removido = fila[inicio];
        inicio++;

        if (inicio == fim) {
            inicio = 0;
            fim = 0;
        }

        return removido;
    }

    printf("Fila vazia!\n");
    return -1;
}

int verInicio() {
    if (!estaVazia()) {
        return fila[inicio];
    }

    printf("Fila vazia!\n");
    return -1;
}