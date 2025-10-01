#include <stdio.h>

    void mover_torre(int quantidade) {
        if (quantidade > 0) {
            mover_torre(quantidade - 1);
            printf("A torre moveu para cima e direita\n");
        }
    }
    
    void mover_bispo(int quantidade) {
        if (quantidade > 0) {
            mover_bispo(quantidade - 1);
            printf("O bispo moveu para cima e direita\n");
        }
    }
    
    void mover_rainha(int quantidade) {
        if (quantidade > 0) {
            mover_rainha(quantidade - 1);
            printf("A rainha moveu para esquerda\n");
        }
    }
int main() {
   printf("Movimentos da Torre:\n");
   int movtorre2 = 5;
   mover_torre(movtorre2);
   printf("Movimentos do Bispo:\n");
   int movbispo2 = 5;
   mover_bispo(movbispo2);
   int movrainha2 = 8;
   printf("Movimentos da Rainha:\n");
   mover_rainha(movrainha2);

   return 0;
}