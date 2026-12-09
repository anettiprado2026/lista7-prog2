#pragma once // Proteção contra inclusão dupla

#include <string>

class Aluno {
private:
    std::string nome;
    double nota;
public:
    Aluno(std::string n, double nt);
    void exibir() const;
};