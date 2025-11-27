#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void ImprimirVetor (int *p , int s);
void MediaVetor(int *p , int s);
void MedianaVetor(int *p , int s);
void ModaVetor(int *p , int s);

int main (){
    int *x;
    int n;

    srand(time(NULL));

    printf("Digite o tamanho do vetor: ");
    scanf("%d",&n);

    x = malloc (n * sizeof(int));

    for (int i = 0 ; i < n ; i++){
       x[i] = rand () % 11;
    }

    ImprimirVetor(x , n);
    MediaVetor(x , n);
    MedianaVetor(x , n);
    ModaVetor(x , n);

    free(x);

    return 0;
}

void ImprimirVetor (int *p , int s){
    printf("O vetor eh: \n");
    for(int i = 0 ; i < s ; i++){
      printf("%d\n",p[i]);
    }
}

void MediaVetor(int *p , int s){
    float soma = 0 ;
    for (int k = 0 ; k < s ; k++){
        soma += p[k];
    }

    float media = (soma / s);

    printf("\nA média desse vetor eh: %.2f\n",media);
}

void MedianaVetor(int *p , int s){
    int temp;
    float resu;
    for (int i = 0 ; i < s - 1 ; i++){
        for (int j = 0 ; j < i - s - 1 ; j++){
           if (p[j] > p[j+1]){
              temp = p[j+1];
              p[j+1] = p[j];
              p[j] = temp;
           }
        }
    }

    if (s % 2 != 0) {
        resu = (float)p[s / 2];
    } else {
        int meio1 = p[(s/2) - 1];
        int meio2 = p[(s/2)];
        resu = (float) (meio1 + meio2) / 2.0;
    }
    printf("\nA mediana desse vetor eh: %.2f\n",resu);
}

void ModaVetor(int *p , int s){
    int moda = p[0];
    int maxfreq = 0;

    for (int i = 0 ; i < s ;i++){
        int cont = 0;
        for (int j = 0 ; j < s ;j++){
            if (p[i] == p[j]){
                cont++;
            }
        }
         if (cont > maxfreq) {
            maxfreq = cont;
            moda = p[i];
        }
    }
  printf("\nA moda desse vetor eh: %d\n",moda);
}


