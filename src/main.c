#include <stdio.h>
#include <stdlib.h>
#include "sala.h"
#include "arvore_binaria.h"
#include "exploracao.h"

// Função principal que inicia o jogo
int main() {
    // Cria a árvore binária representando a mansão
    Sala* raiz = criarSala("Hall de entrada");
    raiz->esquerda = criarSala("Sala de estar");
    raiz->direita = criarSala("Cozinha");
    raiz->esquerda->esquerda = criarSala("Jardim");
    raiz->esquerda->direita = criarSala("Biblioteca");
    raiz->direita->esquerda = criarSala("Sala de jantar");
    raiz->direita->direita = criarSala("Escritório");

    // Inicia a exploração a partir do Hall de entrada
    explorarSalas(raiz);

    // Libera a memória alocada para a árvore
    liberarArvore(raiz);

    return 0;
}