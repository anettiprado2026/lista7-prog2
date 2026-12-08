#include <stdio.h> 
int main() { 
int ano; 
printf("Digite um ano: "); 
scanf("%d", &ano); 
// Copa do Mundo ocorre a cada 4 anos. 1930 foi o primeiro. 
// Anos de copa: 1930, 1934, 1938, 1950, 1954, ... (resto da divisão por 4 
é 2) 
if (ano >= 1930 && ano % 4 == 2) { 
printf("O ano %d é um ano de Copa do Mundo!\n", ano); 
} else { 
printf("O ano %d NAO é um ano de Copa do Mundo.\n", ano); 
} 
return 0; 
}
