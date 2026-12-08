#include <iostream> 

#include <string> 

using namespace std; 

 

class Produto { 

private: 

    string codigo; 

    string descricao; 

    double preco; 

 

public: 

    Produto(string c, string d, double p) : codigo(c), descricao(d), preco(0.0) { 

        setPreco(p); 

    } 

 

    string getCodigo() const { return codigo; } 

    string getDescricao() const { return descricao; } 

    double getPreco() const { return preco; } 

 

    void setPreco(double p) { 

        if (p <= 0) { 

            cerr << "Preço inválido!\n"; 

            return; 

        } 

        preco = p; 

    } 

 

    void exibir() const { 

        cout << "Código: " << codigo 

             << ", Descrição: " << descricao 

             << ", Preço: R$ " << preco << endl; 

    } 

}; 

 

int main() { 

    Produto p("P001", "Caneta", 2.50); 

    p.exibir(); 

 

    p.setPreco(0); // rejeitado 

    p.setPreco(3.00); 

    p.exibir(); 

 

    // p.preco = 10.0; // ERRO: preco é privado e não pode ser acessado diretamente 

 

    return 0; 

} 

 