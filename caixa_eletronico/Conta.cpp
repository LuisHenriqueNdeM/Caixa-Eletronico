#include "Conta.h"
#include <iostream>
#include <iomanip>

Conta::Conta(const std::string& numero, const std::string& titular, double saldoInicial)
    : numero(numero), titular(titular), saldo(saldoInicial) {}

Conta::~Conta() {}

std::string Conta::getNumero() const { return numero; }
std::string Conta::getTitular() const { return titular; }
double Conta::getSaldo() const { return saldo; }

void Conta::depositar(double valor) {
    if (valor > 0) saldo += valor;
}

void Conta::exibirDados() const {
    std::cout << "Conta: " << numero << "\nTitular: " << titular
              << "\nSaldo: R$ " << std::fixed << std::setprecision(2) << saldo << "\n";
}
