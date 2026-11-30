#include "ContaPoupanca.h"
#include <iostream>
#include <iomanip>

ContaPoupanca::ContaPoupanca(const std::string& numero, const std::string& titular,
                             double saldoInicial, double taxaJuros)
    : Conta(numero, titular, saldoInicial), taxaJuros(taxaJuros) {}

bool ContaPoupanca::sacar(double valor) {
    if (valor > 0 && valor <= saldo) {
        saldo -= valor;
        return true;
    }
    return false;
}

void ContaPoupanca::aplicarJuros() {
    if (taxaJuros > 0) saldo += saldo * (taxaJuros / 100.0);
}

void ContaPoupanca::exibirDados() const {
    Conta::exibirDados();
    std::cout << "Tipo: Conta Poupanca\nTaxa de juros: " << std::fixed
              << std::setprecision(2) << taxaJuros << "%\n\n";
}
