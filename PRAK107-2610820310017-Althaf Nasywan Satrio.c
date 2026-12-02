#include <stdio.h>

int main() {
    int sisi1 = 4, sisi2 = 5, sisi3 = 7;
    int harga = 85000;
    int keliling = sisi1 + sisi2 + sisi3;

    printf("Diketahui :\n");
    printf("Sisi tanah = %d m, %d m, %d m\n",
           sisi1, sisi2, sisi3);
    printf("Biaya pagar per meter = Rp %d\n", harga);
    printf("Jawaban :\n");
    printf("Biaya yang diperlukan Pak Dengklek adalah "
           "Rp %d\n", keliling * harga);
    return 0;
}
