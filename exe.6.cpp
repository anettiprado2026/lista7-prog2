#include <iostream> 

using namespace std; 

 

class Ponto { 

private: 

    double x, y; 

 

public: 

    Ponto() : x(0), y(0) {} 

 

    Ponto(double x, double y) : x(x), y(y) {} 

 

    double getX() const { return x; } 

    double getY() const { return y; } 

 

    void exibir() const { 

        cout << "(" << x << ", " << y << ")\n"; 

    } 

}; 

 

int main() { 

    Ponto p1; 

    Ponto p2(3.5, -2.0); 

 

    p1.exibir(); 

    p2.exibir(); 

 

    return 0; 
} 