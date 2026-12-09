#include "Aluno.hpp"
#include <iostream>

Aluno::Aluno(std::string n, double nt) : nome(n), nota(nt) {}

void Aluno::exibir() const {
    std::cout << "Aluno: " << nome << " | Nota: " << nota << "\n";
}
