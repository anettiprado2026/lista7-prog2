#include <iostream>
#include <fstream>
#include <string>

class ArquivoTexto {
private:
    std::ofstream arquivo;

public:
    // Construtor adquire o recurso (abre o arquivo)
    ArquivoTexto(const std::string& caminho) {
        arquivo.open(caminho);
        if (!arquivo.is_open())
            std::cerr << "Falha ao abrir: " << caminho << "\n";
    }

    // Operador para escrever no arquivo (sintaxe com <<)
    ArquivoTexto& operator<<(const std::string& texto) {
        if (arquivo.is_open())
            arquivo << texto << "\n";
        return *this;
    }

    // Destrutor libera o recurso (fecha o arquivo automaticamente)
    ~ArquivoTexto() {
        if (arquivo.is_open()) {
            arquivo.close();
            std::cout << "[Destrutor] Arquivo fechado automaticamente.\n";
        }
    }
};

int main() {
    std::cout << "Inicio do escopo.\n";
    {
        ArquivoTexto arq("saida.txt"); // Cria o arquivo
        arq << "Linha 1" << "Linha 2" << "Linha 3"; // Escreve
        std::cout << "Dentro do bloco — arquivo em uso.\n";
    } // Aqui o destrutor e chamado e fecha o arquivo
    std::cout << "Fora do bloco — arquivo ja fechado.\n";
    
    return 0;
}