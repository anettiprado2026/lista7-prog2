  #include <iostream>
using namespace std;
int main() {
 int val = 50;
 int *ptr = &val;
 cout << "Valor inicial de val = " << val << endl;
*ptr = 100; // altera val através do ponteiro
cout << "\nValor final de val (direto)  = " << val << endl;
cout << "Valor final de val (via *ptr) = " << *ptr << endl;
return 0;
}