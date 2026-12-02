#include <stdio.h>
#include <math.h>

int main() {
    int alas = 5, tinggi = 12;
    int a = tinggi, c = alas;
    int b = (int)sqrt(a * a + c * c);

    printf("Diketahui :\n");
    printf("Alas = %d cm\n", alas);
    printf("Tinggi = %d cm\n", tinggi);
    printf("Jawab :\n");
    printf("Sisi A = %d cm\n", a);
    printf("Sisi B = %d cm\n", b);
    printf("Sisi C = %d cm\n", c);
    printf("Keliling = %d cm\n", a + b + c);
    printf("Luas = %d cm\n", alas * tinggi / 2);
    return 0;
}
