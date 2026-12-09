#include <iostream>
#include <stdexcept>
using namespace std;

double dividir(double a, double b) {
    if (b == 0) {
        throw invalid_argument("Erro: Divisão por zero não permitida.");
    }
    return a / b;
}

int main() {
    try {
        cout << "Resultado: " << dividir(10, 2) << "\n";
        cout << "Resultado: " << dividir(5, 0) << "\n"; // Vai lançar a exceção
    } 
    catch (const invalid_argument& e) {
        cout << "Exceção capturada: " << e.what() << "\n";
    }
    return 0;
}