#include <iostream> 
#include <memory> 
struct Recurso { 
std::string nome; 
Recurso(std::string n) : nome(n) { std::cout << "Criado: " << nome << 
"\n"; } 
~Recurso() { std::cout << "Destruído: " << nome << "\n"; } 
}; 
int main() { 
std::cout << "--- unique_ptr ---\n"; 
{ 
} 
auto u = std::make_unique<Recurso>("U1"); 
auto u2 = std::move(u); 
std::cout << "\n--- shared_ptr ---\n"; 
{ 
auto s1 = std::make_shared<Recurso>("S1"); 
std::cout << "use_count s1: " << s1.use_count() << "\n"; 
{ 
} 
auto s2 = s1; 
std::cout << "use_count s1 (com s2): " << s1.use_count() << "\n"; 
std::cout << "use_count s1: " << s1.use_count() << "\n"; 
} 
std::cout << "\n--- weak_ptr ---\n"; 
std::weak_ptr<Recurso> w; 
{ 
} 
auto s = std::make_shared<Recurso>("S2"); 
w = s; 
if (auto locked = w.lock()) 
std::cout << "lock() OK: " << locked->nome << "\n"; 
if (auto locked = w.lock()) 
std::cout << "Ainda existe\n"; 
else 
std::cout << "lock() vazio: objeto destruído\n"; 
return 0; 
} 