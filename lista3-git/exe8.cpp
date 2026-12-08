#include <stdio.h> 
#include <stdlib.h> 
void exibirArray(int *array, int tamanho, const char *titulo) { 
int i; 
printf("%s: [ ", titulo); 
for (i = 0; i < tamanho; i++) { 
printf("%d", array[i]); 
if (i < tamanho - 1) printf(", "); 
} 
printf(" ]\n"); 
} 
int main() { 
    int quantidade; 
    int *array; 
    int i; 
    int novoValor; 
    int *arrayInserido; 
    int posicaoRemover; 
    printf("Digite a quantidade de elementos: "); 
    scanf("%d", &quantidade); 
    array = (int *) malloc(quantidade * sizeof(int)); 
    if (array == NULL) { 
        printf("Erro ao alocar memoria!\n"); 
        return 1; 
    } 
    for (i = 0; i < quantidade; i++) { 
        printf("Digite o valor %d: ", i + 1); 
        scanf("%d", &array[i]); 
    } 
    exibirArray(array, quantidade, "\nArray original"); 
    printf("\nDigite o novo valor a ser inserido ao final: "); 
    scanf("%d", &novoValor); 
    arrayInserido = (int *) malloc((quantidade + 1) * sizeof(int)); 
    if (arrayInserido == NULL) { 
        printf("Erro ao alocar memoria!\n"); 
        free(array); 
        return 1; 
    } 
    for (i = 0; i < quantidade; i++) { 
        arrayInserido[i] = array[i]; 
    } 
    arrayInserido[quantidade] = novoValor; 
    free(array); 
    array = arrayInserido; 
    arrayInserido = NULL; 
    quantidade = quantidade + 1; 
    exibirArray(array, quantidade, "Array apos insercao"); 
    printf("\nDigite a posicao (0 a %d) do elemento a remover: ", quantidade - 1); 
    scanf("%d", &posicaoRemover); 
    if (posicaoRemover < 0 || posicaoRemover >= quantidade) { 
        printf("Posicao invalida! Nenhum elemento removido.\n"); 
    } else { 
        int *arrayRemovido; 
        int indiceNovo; 
        arrayRemovido = (int *) malloc((quantidade - 1) * sizeof(int)); 
        if (arrayRemovido == NULL) { 
            printf("Erro ao alocar memoria!\n"); 
            free(array); 
            return 1; 
        } 
        indiceNovo = 0; 
        for (i = 0; i < quantidade; i++) { 
            if (i != posicaoRemover) { 
                arrayRemovido[indiceNovo] = array[i]; 
                indiceNovo++; 
            } 
        } 
        free(array); 
        array = arrayRemovido; 
        arrayRemovido = NULL; 
        quantidade = quantidade - 1; 
        exibirArray(array, quantidade, "Array apos remocao"); 
    } 
    free(array); 
    array = NULL; 
    return 0; 
}