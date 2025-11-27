#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void NormalizarVetores (int *p ,int y , float *p2);

int main (){
    int *x;
    int n;
    float *x2;

    srand(time(NULL));

    printf("Digite o tamanho do vetor X: ");
    scanf("%d",&n);

    x = malloc(n * sizeof(int));

    if (x == NULL){
        printf("Não foi possível alocar a memória!");
        return 1;
    }

    x2 = malloc(n * sizeof(float));

    if (x2 == NULL){
        printf("Não foi possível alocar a memória!");
        return 1;
    }

    for (int i=0 ; i < n ;i++){
        x[i] = rand () % 100;
    }

    NormalizarVetores(x , n ,x2);

    free(x);
    free(x2);

    return 0;
}

void NormalizarVetores (int *p ,int y , float *p2){
    int menor = p[0] , maior = p[0] ;

    for (int i = 0 ; i < y ; i++){
        if (p[i] > maior){
            maior = p[i];
        }

        if (p[i] < menor){
            menor = p[i];
        }
    }

    for (int i = 0 ; i < y ; i++){
        p2[i] = (float)(p[i] - menor) / (maior - menor);
    }

    printf("O vetor normal e seus endereços\n");
    for(int i = 0; i < y ;i++){
        printf("%d , %p\n ",p[i], &p[i]);
    }

    printf("O vetor normalizado e seus endereços\n");
    for(int i = 0; i < y ;i++){
        printf("%.2f , %p\n ",p2[i],&p2[i]);
    }
}