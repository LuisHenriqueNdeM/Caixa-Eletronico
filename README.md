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
6. **Consultar dados da conta:** exibe as informações de uma conta específica.
7. **Listar contas:** apresenta todas as contas cadastradas.
8. **Consultar histórico:** mostra as operações realizadas durante a execução, acompanhadas de data e horário.
0. **Sair:** encerra o programa.

### Diferenças entre os tipos de conta

**Conta Corrente**
- Permite realizar saques utilizando o saldo disponível e o limite de cheque especial.
- Possui um limite adicional definido no momento da criação.

**Conta Poupança**
- Permite realizar saques somente quando existe saldo suficiente.
- Possui uma taxa de juros que pode ser aplicada ao saldo.

## Como compilar

É necessário ter um compilador C++ instalado, como o **G++**.

No terminal, dentro da pasta do projeto, execute:

```bash
g++ -std=c++17 main.cpp Conta.cpp ContaCorrente.cpp ContaPoupanca.cpp -o caixa
```

Esse comando compila os quatro arquivos `.cpp` e gera um executável chamado `caixa`.

## Como executar

No Linux, execute:

```bash
./caixa
```

No Windows, execute:

```bash
caixa.exe
```

Após iniciar, o programa apresentará o menu principal com as operações disponíveis.

## Tecnologias utilizadas

- Linguagem: C++
- Padrão: C++17
- Compilador: G++
- Organização: arquivos de cabeçalho (`.h`) e implementação (`.cpp`)

## Observação final

Este projeto possui finalidade acadêmica e busca demonstrar a aplicação dos conceitos de Programação Orientada a Objetos em C++.

A implementação não utiliza banco de dados nem persistência em arquivos. O armazenamento das contas e do histórico é feito em memória, mantendo o projeto limitado aos conteúdos estudados até o momento.
