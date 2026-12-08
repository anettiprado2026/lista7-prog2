#include <stdio.h> 
int main() { 
int limite, a = 0, b = 1, proximo; 
printf("Digite um numero inteiro limite: "); 
scanf("%d", &limite); 
printf("Sequencia Fibonacci ate %d:\n", limite); 
// Imprime o primeiro termo (0) 
printf("%d ", a); 
// Gera os próximos termos enquanto forem menores ou iguais ao limite 
while (b <= limite) { 
printf("%d ", b); 
proximo = a + b; 
a = b; 
b = proximo; 
} 
printf("\n"); 
return 0; 
}