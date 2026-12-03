#include <stdio.h>
#include "equipes.h"
#include "estruturas.h"
#include "arquivos.h"

void criarEquipe(){
    struct equipe aux;
    int quantidade;
    aux.pontos = 0;
    printf("Insira o nome da equipe:\n");
    scanf(" %s", aux.nome);
    do{
        printf("Insira a quantidade de integrantes:\n");
        scanf("%d", &quantidade);
        if(quantidade > 10){
            printf("Erro, a equipe contem mais membros do que o permitido\n\n");
        }else if(quantidade < 5){
            printf("Erro, a equipe deve conter pelo menos 5 membros\n\n");
        }
    }while((quantidade > 10) || (quantidade < 5));
    for(int i = 0; i<quantidade; i++){
        printf("Insira o nome do %d° jogador:\n", i+1);
        scanf(" %s", aux.integrantes[i]);
    }
    size_t teste = fwrite(&aux, sizeof(struct equipe), 1, save); //escreve a equipe atual no arquivo, o size_t teste recebe o retorno
    if (teste != 1) { //caso o retorno seja diferente de 1, ele indentifica um erro.
        printf("Erro ao escrever no save atual");
    }else{
        quantidadeEquipes++;
        FILE *temp = fopen(nomeSave, "wb");
        char buffer[1024];
        int linha_atual = 0;
        while (fgets(buffer, sizeof(buffer), save) != NULL) {
            if (linha_atual == 1) {
                fputs(quantidadeEquipes, temp);
            } else {
                fputs(buffer, temp);
            }
            linha_atual++;
        }
    }
}

void mostrarEquipes(){
    char aux[50];
    for(int i = 0; i < quantidadeEquipes; i++){

    }
}
