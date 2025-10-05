#include <stdio.h>

int main() {
    // ==========================================================
    // Desafio: Movimentando as Peças do Xadrez
    // Peças: Torre, Bispo e Rainha
    // Estruturas usadas: for, while, do-while
    // ==========================================================

    // -------------------------------
    // TORRE → movimento horizontal (5 casas para a direita)
    // Estrutura usada: FOR
    // -------------------------------
    int casasTorre = 5;
    printf("Movimento da TORRE:\n");
    for (int i = 1; i <= casasTorre; i++) {
        printf("Direita (%d)\n", i);
    }

    printf("\n");

    // -------------------------------
    // BISPO → movimento diagonal (5 casas para cima e à direita)
    // Estrutura usada: WHILE
    // -------------------------------
    int casasBispo = 5;
    int contadorBispo = 1;

    printf("Movimento do BISPO:\n");
    while (contadorBispo <= casasBispo) {
        printf("Cima, Direita (%d)\n", contadorBispo);
        contadorBispo++;
    }

    printf("\n");

    // -------------------------------
    // RAINHA → movimento horizontal (8 casas para a esquerda)
    // Estrutura usada: DO-WHILE
    // -------------------------------
    int casasRainha = 8;
    int contadorRainha = 1;

    printf("Movimento da RAINHA:\n");
    do {
        printf("Esquerda (%d)\n", contadorRainha);
        contadorRainha++;
    } while (contadorRainha <= casasRainha);

    printf("\n--- Fim da simulação ---\n");

    return 0;
}