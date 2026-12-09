#include <iostream> 
#include <list> 
#include <queue> 
#include <stack> 
int main() { 
std::list<int>   
L = {1, 2, 3}; 
std::queue<int>  Q;  Q.push(1); Q.push(2); Q.push(3); 
std::stack<int>  S;  S.push(1); S.push(2); S.push(3); 
std::cout << "Fila  remove: "; while (!Q.empty()) { std::cout << Q.front() 
<< " "; Q.pop(); } 
std::cout << "\nPilha remove: "; while (!S.empty()) { std::cout << S.top()   
<< " "; S.pop(); } 
std::cout << "\nLista (ordem mantida): "; for (int x : L) std::cout << x 
<< " "; 
std::cout << "\n"; 
return 0; 
}