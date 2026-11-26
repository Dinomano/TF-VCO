#include <stdio.h>
#include <stdlib.h>
#include "arquivos.h"

void criar(){
    FILE *save;
    char nome[50];
    printf("Insira o nome do arquivo:\n");
    scanf(" %s", nome);
    save = fopen(nome, "w");
}

void ler(){
    FILE *save;
    char nome[50];
    printf("Insira o nome do arquivo:\n");
    scanf(" %s", nome);
    save = fopen(nome, "r+");
    if(save == NULL){
        printf("Erro, o arquivo nao existe ou nao foi encontrado.");
    }
}
