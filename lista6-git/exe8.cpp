#include <iostream> 
#include <stack> 
#include <string> 
#include <sstream> 
int main() { 
std::cout << "Frase: "; 
std::string linha; 
std::getline(std::cin, linha); 
std::stack<std::string> pilha; 
std::istringstream iss(linha); 
std::string palavra; 
while (iss >> palavra) pilha.push(palavra); 
std::cout << "Invertida: "; 
while (!pilha.empty()) { 
std::cout << pilha.top() << " "; 
pilha.pop(); 
} 
std::cout << "\n"; 
return 0; 
} 