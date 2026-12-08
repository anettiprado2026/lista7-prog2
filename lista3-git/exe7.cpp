#include <stdio.h> 
#include <stdlib.h> 
int main() { 
    int quantidade; 
    printf("Digite a quantidade de elementos: "); 
    scanf("%d", &quantidade); 
    double *valores = (double *) malloc(quantidade * sizeof(double)); 
    if (valores == NULL) { 
        printf("Erro ao alocar memoria!\n"); 
        return 1; 
    } 
    for (int i = 0; i < quantidade; i++) { 
        printf("Digite o valor %d: ", i + 1); 
        scanf("%lf", &valores[i]); 
    } 
    double soma = 0.0; 
    for (int i = 0; i < quantidade; i++) { 
        soma += valores[i]; 
} 
double media = soma / quantidade; 
printf("A media dos valores e: %.2f\n", media); 
free(valores); 
valores = NULL; 
return 0; 
} 