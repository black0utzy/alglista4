#include <stdio.h>
#include <stdlib.h>

int main(void){
    int *vetor;
    int flagcalloc = 1;

    vetor = calloc(1500,sizeof(int));

    if(vetor == NULL){
        printf("Erro ao alocar a memoria");
    }

    for(int i = 0; i<1500; i++){
        if(vetor[i] != 0){
           flagcalloc = 0;
           break;
    }

    }

    for(int i = 0;i<1500;i++){
        vetor[i] = i;
    }

    if(flagcalloc == 1){
        printf("Memoria com  valores 0\n");
    } else{
        printf("Memoria sem valores 0\n");
    }

    printf("10 primeiro valores\n");
    for(int i = 0; i < 10; i++){
        printf("vetor[%d] = %d\n", i, vetor[i]);
    }

    printf("Ultimo 10 valores\n");
    for(int i = 1490; i < 1500;i++){
        printf("vetor[%d] = %d\n", i, vetor[i]);
    }

    free(vetor);
}