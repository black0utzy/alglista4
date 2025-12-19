#include <stdio.h>
#include <stdlib.h>

int main(void){
    int *vetor = NULL;
    int capacidade = 0;
    int numero;

    while(1){
        printf("numero: %d: ", capacidade + 1);
        scanf("%d",&numero);

        if(numero < 0){
            break;
        }
        capacidade++;

        vetor = realloc(vetor, capacidade * sizeof(int));

        if(vetor == NULL){
            printf("Erro\n");
        }

        vetor[capacidade - 1 ]= numero;

    }

    if(capacidade == 0){
        printf("\nforam lidos 0 numeros");
    }else{
        printf("Foram lidos: %d numeros\n", capacidade);
        for(int i = 0; i < capacidade;i++){
            printf("{ %d }",vetor[i]);
            if(i < capacidade - 1){
                printf(", ");
            }
        }

    }

    free(vetor);

    
}

