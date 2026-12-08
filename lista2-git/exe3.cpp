#include <stdio.h> 
int main() { 
int idade; 
printf("Digite a idade: "); 
scanf("%d", &idade); 
if (idade >= 0 && idade <= 1) { 
printf("Bebe\n"); 
} else if (idade > 1 && idade <= 10) { 
printf("Crianca\n"); 
} else if (idade >= 11 && idade <= 17) { 
printf("Adolescente\n"); 
} else if (idade >= 18 && idade <= 64) { 
printf("Adulto\n"); 
} else if (idade >= 65 && idade <= 100) { 
printf("Idoso\n"); 
} else { 
printf("Idade fora das faixas especificadas.\n"); 
} 
return 0; 
}