    #include <iostream>
using namespace std;
int main() {
    int n;
    cout << "Quantos elementos deseja armazenar? ";
    cin >> n;
    int *vetor = new int[n]; // aloca dinamicamente o array
    for (int i = 0; i < n; i++) {
        cout << "Digite o valor " << (i + 1) << ": ";
        cin >> vetor[i];
    }
    int maior = vetor[0];
    for (int i = 1; i < n; i++) {
        if (vetor[i] > maior) {
            maior = vetor[i];
        }
    }
    cout << "\nO maior valor eh: " << maior << endl;
    delete[] vetor; // libera a memoria do array
    return 0;
}