#include <stdio.h>
// declaração de variaveis da função
int matriz1[2][2];
int matriz2[2][2];
// criação da função

int manipMatriz(int matriz[2][2]) {
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            printf("Linha %d, Coluna %d:", i + 1, j + 1);
            scanf("%d", &matriz[i][j]);
        }
    }
    return 0;
};

int main(void) {
    int matriz3[2][2];
    printf("Digite os valores da matriz 1: \n");
    manipMatriz(matriz1);
    printf("Digite os valores da matriz 2: \n");
    manipMatriz(matriz2);
    //somando as matrizes
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            matriz3[i][j] = matriz1[i][j] + matriz2[i][j];
            if ((i == 1) && (j == 1)) {
                printf("%d", matriz3[i][j]);
            }else {
                printf("%d, ", matriz3[i][j]);
            }
        }
    };
    return 0;
}
//fimcodigo
