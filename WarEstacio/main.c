#include <stdio.h>
#include <stdlib.h>
#include "territorio.h"
#include "ataque.h"
#include "missao.h"

int main() {
    Territorio mapa[NUM_TERRITORIOS];
    inicializar_territorios(mapa, NUM_TERRITORIOS);
    
    const char *jogador_alvo = "Vermelho";
    Missao *missao_vermelho = configurar_missao(jogador_alvo);

    if (missao_vermelho == NULL) {
        return 1;
    }

    exibir_mapa(mapa, NUM_TERRITORIOS);
    

    printf("\n--- Rodada 1: Vermelho ataca (tentando completar a missão) ---\n");

    mapa[0].tropas = 10;
    simular_ataque(&mapa[0], &mapa[1]);


    exibir_mapa(mapa, NUM_TERRITORIOS);

    if (verificar_missao(mapa, NUM_TERRITORIOS, jogador_alvo)) {
        printf("\n####################################################\n");
        printf("##  VITÓRIA! JOGADOR %s CUMPRIU SUA MISSÃO!   ##\n", jogador_alvo);
        printf("####################################################\n");
    } else {
        printf("\n*** Missão não cumprida. ***\n");
    }

    exibir_missao(missao_vermelho);


    free(missao_vermelho);
    
    return 0;
}