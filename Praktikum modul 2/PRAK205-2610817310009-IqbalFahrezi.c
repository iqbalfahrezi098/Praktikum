#include <stdio.h>
#include <math.h>

int main() {
    double a, b, alas, tinggi, keliling, luas;

    scanf("%lf %lf", &a, &b);

    alas = sqrt(b * b - a * a);
    tinggi = a;
    keliling = a + b + alas;
    luas = 0.5 * alas * tinggi;

    printf("Alas = %g cm\n", alas);
    printf("Tinggi = %g cm\n", tinggi);
    printf("Keliling = %g cm\n", keliling);
    printf("Luas = %g cm^2\n", luas);

    return 0;
}