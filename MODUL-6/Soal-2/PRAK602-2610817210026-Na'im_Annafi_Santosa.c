#include <stdio.h>

int main(void) {
    int jumlah_ruangan;
    scanf("%d", &jumlah_ruangan);

    int jumlah_zetsu[jumlah_ruangan];
    for (int i = 0; i < jumlah_ruangan; i++) {
        scanf("%d", &jumlah_zetsu[i]);
    }

    printf("\n");
    for (int i = 0; i < jumlah_ruangan; i++) {
        int label_ruangan = i + 1;
        printf("%d ", jumlah_zetsu[i] * label_ruangan);
    }
    printf("\n");

    return 0;
}
