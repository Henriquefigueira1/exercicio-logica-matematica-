#include <stdio.h>

int main() {
    float cm;

    printf("Centimetros" );
    scanf("%f", &cm);

    printf("Polegadas: %.2f\n", cm / 2.54);

    return 0;
}	