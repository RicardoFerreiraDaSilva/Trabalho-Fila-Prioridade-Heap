#include <stdio.h>
#include <stdlib.h>
#include "maxheap.h"

// Inicializa o tamanho do heap
void inicializar(MaxHeap *heap) {
    heap->tamanho = 0;
}

// Troca a posição de dois inteiros
void trocar(int *a, int *b) {
    int aux = *a;
    *a = *b;
    *b = aux;
}

// Algoritmo de Upheap (Subir no Heap)
void subir(MaxHeap *heap, int i) {
    int pai = (i - 1) / 2;
    while (i > 0 && heap->dados[i] > heap->dados[pai]) {
        trocar(&heap->dados[i], &heap->dados[pai]);
        i = pai;
        pai = (i - 1) / 2;
    }
}

// Algoritmo de Downheap (Descer no Heap)
void descer(MaxHeap *heap, int i) {
    int maior = i;
    int esq = 2 * i + 1;
    int dir = 2 * i + 2;

    if (esq < heap->tamanho && heap->dados[esq] > heap->dados[maior]) {
        maior = esq;
    }
    if (dir < heap->tamanho && heap->dados[dir] > heap->dados[maior]) {
        maior = dir;
    }

    if (maior != i) {
        trocar(&heap->dados[i], &heap->dados[maior]);
        descer(heap, maior);
    }
}

// Insere um elemento respeitando a propriedade do max-heap
void inserir(MaxHeap *heap, int valor) {
    if (heap->tamanho >= MAX) {
        printf("Erro: Heap cheio!\n");
        return;
    }
    heap->dados[heap->tamanho] = valor;
    subir(heap, heap->tamanho);
    heap->tamanho++;
    printf("Valor %d inserido com sucesso.\n", valor);
}

// Remove o elemento de maior prioridade (raiz)
void remover(MaxHeap *heap) {
    if (heap->tamanho == 0) {
        printf("Erro: Heap vazio!\n");
        return;
    }
    int excluido = heap->dados[0];
    heap->dados[0] = heap->dados[heap->tamanho - 1];
    heap->tamanho--;
    descer(heap, 0);
    printf("Valor %d removido com sucesso.\n", excluido);
}

// Imprime mostrando explicitamente nós pais e filhos
void imprimirHeap(MaxHeap *heap) {
    if (heap->tamanho == 0) {
        printf("Heap vazio.\n");
        return;
    }
    for (int i = 0; i < heap->tamanho; i++) {
        int esq = 2 * i + 1;
        int dir = 2 * i + 2;

        printf("No %d: ", heap->dados[i]);

        if (esq < heap->tamanho) {
            printf("filho esq: %d, ", heap->dados[esq]);
        } else {
            printf("filho esq: vazio, ");
        }

        if (dir < heap->tamanho) {
            printf("filho dir: %d\n", heap->dados[dir]);
        } else {
            printf("filho dir: vazio\n");
        }
    }
}