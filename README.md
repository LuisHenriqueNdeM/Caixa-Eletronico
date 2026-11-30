# Sistema de Caixa Eletrônico em C++

## Sobre o projeto

Este projeto consiste em um sistema simples de caixa eletrônico desenvolvido em C++, utilizando os conceitos fundamentais da Programação Orientada a Objetos (POO).

O sistema permite criar e administrar contas bancárias de dois tipos: conta corrente e conta poupança. Cada tipo possui suas próprias regras de funcionamento, implementadas por meio de herança e polimorfismo.

O objetivo é praticar a organização de um programa C++ em arquivos `.h` e `.cpp`, além de trabalhar com classes, atributos, métodos, encapsulamento, herança e funções virtuais.

**Observação:** os dados das contas e o histórico das operações ficam armazenados somente na memória do programa. Ao encerrá-lo, essas informações são perdidas.

## Estrutura do projeto

O projeto está organizado em 7 arquivos C++:

```text
CaixaEletronico/
│
├── Conta.h
├── Conta.cpp
│
├── ContaCorrente.h
├── ContaCorrente.cpp
│
├── ContaPoupanca.h
├── ContaPoupanca.cpp
│
└── main.cpp
```

### Responsabilidade de cada arquivo

| Arquivo | Responsabilidade |
|---|---|
| `Conta.h` | Declara a classe base abstrata `Conta`, seus atributos e métodos. |
| `Conta.cpp` | Implementa os métodos comuns das contas bancárias. |
| `ContaCorrente.h` | Declara a classe `ContaCorrente`, derivada de `Conta`. |
| `ContaCorrente.cpp` | Implementa as funcionalidades específicas da conta corrente. |
| `ContaPoupanca.h` | Declara a classe `ContaPoupanca`, derivada de `Conta`. |
| `ContaPoupanca.cpp` | Implementa as funcionalidades específicas da conta poupança. |
| `main.cpp` | Contém a função principal, o menu e a lógica de interação com o usuário. |

## Conceitos de C++ utilizados

- **Classes e objetos:** representam as contas bancárias e suas características.
- **Encapsulamento:** organiza e protege os atributos das classes.
- **Herança:** permite que `ContaCorrente` e `ContaPoupanca` aproveitem características da classe `Conta`.
- **Polimorfismo:** permite trabalhar com diferentes tipos de conta por meio da classe base.
- **Métodos virtuais:** possibilitam comportamentos específicos para cada tipo de conta.
- **Classe abstrata:** a classe `Conta` define uma estrutura comum, mas não pode ser instanciada diretamente.
- **Vetores (`vector`):** permitem armazenar várias contas e o histórico de operações durante a execução.
- **Ponteiros inteligentes (`unique_ptr`):** auxiliam no gerenciamento da memória dos objetos.

## Funcionalidades

O sistema possui as seguintes operações:

1. **Criar conta:** permite cadastrar uma conta corrente ou poupança, evitando números de conta duplicados.
2. **Depositar:** adiciona um valor ao saldo de uma conta.
3. **Sacar:** realiza retiradas respeitando as regras de cada tipo de conta.
4. **Consultar saldo:** apresenta o saldo disponível de uma conta.
5. **Aplicar juros:** permite aplicar juros em uma conta poupança.
6. **Consultar dados da conta:** ex
