#include <stdio.h>
#include <stdlib.h>




int main(void){
    typedef struct {
        int codigo_indentificacao;
        int quant;
        char nome_produto[50];
        float preco;
        
    } Produtos;

    int maiorpreco = 0, maiorquant = 0;
    int N;
    Produtos *produto;

    printf("Quantos produto serao registrados: ");
    scanf("%d",&N);

    if (N <= 0){
        printf("\nvalor invalido: \n");
    }
    
    produto = (Produtos*)calloc(N, sizeof(Produtos));

    if(produto == NULL){
        printf("Erro\n");
        return -1;
    }

    printf("\nPRENCHER DADOS\n");
    for(int i =0;i<N;i++){
        printf("Digite o codigo de identifcacao: ");
        scanf("%d",&produto[i].codigo_indentificacao);
        while(getchar() != '\n'); 

        printf("\nDigite o nome do produto: ");
        scanf("%49s",produto[i].nome_produto);
        while(getchar() != '\n'); 

        printf("\nDigite o preco: ");
        scanf("%f",&produto[i].preco);
        while(getchar() != '\n'); 

        printf("\nQuantidade estoque\n: ");
        scanf("%d",&produto[i].quant);
        while(getchar() != '\n'); 



    }
    
    
    for(int i = 0;i<N;i++){
        if(produto[i].preco> produto[maiorpreco].preco ){
            maiorpreco = i;
        }

    }

    for(int i = 0;i<N;i++){
        if(produto[i].quant> produto[maiorquant].quant ){
            maiorquant = i;
        }    

    }

    printf("DADOS\n");
    printf("Produto com maior quantidade %s : %d\n",produto[maiorquant].nome_produto, produto[maiorquant].quant);
    printf("Produto com maior preco %s : %f",produto[maiorpreco].nome_produto, produto[maiorpreco].preco);

    free(produto);

}