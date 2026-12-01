#include <stdio.h>

int main(void) {
    int jumlah_baris, jumlah_kolom;
    scanf("%d %d", &jumlah_baris, &jumlah_kolom);

    int matriks[jumlah_baris][jumlah_kolom];
    for (int i = 0; i < jumlah_baris; i++) {
        for (int j = 0; j < jumlah_kolom; j++) {
            scanf("%d", &matriks[i][j]);
        }
    }

    printf("\n");
    for (int i = 0; i < jumlah_baris; i++) {
        for (int j = 0; j < jumlah_kolom; j++) {
            printf("%d ", matriks[i][j]);
        }
        printf("\n");
    }

    return 0;
}
