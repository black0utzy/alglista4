#include <stdio.h>
#include <stdlib.h>

int main(void){
    typedef struct {
        int matricula;
        char sobrenome[50];
        int nascimento;
        
    } Registro;

    int quant;
    Registro *aluno;

    printf("Quantos alunos serao registrados: ");
    scanf("%d",&quant);

    if (quant <= 0){
        printf("\nvalor invalido: \n");
    }
    
    aluno = (Registro*)calloc(quant, sizeof(Registro));

    if(aluno == NULL){
        printf("Erro\n");
        return -1;
    }

    printf("PRENCHER DADOS\n");
    for(int i =0;i<quant;i++){
        printf("Digite a matricula: ");
        scanf("%d",&aluno[i].matricula);
        while(getchar() != '\n'); 

        printf("\nDigite sobrenome: ");
        scanf("%49s",aluno[i].sobrenome);
        while(getchar() != '\n'); 

        printf("\nAno de nascimento: ");
        scanf("%d",&aluno[i].nascimento);
        while(getchar() != '\n'); 

    }
    
    printf("Dados: ");
    for(int i = 0;i<quant;i++){
        printf("\n Aluno %d\n",i+1);
        printf(" Matricula: %d\n", aluno[i].matricula);
        printf(" Sobrenome: %s\n", aluno[i].sobrenome);
        printf(" Nascimento: %d\n", aluno[i].nascimento);

        

    }

    free(aluno);
}