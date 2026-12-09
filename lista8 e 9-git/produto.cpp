#include <iostream>
#include <string>

class Produto {
private:
    const int codigo;      // const: exige lista de inicializacao
    std::string nome;
    double preco;

public:
    // Lista de inicializacao (slide p.5)
    Produto(int cod, const std::string& n, double p)
        : codigo(cod), nome(n), preco(p) {
        // codigo = cod;  // ERRO: const nao pode ser atribuido no corpo
    }

    void exibir() const {
        std::cout << "Codigo=" << codigo
                  << " Nome=" << nome
                  << " Preco=R$ " << preco << "\n";
    }
};

int main() {
    Produto p1(101, "Caneta", 2.50);
    Produto p2(202, "Caderno", 15.90);
    
    p1.exibir();
    p2.exibir();
    
    return 0;
}