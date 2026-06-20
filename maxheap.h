#ifndef MAXHEAP_H
#define MAXHEAP_H

#define MAX 100

// Estrutura do Heap
typedef struct {
    int dados[MAX];
    int tamanho;
} MaxHeap;

// Protótipos das funções
void inicializar(MaxHeap *heap);
void trocar(int *a, int *b);
void subir(MaxHeap *heap, int i);
void descer(MaxHeap *heap, int i);
void inserir(MaxHeap *heap, int valor);
void remover(MaxHeap *heap);
void imprimirHeap(MaxHeap *heap);

#endif // MAXHEAP_H