#include <iostream>
#include <string>
#include <vector>

class Pessoa {
private:
    std::string nome;
    int idade;

public:
    // Construtor
    Pessoa(std::string n, int i) : nome(n) {
        setIdade(i); // Usa o setter para validar no momento da criação
    }

    // Getters
    std::string getNome() { return nome; }
    int getIdade() { return idade; }

    // Setter com validação
    void setIdade(int i) {
        if (i >= 0) {
            idade = i;
        } else {
            std::cout << "Erro: Idade nao pode ser negativa!\n";
        }
    }

    void exibir() {
        std::cout << "Nome: " << nome << " | Idade: " << idade << " anos.\n";
    }
};

int main() {
    // Cadastrando várias pessoas
    Pessoa p1("Ana", 25);
    Pessoa p2("Bruno", 30);
    Pessoa p3("Carla", -5); // Vai dar erro e não vai salvar a idade

    // Exibindo os dados
    p1.exibir();
    p2.exibir();
    p3.exibir();
    
    return 0;
}