#include <iostream>
#include <string>
using namespace std;

class Veiculo {
public:
    string marca;
    virtual void emitirSom() const {
        cout << "Ruído genérico do motor...\n";
    }
    virtual ~Veiculo() = default;
};

class Carro : public Veiculo {
public:
    int numeroPortas;
    void emitirSom() const override {
        cout << "Buzina: bi-bi!\n";
    }
};

class Motocicleta : public Veiculo {
public:
    void emitirSom() const override {
        cout << "Motocicleta: vruuum!\n";
    }
};

int main() {
    Carro c;   c.marca = "Fiat"; c.numeroPortas = 4;
    Motocicleta m; m.marca = "Honda";
    
    c.emitirSom();
    m.emitirSom();
    return 0;
}