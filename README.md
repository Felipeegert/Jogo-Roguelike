# Jogo Roguelike em C++

Projeto desenvolvido como trabalho acadêmico no início de 2025, implementando um jogo no estilo roguelike utilizando C++ e conceitos de Programação Orientada a Objetos.

---

## Sobre o projeto

Este projeto consiste em um jogo de terminal onde o jogador enfrenta diferentes desafios e inimigos em uma progressão dinâmica, inspirada nos jogos do gênero roguelike.

O foco principal foi aplicar conceitos fundamentais de programação, como:

* Estruturação de código em múltiplos arquivos
* Uso de classes e objetos
* Organização de sistemas de jogo (combate, personagens, itens)

---

## Tecnologias utilizadas

* C++
* Programação Orientada a Objetos (POO)
* Compilação via terminal

---

## Funcionalidades

* Sistema de combate entre jogador e inimigos
* Estrutura de personagem com atributos
* Sistema de itens
* Progressão baseada em decisões do jogador
* Leitura de dados externos (arquivos `.txt`)

---

## Estrutura do projeto

* `main.cpp` → ponto de entrada do jogo
* `Personagem.*` → lógica do jogador
* `monstro.*` → inimigos
* `combate.*` → sistema de combate
* `item.*` → sistema de itens
* arquivos `.txt` → dados utilizados pelo jogo

---

## Como executar

1. Compile o projeto com um compilador C++ (ex: g++)

```bash
g++ main.cpp combate.cpp item.cpp monstro.cpp Personagem.cpp -o jogo
```

2. Execute o programa:

```bash
./jogo
```

---

## Aprendizados

Durante o desenvolvimento deste projeto, foram aplicados conceitos importantes como:

* Organização de código em múltiplos arquivos
* Encapsulamento e modularização
* Lógica de sistemas interativos
* Manipulação de arquivos

---

## Possíveis melhorias

* Interface gráfica
* Sistema de salvamento mais robusto
* Balanceamento de combate
* Sistema de progressão mais complexo

---

## Autor

Felipe Costa
Estudante de Ciência da Computação

---

## Observação

Este projeto foi desenvolvido com fins educacionais como parte de um trabalho acadêmico no começo de 2025.
