#include <iostream>

// Classe que usa o construtor de cópia padrao (rasa)
class CaixaRasa {
public:
    int* valor;
    CaixaRasa(int v) { valor = new int(v); }
    ~CaixaRasa() { delete valor; }   // perigoso: double free se copiada
};

// Classe com construtor de copia personalizado (profunda)
class CaixaProfunda {
public:
    int* valor;
    CaixaProfunda(int v) { valor = new int(v); }
    
    // Construtor de copia profunda
    CaixaProfunda(const CaixaProfunda& outra) {
        valor = new int(*outra.valor); 
    }
    
    ~CaixaProfunda() { delete valor; }
};

int main() {
    std::cout << "=== Copia RASA ===\n";
    {
        CaixaRasa a(10);
        CaixaRasa b = a;    // copia rasa: b.valor aponta pro mesmo lugar que a.valor
        std::cout << "a=" << *a.valor << " b=" << *b.valor << "\n";
        
        *b.valor = 99;
        std::cout << "Apos *b=99 -> a=" << *a.valor
                  << " b=" << *b.valor << " (ambos mudaram!)\n";
                  
        // Para evitar que o programa trave no final (double free) e nao 
        // mostre a proxima parte, anulamos o ponteiro do 'a' aqui.
        a.valor = nullptr;  
    }

    std::cout << "\n=== Copia PROFUNDA ===\n";
    {
        CaixaProfunda c(10);
        CaixaProfunda d = c;   // copia profunda: enderecos de memoria diferentes
        *d.valor = 99;
        
        std::cout << "c=" << *c.valor
                  << " d=" << *d.valor << " (independentes!)\n";
    }
    
    return 0;
}