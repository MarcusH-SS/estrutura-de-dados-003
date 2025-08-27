#include <stdio.h>
#include <stdlib.h>

#define ERRO -1

/* Protótipo de funções*/

// Função retorna a POSIÇÃO do elemento CHAVE no vetor v, de N elementos.
    int PesquisaSequencial(int * V, int N, int chave);

/* implementação da função principal (main)*/

    int main() {

        int numeros[] = {
            14, 29, 37, 11, 43, 25, 19, 32, 16, 22,
            40, 13, 28, 35, 10, 45, 20, 38, 17, 24,
            30, 41, 15, 27, 33, 18, 26, 39, 12, 21
        };

        int tamanho = sizeof(numeros) / sizeof(int); /* tamanho do vetor (120 B) / tamanho do */
        int elemento = 16;
        int posicao = PesquisaSequencial(numeros, tamanho, elemento);

    if(posicao != ERRO) printf("O elemento %d esta na posicao %d.\n", elemento, posicao);
    else printf("O element %d nao esta no vetor.\n,", elemento);


        return 0;
    }

/* Implementação das funções cujos protótipos foram defininidos (antes) */

    int PesquisaSequencial(int * V, int N, int chave) {
        for(int i=0; i < N; i++) {
            if (V[i] == chave) {
                return i;
            }
        }
      return ERRO;
    }

//para abrir o terminal: ctrl + aspas