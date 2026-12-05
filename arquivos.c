#include <stdio.h>
#include <stdlib.h>
#include "arquivos.h"
#include "estruturas.h"

struct campeonato* criar(){
    printf("Insira o nome do arquivo:\n");
    scanf(" %s", nomeSave);
    save = fopen(nomeSave, "wb");
    if(save == NULL){
        printf("Erro ao criar o arquivo.");
        return NULL;
    }
    struct campeonato *campeonato = malloc(sizeof(struct campeonato));
    campeonato->quantidadeEquipes = 0;
    campeonato->quantidadeJogos = 0;
    campeonato->fase = 1;
    return campeonato;
}

struct campeonato* ler(){
    printf("Insira o nome do arquivo:\n");
    scanf(" %s", nomeSave);
    save = fopen(nomeSave, "rb+");
    if(save == NULL){
        printf("Erro, o arquivo nao existe ou nao foi encontrado.");
        return NULL;
    }
    struct campeonato *campeonato = malloc(sizeof(struct campeonato));
    fread(&campeonato->quantidadeEquipes, sizeof(int), 1, save);
    fread(&campeonato->quantidadeJogos, sizeof(int), 1, save);
    fread(&campeonato->totalJogos, sizeof(int), 1, save);
    fread(&campeonato->fase, sizeof(int), 1, save);
    for(int i = 0; i < campeonato->quantidadeEquipes; i++){
        fread(&campeonato->equipes[i], sizeof(struct equipe), 1, save);
    }
    return campeonato;
}

void salvar(struct campeonato *campeonato){
    fwrite(&campeonato->quantidadeEquipes, sizeof(int), 1, save);
    fwrite(&campeonato->quantidadeJogos, sizeof(int), 1, save);
    fwrite(&campeonato->totalJogos, sizeof(int), 1, save);
    fwrite(&campeonato->fase, sizeof(int), 1, save);
    for(int i = 0; i < campeonato->quantidadeEquipes; i++){
        fwrite(&campeonato->equipes[i], sizeof(struct equipe), 1, save);
    }
    fclose(save);
}