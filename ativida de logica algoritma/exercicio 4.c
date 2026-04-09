		#include <stdio.h>

int main() {
    float a, b;

    printf("Digite dois numeros: ");
      scanf("%f%f", &a, &b);

    printf("Soma: %.2f\n", a + b);
    printf("Produto: %.2f\n", a * b);
    printf("Quociente: %.2f\n", a / b);

    return 0;
}
	