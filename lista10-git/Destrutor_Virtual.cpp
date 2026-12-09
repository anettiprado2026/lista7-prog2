#include <iostream>
#include <string>
#include <cstdio>
using namespace std;

class Recurso {
public:
    virtual ~Recurso() { cout << "[~Recurso] base destruída\n"; }
};

class RecursoArquivo : public Recurso {
    FILE* fp;
public:
    RecursoArquivo(const string& nome) {
        fp = fopen(nome.c_str(), "w");
        cout << "[RecursoArquivo] recurso adquirido\n";
    }
    ~RecursoArquivo() override {
        if (fp) {
            fclose(fp);
            cout << "[RecursoArquivo] recurso liberado\n";
        }
    }
};

int main() {
    Recurso* r = new RecursoArquivo("tmp.txt");
    delete r;
    return 0;
}