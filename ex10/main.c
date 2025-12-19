#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void){
    srand(time(NULL));
    double *vetor = NULL;
    int quantidade;

    printf("Qual numero de numeros do vetor: ");
    scanf("%d",&quantidade);

    if(quantidade < 10){
        printf("\n[I]Tamanho invalido: ");
        return -1;
    }

    vetor = malloc(quantidade * sizeof(double));

    printf("[i] prenchendo com valores aleatorios: \n");

    for(int i = 0; i<10;i++){
        vetor[i] = (double)(rand() % 101);
    }

    printf("[i] 10 primeiros valores: \n");
    for(int i = 0;i<10;i++){
        printf(" %lf ", vetor[i]);
    }

    free(vetor);
}