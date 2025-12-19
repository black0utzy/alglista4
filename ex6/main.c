#include <stdio.h>
#include <stdlib.h>

int *allocamemoria(int tamanho){
    if (tamanho != 0 && tamanho % sizeof(int) == 0) {
        int qnt = tamanho / sizeof(int);
        int *by = (int *)calloc(qnt, sizeof(int));
        return by;
    } else {
        printf("Numero nao multiplo de int\n");
        return NULL;
    }
}

int main(void){
    int *memoria;
    int bytes;
    int opcao;
    int flag = 1;
    int pos, valor;
    int qnt;

    printf("Digite o tamanho de bytes para alocar: ");
    scanf("%d", &bytes);

    memoria = allocamemoria(bytes);
    if (memoria == NULL) {
        return 1;
    }

    qnt = bytes / sizeof(int);

    do {
        printf("\nSIMULADOR DE MEMORIA\n");
        printf("[1] Inserir valor\n");
        printf("[2] Consultar valor\n");
        printf("[0] Sair\n");
        printf("Opcao: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1:
                printf("Digite a posicao: ");
                scanf("%d", &pos);

                if (pos < 0 || pos >= qnt) {
                    printf("Posicao invalida\n");
                } else {
                    printf("Valor para inserir: ");
                    scanf("%d", &valor);
                    memoria[pos] = valor;
                }
                break;

            case 2:
                printf("Digite a posicao: ");
                scanf("%d", &pos);

                if (pos < 0 || pos >= qnt) {
                    printf("Posicao invalida\n");
                } else {
                    printf("Valor da posicao %d: %d\n", pos, memoria[pos]);
                }
                break;

            case 0:
                flag = 0;
                break;

            default:
                printf("Opcao invalida\n");
        }

    } while (flag);

    free(memoria);
    return 0;
}
