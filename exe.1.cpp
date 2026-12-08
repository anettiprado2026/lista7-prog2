#include <iostream> 

#include <iostream> 

#include <string> 

 

class Gato { 

private: 

    std::string nome; 

    int idade; 

    double peso; 

 

public: 

    Gato(std::string n, int i, double p) { 

        this->nome = n; 

        this->idade = i; 

        this->setPeso(p);  

    } 

 

    double getPeso() { 

        return peso; 

    } 

 

    void setPeso(double p) { 

        if (p > 0) { 

            peso = p; 

        } else { 

            std::cout << "Erro: O peso deve ser maior que zero.\n"; // Linha 26/27 do seu erro 

        } 

    } 

 

    void exibir() { 

        std::cout << "Gato: " << nome << " | Idade: " << idade << " anos | Peso: " << peso << " kg\n"; // Linha 32 do seu erro 

    } 

}; 

 

int main() { 

    Gato gato1("Mimi", 3, -4.5);  

    Gato gato2("Tom", 5, 4.2); 

     

    gato2.exibir(); 

     

    return 0; 

} 