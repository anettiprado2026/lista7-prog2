#include <iostream> 

#include <string> 

 

class ContaBancaria { 

private: 

    std::string numeroConta; 

    double saldo; 

 

public: 

    // Construtor inicializa o saldo em zero 

    ContaBancaria(std::string numero) { 

        this->numeroConta = numero; 

        this->saldo = 0.0; 

    } 

 

    // Apenas getter para o saldo, conforme pedido 

    double getSaldo() { 

        return saldo; 

    } 

 

    std::string getNumeroConta() { 

        return numeroConta; 

    } 

 

    // Método depositar com validação 

    void depositar(double valor) { 

        if (valor > 0) { 

            saldo += valor; 

            std::cout << "Depósito de R$ " << valor << " realizado.\n"; 

        } else { 

            std::cout << "Erro: Depósito deve ser positivo.\n"; 

        } 

    } 

 

    // Método sacar com validação 

    void sacar(double valor) { 

        if (valor <= 0) { 

            std::cout << "Erro: Saque deve ser positivo.\n"; 

        } else if (valor > saldo) { 

            std::cout << "Erro: Saldo insuficiente.\n"; 

        } else { 

            saldo -= valor; 

            std::cout << "Saque de R$ " << valor << " realizado.\n"; 

        } 

    } 

}; 

 

int main() { 

    ContaBancaria conta("12345-6"); 

     

    conta.depositar(100.0); 

    conta.sacar(150.0); // Vai dar erro (saldo insuficiente) 

    conta.sacar(50.0); 

     

    std::cout << "Saldo atual: R$ " << conta.getSaldo() << "\n"; 

    return 0; 

} 