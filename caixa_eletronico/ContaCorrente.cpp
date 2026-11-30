#include "ContaCorrente.h"
#include <iostream>
#include <iomanip>

ContaCorrente::ContaCorrente(const std::string& numero, const std::string& titular,
                             double saldoInicial, double limite)
    : Conta(numero, titular, saldoInicial), limite(limite) {}

bool ContaCorrente::sacar(double valor) {
    if (valor > 0 && valor <= saldo + limite) {
        saldo -= valor;
        return true;
    }
    return false;
}

void ContaCorrente::exibirDados() const {
    Conta::exibirDados();
    std::cout << "Tipo: Conta Corrente\nLimite: R$ " << std::fixed
              << std::setprecision(2) << limite << "\n\n";
}
