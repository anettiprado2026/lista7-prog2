#include <iostream>

// 1. Área do Quadrado (recebe 1 parâmetro)
double calcularArea(double lado) {
    return lado * lado;
}

// 2. Área do Retângulo (recebe 2 parâmetros)
double calcularArea(double largura, double altura) {
    return largura * altura;
}

// 3. Área do Triângulo (recebe 3 parâmetros, o bool diferencia)
double calcularArea(double base, double altura, bool triangulo) {
    return (base * altura) / 2.0;
}

int main() {
    std::cout << "Quadrado (lado 4):        " << calcularArea(4.0)             << "\n";
    std::cout << "Retangulo (4x3):          " << calcularArea(4.0, 3.0)        << "\n";
    std::cout << "Triangulo (base 4 alt 3): " << calcularArea(4.0, 3.0, true) << "\n";
    
    return 0;
}