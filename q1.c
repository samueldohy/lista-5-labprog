#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define TAM 10

void PrimeiroPar(int vet[TAM] , int *pvet[TAM]);

int main (){
    int vetor[TAM];
    int *pvetor[TAM];

    srand(time(NULL));

    for (int i = 0 ; i < TAM ;i++){
        vetor[i] = rand () % 100;
    }

    for(int k = 0 ; k < TAM ; k++){
        pvetor[k] = &vetor[k];
    }

    PrimeiroPar(vetor , pvetor);

    return 0;
}

void PrimeiroPar(int vet[TAM] , int *pvet[TAM]){
    for (int i = 0 ; i < TAM ;i++){
        if (vet[i] % 2 == 0){
            printf("O primeiro Par eh: %d e seu endereço eh: %p\n",vet[i],(void*)pvet[i]);
            break;
        }
    }
}
