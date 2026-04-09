#include <stdio.h>

int main(){
	
float salario_fixo, comissao, vendas, salario_final ;
	
	printf ("digite o salario fixo em R$: ");
	scanf("%f", &salario_fixo);
	
	printf ("digite o total de vendas em R$: ");
	scanf("%f", &vendas);
	
	comissao = vendas * 0.15 ;
	salario_final = comissao + salario_fixo;
	
	printf ("salario fixo: R$ %.2f\n", salario_fixo);
	printf ("salario final: R$ %.2f\n", salario_final);
	

	
	
	return 0;
	
}	