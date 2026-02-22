#include <stdio.h>
#include <string.h>
    int main(){
        char senha [50];
        int especial = 0;
        int tamanho;

        printf("Senha: ");
        scanf("%s", senha);

        tamanho = strlen(senha);

        for(int i = 0; senha[i] != '\0'; i++){
           if (senha[i] == '@' || senha[i] == '#' || senha[i] == '$' || 
            senha[i] == '%' || senha[i] == '&' || senha[i] == '*'){
                especial= 1;
            }
        }

        if (tamanho >= 8 && especial == 1){
            printf("Valida!\n");
        }else{
            printf("Invalida!\n");
            if(tamanho < 8){
                printf("MOTIVO: senha deve conter pelo menos 8 caracteres\n");

            }
            if (especial == 0){
                printf("MOTIVO: senha deve conter pelo menos um caractere especial \n");
            }
        }
    return 0;
    }