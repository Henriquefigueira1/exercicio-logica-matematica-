#include <stdio.h>

int main()
{
    float compra, pago;
    int troco;

    printf("Digite o valor da compra: ");
    scanf("%f", &compra);

    printf("Digite o valor pago: ");
    scanf("%f", &pago);


    if (pago < compra)
    {
        printf("Valor pago insuficiente!\n");
        return 0;
    }

    troco = (int)((pago - compra) * 100+0.5);

    printf("\nTroco: %.2f\n\n", troco / 100.0);

    printf("Cedulas:\n");
    printf("100: %d\n", troco / 10000);troco %= 10000;
    printf("50: %d\n", troco / 5000);troco %= 5000;
    printf("20: %d\n", troco / 2000);troco %= 2000;
    printf("10: %d\n", troco / 1000);troco %= 1000;
    printf("5: %d\n", troco / 500);troco %= 500;
    printf("2: %d\n", troco / 200);troco %= 200;

    printf("\nMoedas:\n");
    printf("1 real: %d\n", troco / 100);troco %= 100;
    printf("50 centavos: %d\n", troco / 50);troco %= 50;
    printf("25 centavos: %d\n", troco / 25);troco %= 25;
    printf("10 centavos: %d\n", troco / 10);troco %= 10;
    printf("5 centavos: %d\n", troco / 5);troco %= 5;
    printf("1 centavo: %d\n", troco);

    return 0;
}