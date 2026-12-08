#include <stdio.h> 
#define ANO 2 
#define TRIMESTRE 4 
int main() { 
    double despesas[ANO][TRIMESTRE]; 
    for (int a = 0; a < ANO; a++) { 
        for (int t = 0; t < TRIMESTRE; t++) { 
            printf("Digite a despesa do ano %d, trimestre %d: ", a + 1, t + 1); 
            scanf("%lf", &despesas[a][t]); 
        } 
    } 
    double totalGeral = 0.0; 
    printf("\n--- Tabela de despesas ---\n"); 
    printf("%10s%15s%15s\n", "Ano", "Trimestre", "Despesa"); 
 
    for (int a = 0; a < ANO; a++) { 
        double totalAno = 0.0; 
        for (int t = 0; t < TRIMESTRE; t++) { 
            printf("%10d%15d%15.2f\n", a + 1, t + 1, despesas[a][t]); 
            totalAno += despesas[a][t]; 
            totalGeral += despesas[a][t]; 
        } 
        printf("Total do ano %d: %.2f\n\n", a + 1, totalAno); 
    } 
    printf("Total geral de todas as despesas: %.2f\n", totalGeral); 
    return 0; 
}