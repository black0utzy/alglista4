#include <stdio.h>
#include <stdlib.h>

char* alocasttring(int tamanho){
    char *string = (char *) malloc((tamanho + 1) * sizeof(char));
    return string;
}

int main(){
    int tman;
    char *str;
    int i;

    printf("Digite o tamanho da string: ");
    scanf("%d",&tman);

    str = alocasttring(tman);

    printf("Digite o conteúdo da string: ");
    scanf("%s", str);

    for(int  i = 0; str[i] != '\0'; i++){
         if (str[i] != 'a' && str[i] != 'e' && str[i] != 'i' &&
            str[i] != 'o' && str[i] != 'u' &&
            str[i] != 'A' && str[i] != 'E' && str[i] != 'I' &&
            str[i] != 'O' && str[i] != 'U') {

            printf("%c", str[i]);
    }

    }
    printf("\n");
    free(str);

}