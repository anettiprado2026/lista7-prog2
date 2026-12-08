#include <stdio.h> 
int main() { 
float salario, novoSalario; 
printf("Digite o salario do funcionario: R$ "); 
scanf("%f", &salario); 
if (salario < 3000.00) { 
novoSalario = salario * 1.50;  // 50% de aumento 
} else if (salario >= 3000.00 && salario <= 10000.00) { 
novoSalario = salario * 1.20;  // 20% de aumento 
} else { 
novoSalario = salario * 1.15;  // 15% de aumento 
} 
printf("Salario antigo: R$ %.2f\n", salario); 
printf("Novo salario:   R$ %.2f\n", novoSalario); 
return 0; 
}