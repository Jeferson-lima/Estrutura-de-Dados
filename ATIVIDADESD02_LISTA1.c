#include <stdio.h>
    int main(){
        int notas, resto;

        scanf("%d", &notas);

        resto = notas;

        int valor_50 = resto / 50;
        printf("%d nota(s) de R$ 50,00 \n", valor_50);
        resto = resto % 50;

        int valor_20 = resto / 20;
        printf("%d nota(s) de R$ 20,00 \n", valor_20);
        resto = resto % 20;

        int valor_10 = resto / 10;
        printf("%d nota(s) de R$ 10,00 \n", valor_10);
        resto = resto % 10;

    return 0;
    }