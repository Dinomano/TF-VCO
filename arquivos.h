#ifndef ARQUIVOS_H
#define ARQUIVOS_H
FILE *save;
char nomeSave[50];
struct campeonato* criar();
struct campeonato* ler();
void salvar(struct campeonato *campeonato);
#endif //ARQUIVOS_H
