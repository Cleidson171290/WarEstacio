#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include "territorio.h"

void inicializar_territorios(Territorio mapa[], int tamanho) {
    srand(time(NULL)); 
    printf("--- Inicializando o Mapa (War) ---\n");
    if (tamanho >= 5) {
        strcpy(mapa[0].nome, "Brasil");
        strcpy(mapa[0].cor, "Vermelho");
        mapa[0].tropas = 5; 
        
        strcpy(mapa[1].nome, "Argentina");
        strcpy(mapa[1].cor, "Azul");
        mapa[1].tropas = 3; 
        
        strcpy(mapa[2].nome, "Siberia");
        strcpy(mapa[2].cor, "Amarelo");
        mapa[2].tropas = 3;

        strcpy(mapa[3].nome, "Japao");
        strcpy(mapa[3].cor, "Vermelho");
        mapa[3].tropas = 2;

        strcpy(mapa[4].nome, "China");
        strcpy(mapa[4].cor, "Azul");
        mapa[4].tropas = 6; 
    }
    printf("Mapa inicializado com sucesso.\n\n");
}


void exibir_mapa(const Territorio mapa[], int tamanho) {
    printf("\n======================================\n");
    printf("        ESTADO ATUAL DO JOGO WAR      \n");
    printf("======================================\n");
    printf("%-20s | %-10s | %s\n", "TERRITÓRIO", "DONO (COR)", "TROPAS");
    printf("---------------------|------------|--------\n");

    for (int i = 0; i < tamanho; i++) {
        printf("%-20s | %-10s | %d\n", 
               mapa[i].nome, 
               mapa[i].cor, 
               mapa[i].tropas);
    }
    printf("---------------------|------------|--------\n");
}