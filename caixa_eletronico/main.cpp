#include <iostream>
#include <vector>
#include <memory>
#include <string>
#include <limits>
#include <iomanip>
#include <ctime>

#include "Conta.h"
#include "ContaCorrente.h"
#include "ContaPoupanca.h"

using namespace std;

string dataHoraAtual() {
    time_t agora = time(nullptr);
    tm* horario = localtime(&agora);
    char buffer[80];
    strftime(buffer, sizeof(buffer), "%d/%m/%Y %H:%M:%S", horario);
    return buffer;
}

void registrar(vector<string>& historico, const string& descricao) {
    historico.push_back(dataHoraAtual() + " - " + descricao);
}

Conta* localizarConta(vector<unique_ptr<Conta>>& contas, const string& numero) {
    for (auto& conta : contas) {
        if (conta->getNumero() == numero) return conta.get();
    }
    return nullptr;
}

void listarContas(const vector<unique_ptr<Conta>>& contas) {
    if (contas.empty()) {
        cout << "Nenhuma conta cadastrada.\n";
        return;
    }
    for (const auto& conta : contas) conta->exibirDados();
}

int main() {
    vector<unique_ptr<Conta>> contas;
    vector<string> historico;
    int opcao;

    do {
        cout << "\n===== CAIXA ELETRONICO =====\n"
             << "1 - Criar conta\n"
             << "2 - Depositar\n"
             << "3 - Sacar\n"
             << "4 - Consultar saldo\n"
             << "5 - Aplicar juros (poupanca)\n"
             << "6 - Exibir dados de uma conta\n"
             << "7 - Listar todas as contas\n"
             << "8 - Exibir historico\n"
             << "0 - Sair\n"
             << "Opcao: ";
        cin >> opcao;

        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Entrada invalida.\n";
            continue;
        }
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        if (opcao == 1) {
            string numero, titular;
            double saldoInicial, valorExtra;
            int tipo;

            cout << "Numero da conta: "; getline(cin, numero);
            if (localizarConta(contas, numero) != nullptr) {
                cout << "Esse numero de conta ja existe.\n";
                continue;
            }
            cout << "Nome do titular: "; getline(cin, titular);
            cout << "Saldo inicial: R$ "; cin >> saldoInicial;
            cout << "Tipo (1 - Corrente / 2 - Poupanca): "; cin >> tipo;

            if (cin.fail() || saldoInicial < 0 || (tipo != 1 && tipo != 2)) {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << "Dados invalidos.\n";
                continue;
            }

            if (tipo == 1) {
                cout << "Limite: R$ "; cin >> valorExtra;
                if (cin.fail() || valorExtra < 0) {
                    cin.clear(); cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    cout << "Limite invalido.\n"; continue;
                }
                contas.push_back(make_unique<ContaCorrente>(numero, titular, saldoInicial, valorExtra));
                registrar(historico, "Conta corrente " + numero + " criada");
            } else {
                cout << "Taxa de juros (%): "; cin >> valorExtra;
                if (cin.fail() || valorExtra < 0) {
                    cin.clear(); cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    cout << "Taxa invalida.\n"; continue;
                }
                contas.push_back(make_unique<ContaPoupanca>(numero, titular, saldoInicial, valorExtra));
                registrar(historico, "Conta poupanca " + numero + " criada");
            }
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Conta criada com sucesso.\n";

        } else if (opcao == 2 || opcao == 3 || opcao == 4 || opcao == 6 || opcao == 5) {
            string numero;
            cout << "Numero da conta: "; getline(cin, numero);
            Conta* conta = localizarConta(contas, numero);
            if (conta == nullptr) {
                cout << "Conta nao encontrada.\n";
                continue;
            }

            if (opcao == 2) {
                double valor;
                cout << "Valor do deposito: R$ "; cin >> valor;
                if (cin.fail() || valor <= 0) {
                    cin.clear(); cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    cout << "Valor invalido.\n"; continue;
                }
                conta->depositar(valor);
                registrar(historico, "Deposito de R$ " + to_string(valor) + " na conta " + numero);
                cout << "Deposito realizado.\n";
                cin.ignore(numeric_limits<streamsize>::max(), '\n');

            } else if (opcao == 3) {
                double valor;
                cout << "Valor do saque: R$ "; cin >> valor;
                if (cin.fail()) {
                    cin.clear(); cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    cout << "Valor invalido.\n"; continue;
                }
                if (conta->sacar(valor)) {
                    registrar(historico, "Saque de R$ " + to_string(valor) + " na conta " + numero);
                    cout << "Saque realizado.\n";
                } else cout << "Saque nao permitido. Verifique valor e saldo/limite.\n";
                cin.ignore(numeric_limits<streamsize>::max(), '\n');

            } else if (opcao == 4) {
                cout << "Saldo: R$ " << fixed << setprecision(2) << conta->getSaldo() << "\n";
                registrar(historico, "Saldo consultado na conta " + numero);

            } else if (opcao == 6) {
                conta->exibirDados();

            } else if (opcao == 5) {
                ContaPoupanca* poupanca = dynamic_cast<ContaPoupanca*>(conta);
                if (poupanca != nullptr) {
                    poupanca->aplicarJuros();
                    registrar(historico, "Juros aplicados na conta poupanca " + numero);
                    cout << "Juros aplicados. Novo saldo: R$ " << fixed << setprecision(2)
                         << poupanca->getSaldo() << "\n";
                } else cout << "Esta conta nao e uma poupanca.\n";
            }

        } else if (opcao == 7) {
            listarContas(contas);

        } else if (opcao == 8) {
            if (historico.empty()) cout << "Historico vazio.\n";
            else for (const string& item : historico) cout << item << "\n";

        } else if (opcao == 0) {
            cout << "Encerrando o sistema.\n";

        } else {
            cout << "Opcao invalida.\n";
        }

    } while (opcao != 0);

    return 0;
}
