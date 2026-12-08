#include <iostream>
#include <string>

class Aluno {
private:
    std::string nome;
    double nota;

public:
    Aluno(std::string n, double notaInicial) : nome(n) {
        setNota(notaInicial);
    }

    // Setter com modificação controlada
    void setNota(double n) {
        if (n >= 0.0 && n <= 10.0) {
            nota = n;
        } else {
            std::cout << "Erro: A nota deve estar entre 0 e 10. Valor ignorado.\n";
        }
    }

    double getNota() { return nota; }

    void exibir() {
        std::cout << "Aluno: " << nome << " | Nota: " << nota << "\n";
    }
};

int main() {
    Aluno aluno1("Maria", 8.5);
    aluno1.exibir(); // Mostra nota 8.5

    // Tentando alterar a nota para um valor inválido
    std::cout << "\nTentando alterar a nota para 12.0...\n";
    aluno1.setNota(12.0); 
    aluno1.exibir(); // Nota continua 8.5

    // Tentando alterar para um valor válido
    std::cout << "\nTentando alterar a nota para 9.5...\n";
    aluno1.setNota(9.5);
    aluno1.exibir(); // Nota atualiza para 9.5

    return 0;
}