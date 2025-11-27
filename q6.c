#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void ErroMedio(int *va , int *vb , int x);

int main (){
    int *vetorA;
    int *vetorB;
    int n;

    srand(time(NULL));

    printf("Qual o tamnaho do vetor?: ");
    scanf("%d",&n);

    vetorA = malloc (n * sizeof(int));
    vetorB = malloc (n * sizeof(int));

    for (int i = 0 ; i < n ; i++){
      vetorA[i] = rand () % 11;
    }

    
    for (int i = 0 ; i < n ; i++){
        vetorB[i] = rand () % 11;
    }

    printf("\nO vetor real eh: \n");
    for (int i = 0 ; i < n ; i++){
        printf("%d ",vetorA[i]);
    }

    printf("\nO vetor projetado eh: \n");
    for (int i = 0 ; i < n ; i++){
        printf("%d ",vetorB[i]);
    }

    ErroMedio(vetorA , vetorB ,n);

    free(vetorA);
    free(vetorB);


  return 0;
}

void ErroMedio(int *va , int *vb , int x){
    int *vc ;
    int sum=0;
    
    vc = malloc ( x * sizeof(int));

    for (int i = 0 ; i < x ; i++){
      vc[i] = va[i] - vb[i];
    }

    for (int i = 0 ; i < x ; i++){
      vc[i] = vc[i] * vc[i];
    }
    
    for (int i = 0 ; i < x ;i++){
        sum += vc[i];
    }

    float MSE = (float)sum / x;

    printf("\nO erro Medio quadratico desses dois vetores (real e projeção) eh: %.2f\n",MSE);

    free(vc);
}