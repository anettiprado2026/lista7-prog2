#include <iostream>
#include <string>
using namespace std;

class Produto {
private:
    string nome;
    double preco;

public:
    Produto(string n, double p) : nome(n), preco(p) {}

    // Declarando a função externa como amiga
    friend void exibirProduto(const Produto& p);
};

// Função externa (não é membro da classe)
void exibirProduto(const Produto& p) {
    // Pode acessar 'nome' e 'preco' pois é friend
    cout << "Produto: " << p.nome << " | Preço: R$ " << p.preco << "\n";
}

int main() {
    Produto p("Teclado", 149.90);
    exibirProduto(p);
    return 0;
}