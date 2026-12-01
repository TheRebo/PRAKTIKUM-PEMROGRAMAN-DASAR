#include <stdio.h>

int main(void) {
    int ordo;
    scanf("%d", &ordo);

    printf("\nMatriks A\n");
    int matriks_a[ordo][ordo];
    for (int i = 0; i < ordo; i++) {
        for (int j = 0; j < ordo; j++) {
            scanf("%d", &matriks_a[i][j]);
        }
    }

    printf("\nMatriks B\n");
    int matriks_b[ordo][ordo];
    for (int i = 0; i < ordo; i++) {
        for (int j = 0; j < ordo; j++) {
            scanf("%d", &matriks_b[i][j]);
        }
    }

    printf("\nMatriks AXB\n");
    for (int i = 0; i < ordo; i++) {
        for (int j = 0; j < ordo; j++) {
            int jumlah = 0;
            for (int k = 0; k < ordo; k++) {
                jumlah += matriks_a[i][k] * matriks_b[k][j];
            }
            printf("%d ", jumlah);
        }
        printf("\n");
    }

    return 0;
}
