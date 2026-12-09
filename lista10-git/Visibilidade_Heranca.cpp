#include <iostream>
#include <string>
using namespace std;

class Funcionario {
public:
    string nome;
protected:
    double salario;
private:
    string documento;

public:
    Funcionario(string n, double s, string d) : nome(n), salario(s), documento(d) {}
    string getDocumento() const { return documento; }
};

class Gerente : public Funcionario {
public:
    Gerente(string n, double s, string d) : Funcionario(n, s, d) {}

    void mostrar() const {
        cout << "Nome: " << nome << "\n";
        cout << "Salário: " << salario << "\n";
        cout << "Documento (via getter): " << getDocumento() << "\n";
    }
    void aumentar(double pct) { salario *= (1.0 + pct); }
};

int main() {
    Gerente g("Ana", 8000.0, "123.456-7");
    g.mostrar();

    cout << "Nome via objeto: " << g.nome << "\n";
    // cout << g.salario; // ERRO PROPOSITAL: protected
    // cout << g.documento; // ERRO PROPOSITAL: private

    g.aumentar(0.10);
    g.mostrar();
    return 0;
}