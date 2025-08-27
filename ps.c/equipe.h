// equipe.h;
#ifndef equipe_h
#define equipe_h 

typedef struct equipe
{
    int Pos;
    char estado[30];
    char time[50];
    int pts; // pts = 3 * v + 1 * e
    int j; // j = v + e + p
    int v;
    int e;
    int D;
    int gp;
    int gc;
    int sg; //sg = gp - gc
    float Aproveitamento; //aproveitamento = 100 * pts / (3 * J)


}equipe;

/*lerdados: retorna um vetor (equipe *) com todas as informacoes do arquivo nomearquivo. */

 equipe * lerdados(char * nomearquivo);

#endif