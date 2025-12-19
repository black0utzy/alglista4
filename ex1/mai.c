#include <stdio.h>
#include <stdlib.h>

int main(void){
    int *vetor;
    int i;

    vetor = (int *) malloc(5 * sizeof(int));

    for(int i = 0; i<5;i++){
        printf("Digite um numero [%d] ", i +1);
        scanf("%d",&vetor[i]);
    }

    printf("Numeros\n");

    for(int i = 0; i<5;i++){
        printf("%d\n", vetor[i]);
    }

    free(vetor);
}