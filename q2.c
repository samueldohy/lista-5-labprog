#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define TAM 10

void EncontraPares(int vet[TAM], int *enderecos[2]);

int main() {
    int vetor[TAM];
    int *pares[2] = {NULL, NULL};

    srand(time(NULL));

    for (int i = 0; i < TAM; i++) {
        vetor[i] = rand() % 100;
        printf("%d ", vetor[i]);
    }
    printf("\n");

    EncontraPares(vetor, pares);

    if (pares[0] != NULL)
        printf("Primeiro par: %d | Endereco: %p\n", *pares[0], (void*)pares[0]);
    else
        printf("Nao existe numero par no vetor!\n");

    if (pares[1] != NULL)
        printf("Ultimo par: %d  | Endereco: %p\n", *pares[1], (void*)pares[1]);

    return 0;
}

void EncontraPares(int vet[TAM], int *enderecos[2]) {
    enderecos[0] = NULL;   
    enderecos[1] = NULL; 

    for (int i = 0; i < TAM; i++) {
        if (vet[i] % 2 == 0) {
            if (enderecos[0] == NULL)
                enderecos[0] = &vet[i]; 

            enderecos[1] = &vet[i];    
        }
    }
}
