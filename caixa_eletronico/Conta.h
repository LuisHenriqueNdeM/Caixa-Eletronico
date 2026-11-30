#ifndef CONTA_H
#define CONTA_H

#include <string>

class Conta {
protected:
    std::string numero;
    std::string titular;
    double saldo;

public:
    Conta(const std::string& numero, const std::string& titular, double saldoInicial);
    virtual ~Conta();

    std::string getNumero() const;
    std::string getTitular() const;
    double getSaldo() const;

    void depositar(double valor);
    virtual bool sacar(double valor) = 0;
    virtual void exibirDados() const;
};

#endif
