#include <stdio.h>
#include <stdlib.h>
#include "maxheap.h" // Inclui as definições criadas

int main() {
    MaxHeap heap;
    inicializar(&heap);
    int opcao, valor;

    do {
        printf("\n--- MENU HEAP BINARIO ---\n");
        printf("1 - Inserir\n");
        printf("2 - Remover\n");
        printf("3 - Imprimir heap\n");
        printf("0 - Sair\n");
        printf("Escolha uma opcao: ");
        
        if (scanf("%d", &opcao) != 1) {
            printf("Entrada invalida!\n");
            break;
        }

        switch (opcao) {
            case 1:
                printf("Digite o valor a ser inserido: ");
                scanf("%d", &valor);
                inserir(&heap, valor);
                break;
            case 2:
                remover(&heap);
                break;
            case 3:
                printf("\n--- Estrutura do Heap ---\n");
                imprimirHeap(&heap);
                break;
            case 0:
                printf("Saindo...\n");
                break;
            default:
                printf("Opcao invalida!\n");
        }
    } while (opcao != 0);

    return 0;
}