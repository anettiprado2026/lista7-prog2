#include <iostream>
using namespace std;

// Namespace anônimo: a função só existe dentro deste arquivo (linkage interno)
namespace {
    void funcaoAuxiliar() {
        cout << "Executando funcaoAuxiliar interna do arquivo.\n";
    }
}

int main() {
    funcaoAuxiliar(); // Pode ser chamada normalmente aqui
    return 0;
}