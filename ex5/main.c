#include <stdio.h>
#include <stdlib.h>

int main(void){
    int i;
    int N, X;
    int *vetor;
    int contador = 0;


    printf("Digite o numero N: ");
    scanf("%d",&N);

    vetor = (int *)malloc(N * sizeof(int));

    printf("\nDigite o numero X: ");
    scanf("%d", &X);

    for(int i = 0;i<N;i++){
        printf("\nDigite os numeros do vetor: ");
        scanf("%d", &vetor[i]);
    }

    for(int i = 0;i<N;i++){
        if(X != 0 && vetor[i] % X == 0){
            printf("\nOs numeros multiplos de X sao: %d \n", vetor[i]);
        }

    }

    printf("\nA quantidade de numeros multiplos de X sao \n%d", contador);
    free(vetor);

}