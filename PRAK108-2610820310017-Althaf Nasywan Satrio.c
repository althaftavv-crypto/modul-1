#include <stdio.h>

int main() {
    int putaran = 5, jarak = 14;
    double pi = 3.14159265358979;
    double jari = (double)jarak / putaran / (2 * pi);

    printf("Diketahui :\n");
    printf("Pak Dengklek mengelilingi taman = "
           "%d Putaran\n", putaran);
    printf("Jarak tempuh Pak Dengklek = "
           "%d Kilometer\n", jarak);
    printf("Jawaban :\n");
    printf("Jari-jari taman yang dikelilingi Pak Dengklek "
           "adalah %.2f Kilometer\n", jari);
    return 0;
}
