#include <stdio.h>
#include <string.h>

int main(void) {
    char kode_dimiliki[100], pesan_diterima[100];
    scanf(" %[^\n]", kode_dimiliki);
    scanf(" %[^\n]", pesan_diterima);

    int panjang_kode_dimiliki = strlen(kode_dimiliki);
    int panjang_pesan_diterima = strlen(pesan_diterima);

    if (panjang_kode_dimiliki != panjang_pesan_diterima) {
        printf("\nPanjang kalimat berbeda, pesan palsu\n");
    } else {
        printf("\n");
        int jumlah_bintang = 0, jumlah_pagar = 0;
        for (int i = 0; i < panjang_kode_dimiliki; i++) {
            if (kode_dimiliki[i] == ' ' && pesan_diterima[i] == ' ') {
                printf(" ");
            } else if (kode_dimiliki[i] == pesan_diterima[i]) {
                printf("*");
                jumlah_bintang++;
            } else {
                printf("#");
                jumlah_pagar++;
            }
        }
        printf("\n");

        printf("* = %d\n", jumlah_bintang);
        printf("# = %d\n", jumlah_pagar);

        if (jumlah_bintang >= jumlah_pagar) {
            printf("Pesan Asli\n");
        } else {
            printf("Pesan Palsu\n");
        }
    }

    return 0;
}
