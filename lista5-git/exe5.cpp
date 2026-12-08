  #include <iostream>
using namespace std;
int main() {
    float *p = new float; // aloca dinamicamente um float
    cout << "Digite um valor: ";
    cin >> *p;
    float quadrado = (*p) * (*p);
    cout << "O quadrado de " << *p << " e " << quadrado << endl;
    delete p; // libera a memoria alocada
    return 0;
}