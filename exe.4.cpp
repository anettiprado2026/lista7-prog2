#include <iostream> 

#include <string> 

using namespace std; 

 

class Livro { 

private: 

    string titulo; 

    string autor; 

    int numeroPaginas; 

 

public: 

    Livro(string t, string a, int p) : titulo(t), autor(a), numeroPaginas(0) { 

        setNumeroPaginas(p); 

    } 

 

    string getTitulo() const { return titulo; } 

    string getAutor() const { return autor; } 

    int getNumeroPaginas() const { return numeroPaginas; } 

 

    void setTitulo(string t) { titulo = t; } 

    void setAutor(string a) { autor = a; } 

 

    void setNumeroPaginas(int p) { 

        if (p <= 0) { 

            cerr << "Número de páginas inválido!\n"; 

            return; 

        } 

        numeroPaginas = p; 

    } 

 

    void exibir() const { 

        cout << "Título: " << titulo 

             << ", Autor: " << autor 

             << ", Páginas: " << numeroPaginas << endl; 

    } 

}; 

 

int main() { 

    Livro l1("C++ Moderno", "Autor A", 300); 

    Livro l2("Estruturas de Dados", "Autor B", 450); 

    Livro l3("Algoritmos", "Autor C", 500); 

 

    l1.exibir(); 

    l2.exibir(); 

    l3.exibir(); 

 

    return 0; 

} 

 