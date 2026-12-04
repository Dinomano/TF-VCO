#include <stdio.h>
#include "equipes.h"
#include "estruturas.h"
#include "arquivos.h"

int criarEquipe(struct campeonato *campeonato){
    if(campeonato->quantidadeEquipes >= 32){
        printf("Erro, o campeonato ja possui o numero maximo de equipes\n");
        return 1;
    }
    campeonato->quantidadeEquipes++;
    struct equipe aux;
    do{
        printf("Insira o nome da equipe:\n");
        scanf(" %s", aux.nome);
        for(int i = 0; i<campeonato->quantidadeEquipes-1; i++){
            if(strcmp(aux.nome, campeonato->equipes[i].nome) == 0){
                printf("Erro, ja existe uma equipe com esse nome\n\n");
                aux.nome[0] = '\0';
            }
        }
    }while(aux.nome[0] == '\0');
    do{
        printf("Insira a quantidade de integrantes:\n");
        scanf("%d", &aux.quantidadeIntegrantes);
        if(aux.quantidadeIntegrantes > 10){
            printf("Erro, a equipe contem mais membros do que o permitido\n\n");
        }else if(aux.quantidadeIntegrantes < 5){
            printf("Erro, a equipe deve conter pelo menos 5 membros\n\n");
        }
    }while((aux.quantidadeIntegrantes > 10) || (aux.quantidadeIntegrantes < 5));
    for(int i = 0; i<aux.quantidadeIntegrantes; i++){
        printf("Insira o nome do %d jogador:\n", i+1);
        scanf(" %s", aux.integrantes[i]);
    }
    campeonato->equipes[campeonato->quantidadeEquipes - 1] = aux;
    return 0;
}

void mostrarEquipes(struct campeonato *campeonato){
    printf("Equipes:\n");
    for(int i = 0; i<campeonato->quantidadeEquipes; i++){
        printf("Equipe %d - %s\n", i+1, campeonato->equipes[i].nome);
    }
}
