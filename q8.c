#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void GerarMatriz(int **m , int x);
void ImprimirMatriz(int **m , int x);
void SomatorioDiagonal(int **m ,int x);

int main(int argc , char *argv){
  int **matriz;
  int n;

  printf("Digite a dimensão da matriz  (N para linhas e colunas): ");
  scanf("%d",&n);

  matriz = (int **)malloc(n * sizeof(int *));
  if (matriz == NULL){
    printf("Dimensão da matriz inválida!\n");
    return 1;
  }

  for (int i = 0 ; i < n ; i++){
    matriz[i] = (int *)malloc(n * sizeof(int));
    if(matriz[i] == NULL){
        printf("Erro na alocação das colunas!\n");
        return 1;
    }
  }

   GerarMatriz(matriz , n);
   ImprimirMatriz(matriz , n);
   SomatorioDiagonal(matriz , n);

   for (int i = 0 ; i < n ;i++){
    free (matriz[i]);
   }

   free(matriz);

  return 0;
}

void GerarMatriz(int **m , int x){
    srand(time(NULL));

    for (int i = 0 ; i < x ; i++){
        for (int k = 0 ; k < x ; k++){
            m[i][k] = rand () % 11;

        }
    }
}

void ImprimirMatriz(int **m , int x){
     printf("\nA matriz gerada é: \n");
    for (int i = 0 ; i < x ; i++){
        for (int k = 0 ; k < x ; k++){
           printf("%d ",m[i][k]);
        }
      printf("\n");
    }
}

void SomatorioDiagonal(int **m ,int x){
    int soma = 0; 
    for (int i = 0 ; i < x ; i++){
        for (int k = 0 ; k < x ; k++){
           if(i == k){
            soma += m[i][k];
           }
        }
    }
    printf("A soma da diagonal da matriz de dimensão %d x %d é : %d",x ,x ,soma);
}

