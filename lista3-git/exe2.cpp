#include <stdio.h> 
int soma(int a, int b) { 
return a + b; 
} 
int main() { 
int a, b; 
printf("Digite o primeiro valor inteiro: "); 
scanf("%d", &a); 
printf("Digite o segundo valor inteiro: "); 
scanf("%d", &b); 
printf("A soma de %d + %d = %d\n", a, b, soma(a, b)); 
return 0; 
}