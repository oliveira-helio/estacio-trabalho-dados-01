#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "sala.h"

// Função que cria, de forma dinâmica, uma sala com nome.
Sala* criarSala(const char* nome) {
    Sala* novaSala = (Sala*)malloc(sizeof(Sala));
    if (novaSala == NULL) {
        fprintf(stderr, "Erro ao alocar memória para a sala.\n");
        exit(EXIT_FAILURE);
    }
    
    novaSala->nome = (char*)malloc(strlen(nome) + 1);
    if (novaSala->nome == NULL) {
        fprintf(stderr, "Erro ao alocar memória para o nome da sala.\n");
        free(novaSala);
        exit(EXIT_FAILURE);
    }
    
    strcpy(novaSala->nome, nome);
    novaSala->esquerda = NULL;
    novaSala->direita = NULL;
    
    return novaSala;
}