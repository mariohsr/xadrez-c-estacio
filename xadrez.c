#include <stdio.h>

/**
 * MÓDULO MESTRE: RECURSIVIDADE
 * Função que utiliza recursividade para mover o Bispo.
 * A cada chamada, a função imprime o movimento e chama a si mesma
 * diminuindo o contador até atingir o caso base (casas == 0).
 */
void moverBispo(int casas) {
    if (casas > 0) {
        printf("Bispo: Cima, Direita\n");
        moverBispo(casas - 1);
    }
}

int main() {
    printf("### Projeto MateCheck ###\n\n");

    // --- NIVEL 01 ---
    // Torre: Movimento linear de 5 casas para a Direita usando FOR
    printf("Movimentando a Torre:\n");
    for (int i = 0; i < 5; i++) {
        printf("Direita\n");
    }

    // Rainha: Movimento linear de 8 casas para a Esquerda usando WHILE
    printf("\nMovimentando a Rainha:\n");
    int r = 0;
    while (r < 8) {
        printf("Esquerda\n");
        r++;
    }

    // --- NIVEL 02 ---
    // Cavalo: Movimento em "L" (2 para Baixo e 1 para a Esquerda)
    // O loop externo garante a estrutura do movimento e o interno a repetição vertical.
    printf("\nMovimentando o Cavalo (Loops Aninhados):\n");
    for (int i = 0; i < 1; i++) { 
        int j = 0;
        while (j < 2) {
            printf("Baixo\n");
            j++;
        }
        printf("Esquerda\n");
    }

    // --- NIVEL 03 ---
    // Chamada da função recursiva para o Bispo
    printf("\nMovimentando o Bispo (Recursividade):\n");
    moverBispo(5);

    // Rainha: Loop complexo com múltiplas variáveis e condições de interrupção (break)
    printf("\nMovimentando a Rainha (Loop Complexo com Condicoes Multiplas):\n");
    for (int x = 0, y = 0; x < 8 && y < 8; x++, y++) {
        // Simulação de detecção de obstáculo no tabuleiro
        if (x == 4) {
            printf("Obstaculo detectado na casa 4, parando movimento.\n");
            break; 
        }
        printf("Rainha: Casa [%d, %d]\n", x, y);
    }

    return 0;
}
