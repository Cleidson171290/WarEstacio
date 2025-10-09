#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "missao.h" 

Missao *configurar_missao(const char *cor_jogador) {
    Missao *m = (Missao *)malloc(sizeof(Missao));
    
    if (m == NULL) {
        fprintf(stderr, "Erro ao alocar memória para a missão.\n");
        return NULL;
    }

    snprintf(m->objetivo, sizeof(m->objetivo), 
             "O jogador %s deve conquistar toda a Ásia e toda a América do Sul.", cor_jogador);
    
    m->conquistou_asia = 0;
    m->conquistou_america_sul = 0;

    return m;
}

int verificar_missao(const Territorio mapa[], int tamanho, const char *cor_alvo) {
    int asia_completa = 1;      
    int america_sul_completa = 1;

   if (tamanho > 1) {
        if (strcmp(mapa[0].cor, cor_alvo) != 0 || strcmp(mapa[1].cor, cor_alvo) != 0) {
            america_sul_completa = 0;
        }
    } else {
        america_sul_completa = 0; 
    }
    
    if (tamanho > 4) {
        if (strcmp(mapa[2].cor, cor_alvo) != 0 || 
            strcmp(mapa[3].cor, cor_alvo) != 0 || 
            strcmp(mapa[4].cor, cor_alvo) != 0) {
            asia_completa = 0;
        }
    } else {
        asia_completa = 0; 
    }
    
    return (asia_completa && america_sul_completa);
}


void exibir_missao(const Missao *m) {
    if (m) {
        printf("\n****************************************************\n");
        printf("               MISSÃO ESTRATÉGICA ATUAL             \n");
        printf("Objetivo: %s\n", m->objetivo);
        printf("Status: %s\n", (m->conquistou_asia && m->conquistou_america_sul) ? "CONCLUÍDA" : "EM ANDAMENTO");
        printf("****************************************************\n");
    }
}