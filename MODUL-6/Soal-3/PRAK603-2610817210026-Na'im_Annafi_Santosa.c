#include <stdio.h>

int main(void) {
    int jumlah_kolom1, jumlah_kolom2;
    scanf("%d %d", &jumlah_kolom1, &jumlah_kolom2);

    if (jumlah_kolom1 != jumlah_kolom2) {
        printf("\nJumlah tidak sama\n");
    } else {
        int isi_baris1[jumlah_kolom1], isi_baris2[jumlah_kolom2];
        for (int i = 0; i < jumlah_kolom1; i++) {
            scanf("%d", &isi_baris1[i]);
        }
        for (int i = 0; i < jumlah_kolom2; i++) {
            scanf("%d", &isi_baris2[i]);
        }

        printf("\n");
        for (int i = 0; i < jumlah_kolom1; i++) {
            printf("%d ", isi_baris1[i] * isi_baris2[i]);
        }
        printf("\n");
    }

    return 0;
}
