#include <iostream> 
#include <queue> 
#include <string> 
int main() { 
std::queue<std::string> fila; 
int op = -1; 
while (op != 0) { 
std::cout << "\n1-Adicionar  2-Processar  3-Ver proximo\n" 
"4-Vazia?  5-Tamanho  0-Sair\nOpcao: "; 
std::cin >> op; 
std::cin.ignore(); 
if (op == 1) { 
std::cout << "Documento: "; 
std::string d; std::getline(std::cin, d); 
fila.push(d); 
} else if (op == 2) { 
if (fila.empty()) std::cout << "Nada a processar.\n"; 
else { 
std::cout << "Processando: " << fila.front() << "\n"; 
fila.pop(); 
} 
} else if (op == 3) { 
if (!fila.empty()) std::cout << "Proximo: " << fila.front() << 
"\n"; 
} 
else std::cout << "Fila vazia.\n"; 
} else if (op == 4) { 
std::cout << (fila.empty() ? "Vazia\n" : "Nao vazia\n"); 
} else if (op == 5) { 
std::cout << "Tamanho: " << fila.size() << "\n"; 
} 
return 0; 
}