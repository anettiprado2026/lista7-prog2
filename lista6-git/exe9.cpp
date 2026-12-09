#include <iostream>  
class Pilha {  
static const int CAP = 5;  
int dados[CAP];  
int topo = -1;  
public:  
bool vazia() const { return topo == -1; }  
bool cheia()  const { return topo == CAP - 1; }  
void push(int v) {  
if (cheia()) { std::cout << "Pilha cheia!\n"; return; }  
dados[++topo] = v;  
}  
void pop() {  
if (vazia()) { std::cout << "Pilha vazia!\n"; return; }  
std::cout << "Removido: " << dados[topo--] << "\n";  
}  
int  peek() const {  
if (vazia()) { std::cout << "Pilha vazia!\n"; return -1; }  
return dados[topo];  
}  
};  
int main() {  
Pilha p;  
p.push(10); p.push(20);  
std::cout << "Topo: " << p.peek() << "\n";  
p.pop();  
p.pop();  
p.pop(); // Testa vazia  
return 0;  
}