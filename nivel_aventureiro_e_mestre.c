
#include <stdio.h>

#define CASAS_TORRE 5
#define CASAS_BISPO 5
#define CASAS_RAINHA 8
#define CASAS_CAVALO_VERTICAL_UP 2
#define CASAS_CAVALO_HORIZONTAL_RIGHT 1

void moverTorreRecursivo(int casas_restantes);
void moverBispoRecursivoAninhado(int casas_restantes);
void moverRainhaRecursivo(int casas_restantes);
void moverCavaloComplexo();


int main() {
    
    printf("=== Movimento da Torre (%d casas para a Direita) [Recursivo] ===\n", CASAS_TORRE);
    moverTorreRecursivo(CASAS_TORRE);
    printf("\n");

    printf("=== Movimento do Bispo (%d casas na Diagonal Cima-Direita) [Recursivo+Aninhado] ===\n", CASAS_BISPO);
    moverBispoRecursivoAninhado(CASAS_BISPO);
    printf("\n");

    printf("=== Movimento da Rainha (%d casas para a Esquerda) [Recursivo] ===\n", CASAS_RAINHA);
    moverRainhaRecursivo(CASAS_RAINHA);
    printf("\n");

    moverCavaloComplexo();
    printf("\n");

    printf("Pressione Enter para fechar o programa...\n");
    getchar();
    
    return 0;
}

void moverTorreRecursivo(int casas_restantes) {

    if (casas_restantes <= 0) {
        return;
    }

    printf("Direita\n");

    moverTorreRecursivo(casas_restantes - 1);
}

void moverRainhaRecursivo(int casas_restantes) {
    if (casas_restantes <= 0) {
        return;
    }

    printf("Esquerda\n");

    moverRainhaRecursivo(casas_restantes - 1);
}

void moverBispoRecursivoAninhado(int casas_restantes) {

    if (casas_restantes <= 0) {
        return;
    }

    for (int passo_horizontal = 0; passo_horizontal < 1; passo_horizontal++) {

        printf("Cima, Direita\n");
    }

    moverBispoRecursivoAninhado(casas_restantes - 1);
}

void moverCavaloComplexo() {
    printf("=== Movimento do Cavalo (2 Cima, 1 Direita) [Loops Complexos] ===\n");

    int total_movimentos_L = 1;
    int passos_verticais = CASAS_CAVALO_VERTICAL_UP;
    int passos_horizontais = CASAS_CAVALO_HORIZONTAL_RIGHT;
    int total_passos_por_L = passos_verticais + passos_horizontais;

    for (int i = 0; i < total_movimentos_L; i++) {
        
        for (int passo_atual = 0; passo_atual < total_passos_por_L; passo_atual++) {
            

            if (passo_atual == -1) {
                continue; 
            }

            if (passo_atual < passos_verticais) {
                printf("Cima\n");
            } 
            else {
                printf("Direita\n");
            }
            if (passo_atual > 10) {
                break; 
            }
        }
    }

}
