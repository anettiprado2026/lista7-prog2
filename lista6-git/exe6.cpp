#include <iostream> 
#include <queue> 
#include <string> 
int main() { 
std::queue<std::string> atendimento; 
int op = -1; 
while (op != 0) { 
std::cout << "\n1-Adicionar  2-Chamar  3-Aguardando  0-Sair\nOpcao: "; 
std::cin >> op; 
std::cin.ignore(); 
if (op == 1) { 
std::cout << "Nome: "; 
std::string n; std::getline(std::cin, n); 
atendimento.push(n); 
} else if (op == 2) { 
if (atendimento.empty()) std::cout << "Fila vazia!\n"; 
else { 
std::cout << "Atendendo: " << atendimento.front() << "\n"; 
atendimento.pop(); 
} 
} else if (op == 3) { 
std::cout << "Aguardando: " << atendimento.size() << "\n"; 
} 
} 
return 0; 
}