#include<stdio.h>
    int main(){
        float notas[] = {7.5, 4.0, 9.2, 5.5, 8.0, 6.5, 3.2, 10.0, 7.0, 5.8};
        int tamanho= 10, acimadamedia = 0;
        float soma = 0;

        for (int i = 0; i < tamanho; i++) {
            soma = soma + notas[i];
        }
        float media = soma / tamanho;

        float maior = notas[0];
        for (int i = 0; i < tamanho; i++){
            if (notas[i] > maior){
                maior = notas[i];
            }
            if (notas[i] > media){
                acimadamedia++;
            }
        }

        printf("MEDIA: %.2f\n", media);
        printf("Acima da media: %d\n", acimadamedia);
        printf("Maior nota: %.2f\n", maior);

        return 0;
    }