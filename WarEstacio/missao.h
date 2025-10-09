#ifndef MISSAO_H
#define MISSAO_H

#include "territorio.h"


Missao *configurar_missao(const char *cor_jogador);
int verificar_missao(const Territorio mapa[], int tamanho, const char *cor_alvo);
void exibir_missao(const Missao *m);

#endif // MISSAO_H