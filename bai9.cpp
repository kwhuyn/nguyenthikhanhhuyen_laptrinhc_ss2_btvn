#include <stdio.h>
#include <math.h>

int main() {
    // Khai bao và khoi tao gia tri cho 3 bien
    int a = 5;
    int b = 10;
    int c = 3;

    // Khai bao bien de luu ket qua (kieu double vi bieu thuc co the cho ra so thap phan)
    double A;

    // Tinh bieu thuc
    // a³ có the tinh bang pow(a, 3)
    // b² có the tinh bang pow(b, 2)
    // v(a + b - c) có the tinh bang sqrt(a + b - c)
    A = pow(a, 3) + pow(b, 2) + (2 * c) + sqrt(a + b - c);

    // In ket qua
    printf("Ket qua cua bieu thuc A = %lf\n", A);

    return 0;
}
