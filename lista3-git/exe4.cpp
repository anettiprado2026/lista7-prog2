#include <stdio.h> 
#include <string.h> 
struct Aluno { 
char nome[100]; 
int matricula; 
double nota1, nota2, nota3; 
}; 
double calculaMedia(struct Aluno aluno) { 
return (aluno.nota1 + aluno.nota2 + aluno.nota3) / 3.0; 
} 
int main() { 
struct Aluno aluno; 
printf("Digite o nome do aluno: "); 
fgets(aluno.nome, sizeof(aluno.nome), stdin); 
aluno.nome[strcspn(aluno.nome, "\n")] = '\0'; 
printf("Digite a matricula: "); 
scanf("%d", &aluno.matricula); 
printf("Digite a nota 1: "); 
scanf("%lf", &aluno.nota1); 
printf("Digite a nota 2: "); 
scanf("%lf", &aluno.nota2); 
printf("Digite a nota 3: "); 
scanf("%lf", &aluno.nota3); 
double media = calculaMedia(aluno); 
printf("\n--- Dados do aluno ---\n"); 
printf("Nome:      
%s\n", aluno.nome); 
printf("Matricula: %d\n", aluno.matricula); 
printf("Notas:     %.2f, %.2f, %.2f\n", aluno.nota1, aluno.nota2, aluno.nota3); 
printf("Media:     %.2f\n", media); 
return 0; 
}