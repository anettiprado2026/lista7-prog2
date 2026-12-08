#include <iostream> 

using namespace std; 

 

class Retangulo { 

private: 

    double largura, altura; 

 

public: 

    Retangulo(double l, double a) : largura(0), altura(0) { 

        setLargura(l); 

        setAltura(a); 

    } 

 

    double getLargura() const { return largura; } 

    double getAltura() const { return altura; } 

 

    void setLargura(double l) { 

        if (l <= 0) { 

            cerr << "Largura inválida!\n"; 

            return; 

        } 

        largura = l; 

    } 

 

    void setAltura(double a) { 

        if (a <= 0) { 

            cerr << "Altura inválida!\n"; 

            return; 

        } 

        altura = a; 

    } 

 

    double area() const { 

        return largura * altura; 

    } 

 

    double perimetro() const { 

        return 2 * (largura + altura); 

    } 

 

    void exibir() const { 

        cout << "Retângulo " << largura << " x " << altura 

             << " | Área: " << area() 

             << " | Perímetro: " << perimetro() << endl; 

    } 

}; 

 

int main() { 

    Retangulo r1(4, 3); 

    Retangulo r2(5, 2); 

 

    r1.exibir(); 

    r2.exibir(); 

 

    cout << "Área r1 > Área r2? " 

         << (r1.area() > r2.area() ? "Sim" : "Não") << endl; 

 

    return 0; 

} 