#include <stdio.h>
#include <stdlib.h>

int main(void){
    int *vetor;
    int i;
    int num;
    int qntdpares = 0, qntimpares = 0;


    printf("Digite o tamanho do vetor: ");
    scanf("%d",&num);

    vetor = (int *) malloc(num * sizeof(int));

    for(int i =0; i <num;i++){
        printf("Digite um numero [%d] ", i +1);
        scanf("%d",&vetor[i]);

        if(vetor[i] % 2 != 0){
            qntimpares++;
        } else{
            qntdpares++;
        }
    }

    printf("Numeros pares e impares\n");
    printf("%d\n", qntdpares);
    printf("%d\n", qntimpares);

    free(vetor);
}