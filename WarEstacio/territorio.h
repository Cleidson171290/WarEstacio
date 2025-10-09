#ifndef TERRITORIO_H
#define TERRITORIO_H

// Bibliotecas necessárias para tipos básicos
#include <stdio.h>
#include <stdlib.h>

// --- Constantes
#define MAX_NOME 50
#define MAX_COR 15
#define MAX_DADOS 3
#define NUM_TERRITORIOS 5

// --- Estruturas
typedef struct {
    char nome[MAX_NOME];
    char cor[MAX_COR];
    int tropas;
} Territorio;

typedef struct {
    char objetivo[256];
    int conquistou_asia;
    int conquistou_america_sul;
} Missao;


void inicializar_territorios(Territorio mapa[], int tamanho);
void exibir_mapa(const Territorio mapa[], int tamanho);

#endif // TERRITORIO_H