#include <iostream> 
struct No { 
int valor; 
No* prox; 
No(int v) : valor(v), prox(nullptr) {} 
}; 
int main() { 
No* head = new No(10); 
head->prox = new No(20); 
head->prox->prox = new No(30); 
head->prox->prox->prox = new No(40); 
head->prox->prox->prox->prox = new No(50); 
std::cout << "Valores: "; 
for (No* p = head; p != nullptr; p = p->prox) 
std::cout << p->valor << " "; 
std::cout << "\n"; 
while (head) { 
No* tmp = head; 
head = head->prox; 
delete tmp; 
} 
return 0; 
} 