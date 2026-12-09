#include <stdio.h>
#include <string.h>
int main() {
    char kode[100], pesan[100], hasil[100];
    int i, n, bintang = 0, pagar = 0;
    fgets(kode, 100, stdin);
    fgets(pesan, 100, stdin);
    // hapus enter di akhir tulisan
    kode[strcspn(kode, "\n")] = '\0';
    pesan[strcspn(pesan, "\n")] = '\0';

    if (strlen(kode) != strlen(pesan)) {
        printf("Panjang kalimat berbeda, pesan palsu\n");
    } else {
        n = strlen(kode);

        for (i = 0; i < n; i++) {
            if (kode[i] == pesan[i]) {
                if (kode[i] == ' ') {
                    hasil[i] = ' ';
                } else {
                    hasil[i] = '*';
                    bintang++;
                }
            } else {
                hasil[i] = '#';
                pagar++;
            }
        }
        hasil[n] = '\0';

        printf("%s\n", hasil);
        printf("* = %d\n", bintang);
        printf("# = %d\n", pagar);
        if (bintang >= pagar) {
            printf("Pesan Asli\n");
        } else {
            printf("Pesan Palsu\n");
        }
    }
    return 0;
}