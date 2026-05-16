#include <stdio.h>
#include <stdlib.h>
#include <string.h>


// Estrutura o Nó que utilizaremos na arvore

typedef struct No{
    char valor[50]; // valor 50, aloca 49 caracteres e um pula linha
    struct No *esquerda; // ponteiro para o filho esquerdo
    struct No* direita; // ponteiro para o filho esquerdo
} No;


//Criando a função para criar os nós

No* criarNo(const char* valor){
    No* novo = malloc(sizeof(No)); // aloca dinamicamente na memoria
    if(novo == NULL){
        printf("Erro ao alocar memoria\n");
    exit (1); // encerra o programa em caso de erro de memoria
    } 
    strcpy(novo->valor, valor); // aqui ele copia o string valor para o campo do nó
    novo->esquerda = NULL; // inicia filho esquerdo como null
    novo->direita = NULL; // idem
    return novo; // retorna o valor novo
}

//Criando a função para inserir valores e novos nós e subarvores.

No* inserir(No* raiz, const char *valor) {
    if(raiz == NULL){
        return criarNo(valor); // se a arvore ou subarvore esta vazia, cria um novo nóß
    }

    if(strcmp(valor, raiz->valor) < 0){ // aqui se o valor for menor que o nó atual ele vai para esquerda
        raiz->esquerda = inserir(raiz->esquerda, valor);
    } else {
        raiz->direita = inserir(raiz->direita, valor); // senao para direita
    }
    return raiz;
}

// Função de exibição em pre-ordem

void preOrdem(No* raiz) {
    if(raiz != NULL){
        printf("%s", raiz->valor); // visita o nó atual
        preOrdem(raiz->direita); // le as subarvores da esquerda
        preOrdem(raiz->esquerda); // le as subarvores da direita
    }
}

// função de em ordem
void emOrdem(No* raiz) {
    if(raiz != NULL){

        emOrdem(raiz->esquerda); // le as subarvores da esquerda
        printf("%s", raiz->valor); // visita a raiz
        emOrdem(raiz->direita); // le as subarvores da direita
    }
}


// função de pos-ordem

void posOrdem(No* raiz){
        if(raiz != NULL){ 
        posOrdem(raiz->esquerda); // le as subarvores da esquerda
        posOrdem(raiz->direita); // le as subarvores da direita
        printf("%s", raiz->valor); // le a raiz por ultimo
    }
}

void liberar(No* raiz){
    if(raiz != NULL){
        liberar(raiz->esquerda); //libera tudo da esquerda
        liberar(raiz->direita); // libera td da direita
        free(raiz); // e por fim da raiz, isso serve para não perder a referencia enquanto estiver liberando memoria, e serve para não haver vazamento de memoria
    }
}

int main(){

    No *raiz = NULL; // inicia a arvore vazia

    //Insere elementos na árvore
    raiz = inserir(raiz, "Hall de Entrada ");
    raiz = inserir(raiz, "Quarto ");
    raiz = inserir(raiz, "Biblioteca ");

    //exibir os elementos em pre, pos e em ordem
    printf("Pré ordem : \n");
    preOrdem(raiz);
    printf("\n");

    printf("Em ordem : \n");
    emOrdem(raiz);
    printf("\n");


    printf("Pos Ordem :\n");
    posOrdem(raiz);
    printf("\n");

    return 0;
}