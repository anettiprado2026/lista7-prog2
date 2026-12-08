#include <stdio.h> 
int calculaQuadradoInt(int valor) { 
return valor * valor; 
} 
double calculaQuadradoDouble(double valor) { 
return valor * valor; 
} 
#define calculaQuadrado(X) _Generic((X), \ 
int: calculaQuadradoInt, \ 
double: calculaQuadradoDouble \ 
)(X) 
int main() { 
int valorInt; 
double valorDouble; 
printf("Digite um valor inteiro: "); 
scanf("%d", &valorInt); 
printf("Digite um valor decimal: "); 
scanf("%lf", &valorDouble); 
printf("Quadrado do inteiro %d = %d\n", valorInt, calculaQuadrado(valorInt)); 
printf("Quadrado do decimal %.2f = %.2f\n", valorDouble, calculaQuadrado(valorDouble)); 
return 0; 
}