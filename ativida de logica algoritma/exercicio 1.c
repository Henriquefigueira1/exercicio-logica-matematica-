	#include <stdio.h>
	#include <locale.h>


int main() {
 int a,b, resultado;
    printf("Digite o primeiro valor: ");
    scanf("%d", &a);
    
    printf("Digite o segundo valor: ");
    scanf("%d", &b);
    
    resultado = a * b;
    
    printf("O resultado da multiplicação é: %d\n", resultado);
    
    return 0;
}