#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
#pragma once

using namespace std;

class Personagem {
private:
    int habilidade;
    int vida;
    int vidaMaxima;
    int sorte;
    int dano;
    int pontos;

public:
    Personagem();
    ~Personagem();
    void getStatus() const;
    void configStatus();
    int vidaAtual() const;
    int getVidaAtual() const;
    int getDano() const;
    int getSorte() const;
    int getHabilidade() const;
    int rolada();
    int getRolada() const;
    void setVidaAtual(int dano);
    void descanso();
    
    // Novos métodos para manipulação de atributos
    void setDano(int novoDano) { dano = novoDano; }
    void setVidaMaxima(int novaVidaMaxima) { vidaMaxima = novaVidaMaxima; }
    void setHabilidade(int novaHabilidade) { habilidade = novaHabilidade; }
    void setSorte(int novaSorte) { sorte = novaSorte; }
    int getVidaMaxima() const { return vidaMaxima; }
};