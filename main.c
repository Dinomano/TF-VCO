// Valorant Competition Organizer
#include <stdio.h>
#include <stdlib.h>
#include "arquivos.h"
#include "equipes.h"

int main()
{
    struct campeonato *campeonato = ler();
    apagarEquipe(campeonato);
    mostrarEquipes(campeonato);
    scanf(" %*c");
    return 0;
}
