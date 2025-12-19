#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void numerosloteria(int loteria[6]) {
    for (int i = 0; i < 6; i++) {
        loteria[i] = rand() % 60 + 1; 
    }
}

int main(void) {
    int numeros_loteria[6];
    int cartela[6];
    int qnt = 0;
    int *array = NULL;

    srand(time(NULL));

    numerosloteria(numeros_loteria);

    printf("Digite os numeros do bilhete:\n");
    for (int i = 0; i < 6; i++) {
        scanf("%d", &cartela[i]);
    }


    for (int i = 0; i < 6; i++) {
        for (int j = 0; j < 6; j++) {
            if (cartela[i] == numeros_loteria[j]) {
                qnt++;
                break;
            }
        }
    }


    if (qnt > 0) {
        array = (int *)malloc(qnt * sizeof(int));
    }


    int k = 0;
    for (int i = 0; i < 6; i++) {
        for (int j = 0; j < 6; j++) {
            if (cartela[i] == numeros_loteria[j]) {
                array[k++] = cartela[i];
                break;
            }
        }
    }


    printf("\nNumeros sorteados: ");
    for (int i = 0; i < 6; i++) {
        printf("%d ", numeros_loteria[i]);
    }

    printf("\nNumeros corretos: ");
    if (qnt == 0) {
        printf("Nenhum");
    } else {
        for (int i = 0; i < qnt; i++) {
            printf("%d ", array[i]);
        }
    }

    printf("\nTotal de acertos: %d\n", qnt);

    free(array);
    return 0;
}
