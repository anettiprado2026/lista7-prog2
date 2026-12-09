#include <iostream> 
#include <stack> 
#include <string> 
int main() { 
std::stack<std::string> editor; 
int op = -1; 
while (op != 0) { 
std::cout << "\n1-Digitar  2-Desfazer  3-Mostrar  0-Sair\nOpcao: "; 
std::cin >> op; 
std::cin.ignore(); 
if (op == 1) { 
std::cout << "Palavra: "; 
std::string p; std::getline(std::cin, p); 
editor.push(p); 
} else if (op == 2) { 
if (editor.empty()) std::cout << "Nada para desfazer.\n"; 
else { 
std::cout << "Removida: " << editor.top() << "\n"; 
editor.pop(); 
} 
} else if (op == 3) { 
std::stack<std::string> aux; 
while (!editor.empty()) { aux.push(editor.top()); editor.pop(); } 
std::cout << "Texto: "; 
while (!aux.empty()) { 
std::cout << aux.top() << " "; 
editor.push(aux.top()); 
aux.pop(); 
} 
std::cout << "\n"; 
} 
} 
return 0; 
}