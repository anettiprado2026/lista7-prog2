#include <iostream>
using namespace std;
int multiplicar(int a, int b) {
return a * b;
}
int somar(int a, int b) {
return a + b;
}
int main() {
int (*operacao)(int, int); // ponteiro para função
operacao = somar;
cout << "Somar(4, 5) = " << operacao(4, 5) << endl;
operacao = multiplicar;
cout << "Multiplicar(4, 5) = " << operacao(4, 5) << endl;
}
return 0