#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 20

typedef struct {
    char nome[30];
    int idade;
} Pessoa;


typedef struct {
    Pessoa dados[MAX];
    int topo;
} Pilha ;

typedef struct {
    Pessoa dados [MAX];
    int inicio, fim;
} Fila;


void iniciarFila(Fila *f){
    f->inicio = 0;
    f->fim = 0;
}

void iniciarPilha(Pilha *p){
    p->topo == -1;
}


void push(Pilha *p, Pessoa nova){ // inserir dados na pilha
    if(p->topo < MAX -1){
        p->dados[++p->topo] = nova;
    }
}

Pessoa peek(Pilha *p){ // ver os dados da pilha
    return p->dados[p->topo];
    
}

Pessoa pop(Pilha *p){ // remover pessoas da pilha
    return p->dados[p->topo--];
}




void inserir(Fila *f, Pessoa nova){
    if (f->fim < MAX)
    {
        f->dados[f->fim++] = nova;
    }
    
}

Pessoa remover(Fila *f){
    return f->dados[f->inicio++];
}

void exibirFila(Fila *f){ // exibindo o nome das pessoas que estao na fila
    for (int i = f->inicio; i < f->fim; i++)
    {
        printf("Nome : %s, Idade : %d", f->dados[i].nome, f->dados[i].idade );
    }
}

int main(

    Fila filaOriginal;
    Fila filaReversa;
    Pilha auxiliar;

    iniciarFila(&filaOriginal);
    iniciarFila(&filaReversa);
    iniciarPilha(&auxiliar);

    Pessoa pessoas[] = {
        {"Gabriel", 19}, {"Sofia", 19}, {"Isabela", 26}
    };

    for (int i = 0; i < 3; i++)
    {
        inserir(&filaOriginal, pessoas[i])
    }
    
    while (filaOriginal.inicio < filaOriginal.fim)
    {
        push(&auxiliar remove(&filaOriginal));
    }

    while (auxiliar.topo)
    {
        inserir(&filaReversa, pop(&auxiliar))
    }
    
    printf("Fila Invertida \n")
    exibirFila(&filaReversa)




)