#include <iostream>

class MinhaClasse {
private:
    int v;
public:
    MinhaClasse(int x = 0) : v(x) {}

    // (c) PERMITIDO: Sobrecarregar a soma entre objetos de uma classe propria
    MinhaClasse operator+(const MinhaClasse& outro) const {
        return MinhaClasse(v + outro.v);
    }

    int get() const { return v; }
};

// --- CASOS PROIBIDOS (Se descomentar, o codigo nao compila) ---

// (a) PROIBIDO: criar um operador novo que nao existe em C++
// int operator**(int a, int b) { return a * b; }

// (d) PROIBIDO: redefinir a soma entre dois valores int (ambos primitivos)
// int operator+(int a, int b) { return a - b; }

int main() {
    // (c) Usando a sobrecarga permitida
    MinhaClasse a(2);
    MinhaClasse b(3);
    MinhaClasse c = a + b;
    
    std::cout << "Soma permitida (a+b): " << c.get() << "\n";

    // (b) Tentar alterar a precedencia (ex: forcar + antes de *) nao tem sintaxe em C++
    
    // (e) Usar + para excluir registros e tecnicamente possivel (se for um objeto),
    // mas viola o Principio da Menor Surpresa (slide p.19) e e uma pessima pratica.

    return 0;
}