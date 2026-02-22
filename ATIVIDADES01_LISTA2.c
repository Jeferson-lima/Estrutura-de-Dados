#include <stdio.h>

int main() {
    int segundos_totais, resto;

    printf("Digite o total de segundos: ");
    scanf("%d", &segundos_totais);


    int horas = segundos_totais / 3600; 
    resto = segundos_totais % 3600;

    int minutos = resto / 60;
    int segundos_finais = resto % 60;

    printf("%dh, %dmin e %dseg\n", horas, minutos, segundos_finais);

    return 0;
}