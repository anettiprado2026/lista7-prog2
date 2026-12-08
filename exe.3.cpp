#include <iostream> 

 

class Termometro { 

private: 

    double temperaturaCelsius; 

 

public: 

    // Construtor inicializa em 25.0 

    Termometro() { 

        this->temperaturaCelsius = 25.0; 

    } 

 

    // Setter com validação 

    void setTemperaturaCelsius(double temp) { 

        if (temp >= -273.15) { 

            temperaturaCelsius = temp; 

        } else { 

            std::cout << "Erro: Temperatura abaixo do zero absoluto (-273.15).\n"; 

        } 

    } 

 

    // Getter Celsius 

    double getTemperaturaCelsius() { 

        return temperaturaCelsius; 

    } 

 

    // Getter Fahrenheit (sem novo atributo) 

    double getTemperaturaFahrenheit() { 

        return (temperaturaCelsius * 9.0 / 5.0) + 32.0; 

    } 

}; 

 

int main() { 

    Termometro termometro; 

     

    std::cout << "Temp. inicial: " << termometro.getTemperaturaCelsius() << "C\n"; 

     

    termometro.setTemperaturaCelsius(-300); // Vai rejeitar 

    termometro.setTemperaturaCelsius(30);   // Vai aceitar 

     

    std::cout << "Temp. atual: " << termometro.getTemperaturaCelsius() << "C\n"; 

    std::cout << "Temp. em Fahrenheit: " << termometro.getTemperaturaFahrenheit() << "F\n"; 

     

    return 0; 

} 

 