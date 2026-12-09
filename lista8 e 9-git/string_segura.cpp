#include <iostream>
#include <cstring>
#include <utility> // Para std::move

class StringSegura {
private:
    char* dados;
    size_t tamanho;
public:
    // Construtor parametrizado
    StringSegura(const char* s) {
        tamanho = std::strlen(s);
        dados = new char[tamanho + 1];
        std::strcpy(dados, s);
    }

    // Destrutor
    ~StringSegura() { delete[] dados; }

    // Construtor de copia (Deep Copy)
    StringSegura(const StringSegura& o) : tamanho(o.tamanho) {
        dados = new char[tamanho + 1];
        std::strcpy(dados, o.dados);
    }

    // PROIBIDO: Atribuicao por copia usando =
    StringSegura& operator=(const StringSegura&) = delete;

    // PERMITIDO: Movimento (o compilador gera automaticamente)
    StringSegura(StringSegura&& o) noexcept = default;
    StringSegura& operator=(StringSegura&& o) noexcept = default;

    void exibir() const { std::cout << dados << "\n"; }
};

int main() {
    StringSegura a("Hello");
    
    // Copia (chama o construtor de copia) - Permitido
    StringSegura b = a; 
    std::cout << "b (copia de a) = "; b.exibir();

    // Movimento - Permitido
    StringSegura d = std::move(a); 
    std::cout << "d (movido de a) = "; d.exibir();

    // ATRIBUICAO POR COPIA - PROIBIDA
    // Se voce descomentar a linha abaixo, o VS Code vai dar erro na hora de compilar
    // StringSegura c("X");
    // c = b; 

    return 0;
}