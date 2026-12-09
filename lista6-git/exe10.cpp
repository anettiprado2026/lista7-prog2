#include <iostream> 
class Fila { 
static const int CAP = 5; 
int dados[CAP]; 
int ini = 0, fim = 0, qtd = 0; 
public: 
bool vazia() const { return qtd == 0; } 
bool cheia() const { return qtd == CAP; } 
void enqueue(int v) { 
if (cheia()) { std::cout << "Fila cheia!\n"; return; } 
dados[fim] = v; 
fim = (fim + 1) % CAP; 
qtd++; 
} 
void dequeue() { 
if (vazia()) { std::cout << "Fila vazia!\n"; return; } 
std::cout << "Removido: " << dados[ini] << "\n"; 
ini = (ini + 1) % CAP; 
qtd--; 
} 
int front() const { 
if (vazia()) { std::cout << "Fila vazia!\n"; return -1; } 
return dados[ini]; 
} 
}; 
int main() { 
Fila f; 
f.enqueue(1); f.enqueue(2); 
std::cout << "Frente: " << f.front() << "\n"; 
f.dequeue(); 
f.dequeue(); 
f.dequeue(); // Testa vazia 
return 0; 
}