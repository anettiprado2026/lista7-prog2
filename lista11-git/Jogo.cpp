#include <iostream>
#include <string>
#include <vector>
#include <stdexcept>
using namespace std;

namespace Jogo {
    // Exceção personalizada
    class EntradaInvalida : public exception {
        string msg;
    public:
        EntradaInvalida(string m) : msg(m) {}
        const char* what() const noexcept override { return msg.c_str(); }
    };

    struct Pergunta {
        string enunciado;
        vector<string> opcoes;
        int correta; // índice 0-based
    };

    class MotorJogo {
        vector<Pergunta> perguntas;
        int acertos = 0;
    public:
        MotorJogo() {
            perguntas.push_back({"Qual palavra-chave declara função virtual pura?", {"virtual", "= 0", "override"}, 1});
            perguntas.push_back({"O que noexcept promete?", {"Lançar exceções", "Não lançar exceções", "Nada"}, 1});
        }

        void executar() {
            for (size_t i = 0; i < perguntas.size(); ++i) {
                cout << "\n[" << i + 1 << "/" << perguntas.size() << "] " << perguntas[i].enunciado << "\n";
                for (size_t j = 0; j < perguntas[i].opcoes.size(); ++j) {
                    cout << "  " << j + 1 << ") " << perguntas[i].opcoes[j] << "\n";
                }

                int escolha = 0;
                cout << "Sua resposta: ";
                if (!(cin >> escolha)) {
                    cin.clear();
                    cin.ignore(10000, '\n');
                    throw EntradaInvalida("Entrada nao numerica!");
                }
                if (escolha < 1 || escolha > (int)perguntas[i].opcoes.size()) {
                    throw EntradaInvalida("Opcao fora do intervalo permitido!");
                }

                if (escolha - 1 == perguntas[i].correta) {
                    acertos++;
                    cout << "Correto!\n";
                } else {
                    cout << "Errado! Resposta certa: " << perguntas[i].opcoes[perguntas[i].correta] << "\n";
                }
            }
            cout << "\nPlacar final: " << acertos << "/" << perguntas.size() << "\n";
        }
    };
}

int main() {
    try {
        Jogo::MotorJogo jogo;
        jogo.executar();
    } 
    catch (const Jogo::EntradaInvalida& e) {
        cerr << "Erro no Jogo: " << e.what() << "\n";
    }
    return 0;
}