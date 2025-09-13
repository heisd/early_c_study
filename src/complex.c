#include <complex.h>
#include <stdio.h>

int main() {
    double complex z1 = 1.0 + 2.0 * I;
    double complex z2 = 3.0 + 4.0 * I;
    double complex z3 = z1 + z2;

    printf("z1 = %.2f + %.2fi\n", creal(z1), cimag(z1));
    printf("z2 = %.2f + %.2fi\n", creal(z2), cimag(z2));
    printf("z3 = %.2f + %.2fi\n", creal(z3), cimag(z3));

    return 0;
}
