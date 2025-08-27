#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "equipe.h"


equipe * lerdados(char * nomearquivo) {

    FILE * fp = fopen(nomearquivo, "r");
    if(fp == NULL) {
        printf("ERRO NÃO FOI POSSÍVEL ABRIR O ARQUIVO %s.\n", nomearquivo);
        exit(1);

    }

    printf("Arquivo aberto %s.\n", nomearquivo);

    equipe * X = malloc(20 * sizeof(equipe));
    if(X == NULL) {
        printf("ERRO; nao foi possivel reservar memoria para a tabela!\n");
        ext(1);
    }

   printf("Memoria alocada com sucesso!!!");

   char cabecalho[200];
   fscanf(fp, "%d", cabecalho);

while(fscanf(fp, "%d", &X[1].Pos) == 11) {

}


}