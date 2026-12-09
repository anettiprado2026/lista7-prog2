#include <iostream>

class Contador {
private:
    int valor;
public:
    Contador(int v = 0) : valor(v) {}

    // PRE-incremento: ++c
    // Retorna a referencia do proprio objeto ja incrementado
    Contador& operator++() {
        ++valor;
        return *this;
    }

    // POS-incremento: c++
    // O 'int' no parametro e apenas um truque para diferenciar da funcao acima
    // Retorna uma copia do valor ANTES de incrementar
    Contador operator++(int) {
        Contador copia = *this; // guarda o estado atual
        ++valor;                // incrementa o objeto real
        return copia;           // retorna a copia antiga
    }

    int get() const { return valor; }
};

int main() {
    Contador c(5);
    std::cout << "Inicial: " << c.get() << "\n";

    // Teste PRE-incremento
    std::cout << "Antes do ++c: c=" << c.get() << "\n";
    Contador& ref = ++c; // c vira 6, e 'ref' e uma referencia a c
    std::cout << "Depois de ++c: c=" << c.get() << " (ref=" << ref.get() << ")\n\n";

    // Teste POS-incremento
    std::cout << "Antes do c++: c=" << c.get() << "\n";
    Contador antigo = c++; // antigo recebe 6, e 'c' vira 7
    std::cout << "Depois de c++: c=" << c.get() << " (retorno=" << antigo.get() << ")\n";

    return 0;
}