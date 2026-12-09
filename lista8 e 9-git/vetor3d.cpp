#include <iostream>

class Vetor3D {
private:
    double x, y, z;
public:
    // Construtor
    Vetor3D(double x_ = 0, double y_ = 0, double z_ = 0)
        : x(x_), y(y_), z(z_) {}

    // Sobrecarga do operador + (Soma Vetorial)
    Vetor3D operator+(const Vetor3D& outro) const {
        return Vetor3D(x + outro.x, y + outro.y, z + outro.z);
    }

    // Sobrecarga do operador * (Produto Escalar)
    // Retorna um double, e nao um Vetor3D
    double operator*(const Vetor3D& outro) const {
        return (x * outro.x) + (y * outro.y) + (z * outro.z);
    }

    // Funcao para imprimir
    void imprimir() const {
        std::cout << "(" << x << ", " << y << ", " << z << ")";
    }
};

int main() {
    Vetor3D a(1, 2, 3);
    Vetor3D b(4, 5, 6);

    // Usando o operador +
    Vetor3D soma = a + b;

    // Usando o operador *
    double escalar = a * b;

    std::cout << "Vetor a = "; a.imprimir(); std::cout << "\n";
    std::cout << "Vetor b = "; b.imprimir(); std::cout << "\n";
    
    std::cout << "a + b (soma) = "; soma.imprimir(); std::cout << "\n";
    std::cout << "a * b (produto escalar) = " << escalar << "\n";

    return 0;
}