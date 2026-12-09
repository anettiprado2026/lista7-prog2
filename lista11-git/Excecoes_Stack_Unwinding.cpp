#include <iostream>
#include <exception>
#include <string>
using namespace std;

// Exceção personalizada
class MinhaExcecao : public exception {
    string msg;
public:
    MinhaExcecao(string m) : msg(m) {}
    const char* what() const noexcept override { return msg.c_str(); }
};

// Classe para demonstrar o desenrolamento da pilha
class Recurso {
    string nome;
public:
    Recurso(string n) : nome(n) { cout << "Criando " << nome << "\n"; }
    ~Recurso() { cout << "Destruindo " << nome << "\n"; }
};

void funcaoInterna() {
    Recurso r1("R1_Interno");
    Recurso r2("R2_Interno");
    throw MinhaExcecao("Falha na funcao interna!");
}

// Função noexcept: promete não lançar exceções
void funcaoSegura() noexcept {
    cout << "Funcao noexcept executada.\n";
}

int main() {
    try {
        Recurso r3("R3_Externo");
        funcaoInterna();
    } 
    catch (const MinhaExcecao& e) {
        cout << "Capturado: " << e.what() << "\n";
    }
    
    funcaoSegura();
    return 0;
}