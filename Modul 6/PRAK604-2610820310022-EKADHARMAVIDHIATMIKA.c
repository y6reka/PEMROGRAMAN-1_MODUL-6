#include <stdio.h>
#include <string.h>

int main() {
    char kode[1000], pesan[1000];
    fgets(kode, sizeof(kode), stdin);
    fgets(pesan, sizeof(pesan), stdin);

    kode[strcspn(kode, "\r\n")] = '\0';
    pesan[strcspn(pesan, "\r\n")] = '\0';

    int panjang_kode = strlen(kode);
    int panjang_pesan = strlen(pesan);

    if (panjang_kode != panjang_pesan) {
        printf("Panjang kalimat berbeda, pesan palsu\n");
    } else {
        int bintang = 0, pagar = 0;

        for (int i = 0; i < panjang_kode; i++) {
            if (kode[i] == ' ' && pesan[i] == ' ') {
                printf(" ");
            } else if (kode[i] == pesan[i]) {
                printf("*");
                bintang++;
            } else {
                printf("#");
                pagar++;
            }
        }

        printf("\n* = %d\n", bintang);
        printf("# = %d\n", pagar);

        if (bintang >= pagar) {
            printf("Pesan Asli\n");
        } else {
            printf("Pesan Palsu\n");
        }
    }

    return 0;
}
