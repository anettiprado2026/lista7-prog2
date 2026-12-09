#include <iostream>
using namespace std;

class Dispositivo {
public:
    int identificador = 42;
    void mostrar() const { cout << "ID: " << identificador << "\n"; }
};

// Herança virtual resolve o problema do diamante
class Impressora : virtual public Dispositivo {};
class Scanner    : virtual public Dispositivo {};

class Multifuncional : public Impressora, public Scanner {};

int main() {
    Multifuncional m;
    m.identificador = 7;
    m.mostrar();
    return 0;
}
