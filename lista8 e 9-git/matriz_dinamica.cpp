// matriz_dinamica.cpp
// Slides: p.3 (construtor), p.5 (lista init), p.7 (deep copy), p.8 (destrutor)
#include <iostream>
#include <stdexcept>

class MatrizDinamica {
private:
    int** dados;
    int linhas;
    int colunas;

public:
    MatrizDinamica(int l, int c) : linhas(l), colunas(c) {
        if (l <= 0 || c <= 0)
            throw std::invalid_argument("Dimensoes invalidas");
        dados = new int*[linhas];
        for (int i = 0; i < linhas; ++i)
            dados[i] = new int[colunas]();
    }

    MatrizDinamica(const MatrizDinamica& outra)
        : linhas(outra.linhas), colunas(outra.colunas) {
        dados = new int*[linhas];
        for (int i = 0; i < linhas; ++i) {
            dados[i] = new int[colunas];
            for (int j = 0; j < colunas; ++j)
                dados[i][j] = outra.dados[i][j];
        }
    }

    ~MatrizDinamica() {
        for (int i = 0; i < linhas; ++i) delete[] dados[i];
        delete[] dados;
    }

    void set(int i, int j, int v) { dados[i][j] = v; }
    int  get(int i, int j) const { return dados[i][j]; }

    void imprimir() const {
        for (int i = 0; i < linhas; ++i) {
            for (int j = 0; j < colunas; ++j)
                std::cout << dados[i][j] << " ";
            std::cout << "\n";
        }
    }
};

int main() {
    MatrizDinamica original(2, 3);
    original.set(0,0,10); original.set(0,1,20); original.set(0,2,30);
    original.set(1,0,40); original.set(1,1,50); original.set(1,2,60);

    std::cout << "Original:\n"; original.imprimir();

    MatrizDinamica copia = original;
    copia.set(0,0,999);
    copia.set(1,2,888);

    std::cout << "\nCopia modificada:\n"; copia.imprimir();
    std::cout << "\nOriginal apos modificar a copia:\n"; original.imprimir();
    return 0;
}