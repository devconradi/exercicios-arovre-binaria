#include <stdio.h>
#include <stdlib.h>


typedef struct { // Definição da estrutura Pessoa
    char nome[30];
    int idade;
} Pessoa;

#define MAX 5

typedef struct {
    Pessoa itens[MAX];
    int inicio;
    int fim;
    int total;
} Fila;


void inicializarFila(Fila *f) {
    f->inicio = 0;
    f->fim = 0;
    f->total = 0;
}

int filaVazia(Fila *f) {
    return f->total == 0;
}

int filaCheia(Fila *f) {
    return f->total == MAX;
}

void insercao(Fila *f, Pessoa p) {
    if(filaCheia(f)) {
        printf("Fila cheia\n");
    }

    f->itens[f->fim] = p;
    f->fim = (f->fim +1) % MAX;
    f->total ++;

}

void remocao(Fila *f, Pessoa p) {
    if(filaVazia(f)) {
        printf("Fila cheia\n");
    }

    p = f->itens[f->inicio];
    f->inicio = (f->inicio +1) % MAX;
    f->total --;
}



int main(){


    
    return 0;
}