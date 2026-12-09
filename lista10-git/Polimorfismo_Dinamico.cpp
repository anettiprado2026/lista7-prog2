#include <iostream>
#include <vector>
#include <memory>
using namespace std;

class Veiculo {
public:
    string marca;
    virtual void emitirSom() const { cout << "Ruído genérico do motor...\n"; }
    virtual ~Veiculo() = default;
};

class Carro : public Veiculo {
public:
    void emitirSom() const override { cout << "Carro: bi-bi!\n"; }
};

class Motocicleta : public Veiculo {
public:
    void emitirSom() const override { cout << "Moto: vruuum!\n"; }
};

int main() {
    vector<unique_ptr<Veiculo>> frota;
    frota.push_back(make_unique<Carro>());
    frota.push_back(make_unique<Motocicleta>());
    frota.push_back(make_unique<Veiculo>());

    for (const auto& v : frota) {
        v->emitirSom();
    }
    return 0;
}