#include <stdio.h>
#include <locale.h>


int main()
{
	  float preco_fabrica, impostos, revendedor, preco_final;

    printf("Digite o preco de fabrica: ");
    scanf("%f", &preco_fabrica);

    impostos = preco_fabrica * 0.45;
    revendedor = preco_fabrica * 0.28;
    preco_final = preco_fabrica + impostos + revendedor;

    printf("Preco final do carro: %.2f\n", preco_final);

	return 0;
}