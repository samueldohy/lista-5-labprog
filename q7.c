#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void NovaMatriz(int **vet , int l ,int c );

int main(){
    int **vetor;
    int n, m;

    srand(time(NULL));

    printf("Digite o número de linhas dessa matriz: ");
    scanf("%d", &n);
    printf("Digite o número de colunas dessa matriz: ");
    scanf("%d", &m);

    vetor = malloc(n * sizeof(int*));

    for(int i = 0; i < n; i++){
        vetor[i] = malloc(m * sizeof(int));
    }

    for (int i = 0 ; i < n ; i++){
        for (int j = 0 ; j < m ; j++){
            vetor[i][j] = rand() % 11;
        }
    }

    printf("\nMatriz original:\n");
    for (int i = 0 ; i < n ; i++){
        for (int j = 0; j < m ; j++){
            printf("%d ", vetor[i][j]);
        }
        printf("\n");
    }

    NovaMatriz(vetor, n, m);

    for(int i = 0; i < n; i++){
        free(vetor[i]);
    }
    free(vetor);

    return 0;
}

void NovaMatriz(int **vet , int l , int c ){
    int **matrizs;

    matrizs = malloc(l * sizeof(int*));
    for (int i = 0 ; i < l ; i++){
        matrizs[i] = malloc(c * sizeof(int));
    }

    for(int i = 0 ; i < l ; i++){
        for(int j = 0 ; j < c ; j++){
            matrizs[i][j] = (vet[i][j] == 4) ? 1 : 0;
        }
    }

    printf("\nNova matriz (1 onde vet == 4):\n");
    for (int i = 0 ; i < l ; i++){
        for (int j = 0; j < c ; j++){
            printf("%d ", matrizs[i][j]);
        }
        printf("\n");
    }

    for (int i = 0 ; i < l ; i++){
        free(matrizs[i]);
    }
    free(matrizs);
}
