#include <iostream>
using namespace std;
int main() {
double a[100];
int n;
cout << "Quantos valores deseja digitar (max 100)? ";
    cin >> n;
    for (int j = 0; j < n; j++) {
        cout << "Digite o valor " << (j + 1) << ": ";
        cin >> *(a + j); // usando *(a+j) para armazenar em a[j]
    }
    double *aPtr = a; // ponteiro para o array
    double soma = 0;
    for (int j = 0; j < n; j++) {
        soma += *(aPtr + j); // usando *aPtr para acessar a[j]
    }
    double media = soma / n;
    cout << "\nSoma = " << soma << endl;
    cout << "Media = " << media << endl;
    return 0;
}