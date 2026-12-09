#include <iostream>
#include <string>
#include <vector>
#include <memory>
using namespace std;

class Notificacao {
public:
    virtual void enviar(const string& destino, const string& msg) const = 0;
    virtual ~Notificacao() = default;
};

class Email : public Notificacao {
public:
    void enviar(const string& destino, const string& msg) const override {
        cout << "[EMAIL -> " << destino << "] " << msg << "\n";
    }
};

class SMS : public Notificacao {
public:
    void enviar(const string& destino, const string& msg) const override {
        cout << "[SMS -> " << destino << "] " << msg << "\n";
    }
};

class NotificacaoPush : public Notificacao {
public:
    void enviar(const string& destino, const string& msg) const override {
        cout << "[PUSH -> " << destino << "] " << msg << "\n";
    }
};

int main() {
    vector<unique_ptr<Notificacao>> canal;
    canal.push_back(make_unique<Email>());
    canal.push_back(make_unique<SMS>());
    canal.push_back(make_unique<NotificacaoPush>());

    const string msg = "Servidor reiniciado com sucesso.";
    for (const auto& n : canal) {
        n->enviar("usuario@dominio", msg);
    }
    return 0;
}