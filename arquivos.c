#include <stdio.h>
#include <stdlib.h>
#include "arquivos.h"

void criar(){
    if(fread(quantidadeEquipes, sizeof(int), 1, save) != 1){
    quantidadeEquipes = 0;
    }
    printf("Insira o nome do arquivo:\n");
    scanf(" %s", nomeSave);
    save = fopen(nomeSave, "wb");
}

void ler(){
    if(fread(quantidadeEquipes, sizeof(int), 1, save) != 1){
    quantidadeEquipes = 0;
    }
    printf("Insira o nome do arquivo:\n");
    scanf(" %s", nomeSave);
    save = fopen(nomeSave, "rb+");
    if(save == NULL){
        printf("Erro, o arquivo nao existe ou nao foi encontrado.");
    }
}
