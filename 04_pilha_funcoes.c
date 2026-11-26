/*
 * Exercício 04 - Funções da Pilha
 *
 * Implemente aqui as funções da pilha usadas em 04_pilha.c.
 */

#include <stdio.h>

#define MAX 10

int pilha[MAX];
int topo = -1;

int estaVazia() {
    return topo == -1;
}

int estaCheia() {
    return topo == MAX - 1;
}

void empilhar(int valor) {
    if (!estaCheia()) {
        topo++;
        pilha[topo] = valor;
    } else {
        printf("Pilha cheia!\n");
    }
}

int desempilhar() {
    if (!estaVazia()) {
        int removido = pilha[topo];
        topo--;

        return removido;
    }

    printf("Pilha vazia!\n");
    return -1;
}

int verTopo() {
    if (!estaVazia()) {
        return pilha[topo];
    }

    printf("Pilha vazia!\n");
    return -1;
}