#include <stdio.h> 
int main() { 
int n, i; 
long long fatorial = 1;  // long long para suportar valores maiores 
printf("Digite um numero inteiro para calcular o fatorial: "); 
scanf("%d", &n); 
if (n < 0) { 
printf("Nao existe fatorial de numero negativo.\n"); 
} else { 
for (i = 1; i <= n; i++) { 
fatorial = fatorial * i; 
} 
printf("O fatorial de %d é: %lld\n", n, fatorial); 
} 
return 0; 
}