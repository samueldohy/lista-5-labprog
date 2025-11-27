#include <stdio.h>
#include <stdlib.h>
#include <time.h>

float NumerosFloats(float sum, float *vet ,int x);
void ImprimirVetor (float *vet , int x);
void ImprimirEndereço(float *vet , int x);

int main (){
    float *vetor;
    int n;
    float soma = 0;

    srand(time(NULL));

    printf("Digite o tamanho do vetor: ");
    scanf("%d",&n);

    vetor = malloc(n * sizeof(float));


    for(int i = 0 ; i < n ; i++ ){
        vetor[i] = (float)rand() / RAND_MAX * 100.0;
    }

    ImprimirVetor (vetor,n);

    ImprimirEndereço(vetor,n);

    float Resultado = NumerosFloats(soma,vetor,n);
    printf("o Resultado eh: %.2f",Resultado);

    free(vetor);

    return 0;
}

void ImprimirVetor (float *vet , int x){
    printf("O vetor eh: \n");
    for(int i = 0 ; i < x ; i++){
      printf("%.2f\n",vet[i]);
    }
}

void ImprimirEndereço(float *vet , int x){
    printf("Os respectivos endereços: \n");
    for(int i = 0 ; i < x ; i++){
        printf("%p\n",&vet[i]);
    }
}

float NumerosFloats(float sum, float *vet ,int x){
    for (int i = 0; i < x ; i++){
        sum += vet[i];
    }

    return sum;
}
