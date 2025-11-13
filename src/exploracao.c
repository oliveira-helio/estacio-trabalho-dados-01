#include <stdio.h>
#include <stdlib.h>
#include "sala.h"

// Função que permite a navegação do jogador pela árvore de salas
void explorarSalas(Sala* salaAtual) {
    char escolha;
    
    while (salaAtual != NULL) {
        printf("Você está na: %s\n", salaAtual->nome);
        
        // Verifica se a sala atual é um nó-folha
        if (salaAtual->esquerda == NULL && salaAtual->direita == NULL) {
            printf("Você encontrou um cômodo sem saídas. Fim da exploração.\n");
            break;
        }
        
        printf("Escolha um caminho: (e) esquerda, (d) direita ou (s) sair: ");
        scanf(" %c", &escolha);
        
        if (escolha == 'e' || escolha == 'E') {
            salaAtual = salaAtual->esquerda;
        } else if (escolha == 'd' || escolha == 'D') {
            salaAtual = salaAtual->direita;
        } else if (escolha == 's' || escolha == 'S') {
            printf("Saindo da exploração.\n");
            break;
        } else {
            printf("Escolha inválida. Tente novamente.\n");
        }
    }
}