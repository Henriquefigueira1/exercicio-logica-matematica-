#include <stdio.h>

  int main (){

 int x,y,quoeficiente, resto;

    printf ("digite o valor de x" );	
                scanf("%d", &x);

    printf("digite o valor de y");
                scanf("%d", &y);
	
 quoeficiente = x/y ;
 resto= x%y ;

 printf("quoeficiente: %d/n", quoeficiente);
 	 	 	 
 printf("resto: %d/n",resto);
 
return 0;	

}