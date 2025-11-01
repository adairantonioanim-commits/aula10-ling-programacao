// Lista de Compras Dinâmica

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    char **lista;          
    int tam = 2;           
    int qtd = 0;           
    char item[50];
    char opcao;
    int i;

    lista = (char **) malloc(tam * sizeof(char *));
    if (lista == NULL) {
        printf("Erro ao alocar memória!\n");
        return 1;
    }

    printf("=== LISTA DE COMPRAS ===\n");

    for (i = 0; i < 2; i++) {
        printf("Item %d: ", i + 1);
        fflush(stdin);
        fgets(item, sizeof(item), stdin);
        item[strcspn(item, "\n")] = '\0'; // remove ENTER
        lista[i] = (char *) malloc(strlen(item) + 1);
        strcpy(lista[i], item);
        qtd++;
    }

    do {
        printf("Deseja adicionar mais um item? (s/n): ");
        scanf(" %c", &opcao);
        getchar(); 

        if (opcao == 's' || opcao == 'S') {
            printf("Novo item: ");
            fflush(stdin);
            fgets(item, sizeof(item), stdin);
            item[strcspn(item, "\n")] = '\0';

            tam++;
            lista = (char **) realloc(lista, tam * sizeof(char *));
            if (lista == NULL) {
                printf("Erro ao realocar!\n");
                return 1;
            }

            lista[qtd] = (char *) malloc(strlen(item) + 1);
            strcpy(lista[qtd], item);
            qtd++;
        }
    } while (opcao == 's' || opcao == 'S');

    printf("\n=== Itens na lista ===\n");
    for (i = 0; i < qtd; i++) {
        printf("%d. %s\n", i + 1, lista[i]);
    }

    for (i = 0; i < qtd; i++) {
        free(lista[i]);
    }
    free(lista);

    printf("\nMemória liberada. Fim do programa.\n");
    return 0;
}


