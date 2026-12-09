#include <iostream>
#include <vector>
#include <memory>
using namespace std;

class FormaGeometrica {
public:
    virtual double calcularArea() const = 0;
    virtual double calcularPerimetro() const = 0;
    virtual ~FormaGeometrica() = default;
};

class Retangulo : public FormaGeometrica {
    double largura, altura;
public:
    Retangulo(double l, double a) : largura(l), altura(a) {}
    double calcularArea() const override { return largura * altura; }
    double calcularPerimetro() const override { return 2 * (largura + altura); }
};

class Circulo : public FormaGeometrica {
    double raio;
public:
    explicit Circulo(double r) : raio(r) {}
    double calcularArea() const override { return 3.14159 * raio * raio; }
    double calcularPerimetro() const override { return 2 * 3.14159 * raio; }
};

int main() {
    vector<unique_ptr<FormaGeometrica>> formas;
    formas.push_back(make_unique<Retangulo>(4.0, 3.0));
    formas.push_back(make_unique<Circulo>(2.0));

    for (const auto& f : formas) {
        cout << "Área: " << f->calcularArea()
             << " | Perímetro: " << f->calcularPerimetro() << "\n";
    }
    return 0;
}