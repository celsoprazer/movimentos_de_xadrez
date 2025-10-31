
#include <stdio.h>

#define CASAS_TORRE 5
#define CASAS_BISPO 5
#define CASAS_RAINHA 8

int main() {
    
    int i;
    int j = 0;
    int k = 0;

    printf("=== Movimento da Torre (%d casas para a Direita) ===\n", CASAS_TORRE);
    
    for (i = 0; i < CASAS_TORRE; i++) {
        printf("Direita\n");
    }
    
    printf("\n");

    printf("=== Movimento do Bispo (%d casas na Diagonal Cima-Direita) ===\n", CASAS_BISPO);

    while (j < CASAS_BISPO) {
        printf("Cima, Direita\n");
        j++;
    }

    printf("\n");

    printf("=== Movimento da Rainha (%d casas para a Esquerda) ===\n", CASAS_RAINHA);

    do {
        printf("Esquerda\n");
        
        k++;
    } while (k < CASAS_RAINHA);

    printf("\n");

    return 0;
}
