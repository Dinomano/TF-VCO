#include <stdio.h>
#include <stdlib.h>
#include "estruturas.h"
#include "jogos.h"
void jogo(struct campeonato *campeonato, struct equipe time1, struct equipe time2){
    printf("Jogo: %s vs %s\n", time1.nome, time2.nome);
    do{
        printf("Insira o resultado do jogo:\n0 - Empate\n1 - %s ganhou\n2 - %s ganhou\n", time1.nome, time2.nome);
        scanf("%d", &campeonato->jogos[campeonato->totalJogos - campeonato->quantidadeJogos].resultado);
        switch(campeonato->jogos[campeonato->totalJogos - campeonato->quantidadeJogos].resultado){
            case 0:
                time1.pontos += 1;
                time2.pontos += 1;
                break;
            case 1:
                time1.pontos += 3;
                break;
            case 2:
                time2.pontos += 3;
                break;
            default:
                printf("Erro, resultado invalido\n");
                return;
        }
    }while(campeonato->jogos[campeonato->totalJogos - campeonato->quantidadeJogos].resultado < 0 || campeonato->jogos[campeonato->totalJogos - campeonato->quantidadeJogos].resultado > 2);
    campeonato->quantidadeJogos--;
}

void simularCampeonato(struct campeonato *campeonato){
    if(campeonato == NULL){
        printf("Erro, campeonato nao foi carregado\n");
        return;
    }
    if(campeonato->quantidadeEquipes != 2 && campeonato->quantidadeEquipes != 4 && campeonato->quantidadeEquipes != 8 && campeonato->quantidadeEquipes != 16 && campeonato->quantidadeEquipes != 32){
        printf("Erro, a quantidade de equipes nao e valida para simular jogos\nPor favor, adicione ou remova equipes para a quantidade antender a:\n 2, 4, 8, 16 ou 32\n");
        return;
    }
    switch(campeonato->quantidadeEquipes){
        case 2:
            campeonato->quantidadeJogos = 1;
            campeonato->totalJogos = 1;
            campeonato->fase = 2;
            break;
        case 4:
            campeonato->quantidadeJogos = 7;
            campeonato->totalJogos = 7;
            break;
        case 8:
            campeonato->quantidadeJogos = 15;
            campeonato->totalJogos = 15;
            break;
        case 16:
            campeonato->quantidadeJogos = 31;
            campeonato->totalJogos = 31;
            break;
        case 32:
            campeonato->quantidadeJogos = 63;
            campeonato->totalJogos = 63;
            break;
    }
    if (campeonato->fase == 1){
        
    }
}