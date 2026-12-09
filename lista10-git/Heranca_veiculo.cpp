#include <iostream>
#include <string>
using namespace std;

class Veiculo {
public:
    string marca;
};

class Carro : public Veiculo {
public:
    int numeroPortas;
};

int main() {
    Carro c;
    c.marca = "Volkswagen";
    c.numeroPortas = 4;
    cout << "Marca: " << c.marca << " | Portas: " << c.numeroPortas << "\n";
    return 0;
}