// Vetor de Números Pares

#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, i, *vetor;

    printf("Quantos numeros voce quer? ");
    scanf("%d", &n);

    vetor = (int *) malloc(n * sizeof(int)); 

    if (vetor == NULL) {
        printf("Erro!\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("Digite o %dº numero: ", i + 1);
        scanf("%d", &vetor[i]);
    }

    printf("\nNumeros pares digitados:\n");
    for (i = 0; i < n; i++) {
        if (vetor[i] % 2 == 0)
            printf("%d ", vetor[i]);
    }

    free(vetor);
    return 0;
}

