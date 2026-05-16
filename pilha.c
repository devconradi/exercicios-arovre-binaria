#include <stdio.h>
#include <stdlib.h>

#define MAX 5


typedef struct {
    char nome[30];
    int idade;
} Pessoa;

typedef struct{
    Pessoa itens[MAX];
    int topo;
} Pilha;

void iniciarPilha(Pilha *p){ 
    p->topo = -1;
}

int pilhaCheia(Pilha *p){
    return p->topo == MAX -1;
}

int pilhaVazia(Pilha *p){
    return p->topo == -1;
}

void push(Pilha *p, Pessoa nova){ 
    if(pilhaCheia(p)){
        printf("Erro : Pilha cheia, não da para inserir! \n");
        return;
    }
    p->topo++;
    p->itens[p->topo] = nova;

}

void pop(Pilha *p, Pessoa *removida) {
    if (pilhaVazia(p))
    {
        printf("Erro, pilha Vazia, não foi possível remover pessoa  \n");
        return;
    }

    *removida = p->itens[p->topo]; // a pessoa removida vai receber os itens da pessoa que esta no topo, e o -- ira decrementar essa pessoa do vetor
    p->topo--;
    
}

void peek(Pilha *p, Pessoa *vista){
    if (pilhaVazia(p))
    {
        printf("Erro, pilha Vazia, não foi possível remover pessoa  \n");
        return;
    }

    *vista = p->itens[p->topo];
    
}

void mostrarPilha(Pilha *p){
    if(pilhaVazia(p)){
        printf("Pilha Vazia, não foi possível exibir a pilha.\n");
        return;
    }
    printf("Pilha (topo->base)\n");
    for (int i = p->topo; i >=0; i--){ // i vai receber o valor do topo, e decrementar 1 ate que chegue a menos um, até ficar vazia
        printf("[%s, %d]\n", p->itens[i].nome, p->itens[i].idade);

    } printf("\n");
    

    

}

int main () {

    Pilha p;
    iniciarPilha(&p);

    Pessoa a = {"Sofia", 19};
    Pessoa b = {"Gabriel", 19};
    Pessoa c = {"Isabela", 26};

    push(&p, a);
    push(&p, b);
    push(&p, c);    
    
    mostrarPilha(&p);

    Pessoa removida;
    pop(&p, &removida);
    printf("REMOVIDA :%s, %d\n", removida.nome, removida.idade);

    mostrarPilha(&p);

    pop(&p, &removida);
    printf("REMOVIDA :%s, %d\n", removida.nome, removida.idade);
    mostrarPilha(&p);

    Pessoa topo;
    peek(&p, &topo);
    printf("Pessoa :%s, %d\n", topo.nome, topo.idade);

    return 0;

}