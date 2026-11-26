#include <stdio.h>
#include <stdlib.h>
#include "arquivos.h"

void criar(){
    char nome[50];
    printf("Insira o nome do arquivo:\n");
    scanf(" %s", nome);
    save = fopen(nome, "wb");
}

void ler(){
    char nome[50];
    printf("Insira o nome do arquivo:\n");
    scanf(" %s", nome);
    save = fopen(nome, "rb+");
    if(save == NULL){
        printf("Erro, o arquivo nao existe ou nao foi encontrado.");
    }
}
