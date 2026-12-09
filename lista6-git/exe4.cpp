#include <iostream> 
#include <list> 
int main() { 
std::list<int> L; 
int op = -1; 
while (op != 0) { 
std::cout << "\n1-Inserir  2-Remover 1o  3-Remover ultimo\n" 
"4-Remover valor  5-Exibir  0-Sair\nOpcao: "; 
std::cin >> op; 
if (op == 1) { 
int v; std::cout << "Valor: "; std::cin >> v; 
L.push_back(v); 
} else if (op == 2) { 
if (L.empty()) std::cout << "Lista vazia!\n"; 
else { L.pop_front(); } 
} else if (op == 3) { 
if (L.empty()) std::cout << "Lista vazia!\n"; 
else { L.pop_back(); } 
} else if (op == 4) { 
if (L.empty()) std::cout << "Lista vazia!\n"; 
else { 
int v; std::cout << "Valor a remover: "; std::cin >> v; 
L.remove(v); 
} 
} else if (op == 5) { 
std::cout << "Lista: "; 
for (int x : L) std::cout << x << " "; 
std::cout << "\n"; 
} 
} 
return 0; 
} 