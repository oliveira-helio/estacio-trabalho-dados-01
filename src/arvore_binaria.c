#include <stdio.h>
#include <stdlib.h>
#include "arvore_binaria.h"

// Função para criar uma sala de forma dinâmica
Sala* criarSala(const char* nome) {
    Sala* novaSala = (Sala*)malloc(sizeof(Sala));
    if (novaSala == NULL) {
        fprintf(stderr, "Erro ao alocar memória para a sala.\n");
        exit(EXIT_FAILURE);
    }
    novaSala->nome = nome;
    novaSala->esquerda = NULL;
    novaSala->direita = NULL;
    return novaSala;
}

// Função para liberar a memória da árvore de salas
void liberarArvore(Sala* sala) {
    if (sala != NULL) {
        liberarArvore(sala->esquerda);
        liberarArvore(sala->direita);
        free(sala);
    }
}