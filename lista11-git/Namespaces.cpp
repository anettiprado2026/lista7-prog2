#include <iostream>
#include <string>
using namespace std;

namespace Cadastro {
    void exibir(const string& nome) { cout << "[Cadastro] Nome: " << nome << "\n"; }
}

namespace Relatorios {
    void exibir(const string& nome) { cout << "[Relatorios] Nome: " << nome << "\n"; }
}

int main() {
    // 1. Chamada usando o operador de resolução de escopo ::
    Cadastro::exibir("Ana");
    Relatorios::exibir("Ana");

    // 2. using declaration (traz apenas UM nome específico)
    using Relatorios::exibir;
    exibir("Bruno"); // Chama Relatorios::exibir

    // 3. using namespace (traz TODOS os nomes do namespace)
    // Se descomentar a linha abaixo, dará erro de ambiguidade pois 'exibir' já foi chamado
    // using namespace Cadastro; 
    
    return 0;
}