#ifndef SALA_H
#define SALA_H

// Estrutura que representa uma sala na mansão
typedef struct Sala {
    char *nome;                // Nome da sala
    struct Sala *esquerda;    // Ponteiro para a sala à esquerda
    struct Sala *direita;     // Ponteiro para a sala à direita
} Sala;

// Função para criar uma sala dinamicamente
Sala* criarSala(const char *nome);

#endif // SALA_H