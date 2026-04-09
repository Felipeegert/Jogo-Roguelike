#include <iostream>
#include <string>
#include "Personagem.h"
#pragma once

using namespace std;

class Monstro {
protected:
    string nomeM;
    int habilidadeM;
    int vidaM;
    int sorteM;
    int danoM;
    int vidatempM;
    

public:
    Monstro();
    virtual ~Monstro();
    virtual void getStatus() const;
    void setNome(const string& nome);
    string getNome() const;
    int vidaAtualM();
    int getVidaAtualM();
    int getDano();
    int getSorte();
    int setVidaAtualM(int dano);
    int roladaSorte();
    int getRoladaSorte();


};

class CavaleiroPrata : public Monstro { //cavaleiros herdam a classe Monstro
public:
    CavaleiroPrata();
};

class CavaleiroOuro : public Monstro {
public:
    CavaleiroOuro();
};

class CavaleiroBronze : public Monstro {
public:
    CavaleiroBronze();
};

class CavaleiroDiamante : public Monstro {
public:
    CavaleiroDiamante();
};

class CavaleiroEsmeralda : public Monstro {
public:
    CavaleiroEsmeralda();
};

class CavaleiroNegro : public Monstro {
public:
    CavaleiroNegro();
};

class CavaleiroBranco : public Monstro {
public:
    CavaleiroBranco();
};

class CavaleiroVermelho : public Monstro {
public:
    CavaleiroVermelho();
};

class CavaleiroAzul : public Monstro {
public:
    CavaleiroAzul();
};

class ReiCavaleiro : public Monstro {
public:
    ReiCavaleiro();
};
