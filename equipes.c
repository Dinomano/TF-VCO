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
        scanf("%d", quantidade);
        if(quantidade > 10){
            printf("Erro, a equipe contem mais membros do que o permitido");
        }else if(quantidade < 5){
            printf("Erro, a equipe deve conter pelo menos 5 membros");
        }
    }while(quantidade > 10 || quantidade < 5);
    for(int i = 0; i<quantidade; i++){
        printf("Insira o nome do %d° jogador:\n", i+1);
        scanf(" %s", aux.integrantes[i]);
    }
    fputs(aux,save);
}
