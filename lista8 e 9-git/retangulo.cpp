#include <iostream>
class Retangulo {
private:
    double largura;
    double altura;

public:
    // Construtor padrão (1x1)
    Retangulo() : largura(1.0), altura(1.0) {}

    // Construtor parametrizado
    Retangulo(double l, double a) : largura(l), altura(a) {}

    // Construtor para quadrado (um valor)
    Retangulo(double lado) : largura(lado), altura(lado) {}

    double area() const { 
        return largura * altura; 
    }
    
    double perimetro() const { 
        return 2 * (largura + altura); 
    }

    void info() const {
        std::cout << "Largura=" << largura << " Altura=" << altura
                  << " Area=" << area() << " Perimetro=" << perimetro() << "\n";
    }
};

int main() {
    Retangulo r1;              // Padrão
    Retangulo r2(4.0, 3.0);    // Parametrizado
    Retangulo r3(5.0);         // Quadrado

    std::cout << "Padrao (1x1):        "; r1.info();
    std::cout << "Parametrizado (4x3): "; r2.info();
    std::cout << "Quadrado (5x5):      "; r3.info();
    
    return 0;
}