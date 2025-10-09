#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "ataque.h" 

int comparar_dados(const void *a, const void *b) {
    return (*(int*)b - *(int*)a);
}

int *jogar_dados(int num_dados) {
    if (num_dados <= 0 || num_dados > MAX_DADOS) {
        return NULL;
    }

    int *resultados = (int *)malloc(num_dados * sizeof(int));
    if (resultados == NULL) {
        fprintf(stderr, "Erro ao alocar memória para os dados.\n");
        return NULL;
    }

    for (int i = 0; i < num_dados; i++) {
        resultados[i] = (rand() % 6) + 1;
    }

    qsort(resultados, num_dados, sizeof(int), comparar_dados);
    return resultados;
}

void simular_ataque(Territorio *atacante, Territorio *defensor) {
    if (atacante->tropas < 2) {
        printf("\nATAQUE CANCELADO: %s tem tropas insuficientes.\n", atacante->nome);
        return;
    }

    printf("\n--- SIMULAÇÃO DE ATAQUE ---\n");

    int num_dados_ataque = (atacante->tropas - 1) > MAX_DADOS ? MAX_DADOS : (atacante->tropas - 1);
    int num_dados_defesa = defensor->tropas > MAX_DADOS ? MAX_DADOS : defensor->tropas;

    int *dados_ataque = jogar_dados(num_dados_ataque);
    int *dados_defesa = jogar_dados(num_dados_defesa);
    
    if (!dados_ataque || !dados_defesa) {
        free(dados_ataque);
        free(dados_defesa);
        return;
    }


    int perdas_atacante = 0;
    int perdas_defensor = 0;
    int num_comparacoes = (num_dados_ataque < num_dados_defesa) ? num_dados_ataque : num_dados_defesa;

    for (int i = 0; i < num_comparacoes; i++) {
        if (dados_ataque[i] > dados_defesa[i]) {
            perdas_defensor++;
        } else {
            perdas_atacante++;
        }
    }


    atacante->tropas -= perdas_atacante;
    defensor->tropas -= perdas_defensor;


    free(dados_ataque);
    free(dados_defesa);
}