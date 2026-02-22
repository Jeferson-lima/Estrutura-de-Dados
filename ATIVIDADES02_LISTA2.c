#include <stdio.h>

int verificarUnicos(int vetor[], int tamanho) {
    for (int i = 0; i < tamanho; i++) {
        for (int j = i + 1; j < tamanho; j++) {
            if (vetor[i] == vetor[j]) {
                return 0;
            }
        }
    }
    return 1;
}

int main() {
    int numeros[] = {10, 5, 8, 3, 7, 2, 9, 1};
    int tam = 8;

    if (verificarUnicos(numeros, tam)) {
        printf("Valida\n");
    } else {
        printf("Invalida\n");
    }

    return 0;
}