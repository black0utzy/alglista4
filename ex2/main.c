#include <stdio.h>
#include <stdlib.h>

int main(void){
    int *vetor;
    int i;
    int num;

    printf("Digite o tamanho do vetor: ");
    scanf("%d",&num);

    vetor = (int *) malloc(num * sizeof(int));

    for(int i = 0; i<num;i++){
        printf("Digite um numero [%d] ", i +1);
        scanf("%d",&vetor[i]);
    }

    printf("Numeros\n");

    for(int i = 0; i<num;i++){
        printf("%d\n", vetor[i]);
    }

    free(vetor);
}