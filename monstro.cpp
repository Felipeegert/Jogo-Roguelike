#include "monstro.h"
#include <cstdlib>
#include <ctime>

Monstro::Monstro() {
    nomeM = "Monstro";
    habilidadeM = 0;
    vidaM = 0;
    sorteM = 0;
    danoM = 0;
    vidatempM = vidaM;
}

Monstro::~Monstro() {}

void Monstro::getStatus() const {
    cout << "Nome: " << nomeM << endl;
    cout << "Habilidade: " << habilidadeM << endl;
    cout << "Vida: " << vidaM << endl;
    cout << "Sorte: " << sorteM << endl;
    cout << "Dano: " << danoM << endl;
}

void Monstro::setNome(const string& nome) {
    nomeM = nome;
}

string Monstro::getNome() const {
    return nomeM;
}

int Monstro::vidaAtualM() {
    return vidatempM;
}

int Monstro::getVidaAtualM() {
    return vidaAtualM();
}

int Monstro::getDano() {
    return danoM;
}

int Monstro::getSorte() {
    return sorteM;
}

int Monstro::setVidaAtualM(int dano) {
    vidatempM = vidatempM - dano;
    if (vidatempM < 0) vidatempM = 0;
    return vidatempM;
}

int Monstro::roladaSorte() {
    int rolada = rand() % 25;
    return rolada;
}

int Monstro::getRoladaSorte() {
    return roladaSorte();
}

// Implementações dos Cavaleiros
CavaleiroPrata::CavaleiroPrata() {
    nomeM = "Cavaleiro de Prata";
    habilidadeM = 7;
    vidaM = 18;
    sorteM = 7;
    danoM = 2;
    vidatempM = vidaM;
}

CavaleiroOuro::CavaleiroOuro() {
    nomeM = "Cavaleiro de Ouro";
    habilidadeM = 8;
    vidaM = 20;
    sorteM = 8;
    danoM = 3;
    vidatempM = vidaM;
}

CavaleiroBronze::CavaleiroBronze() {
    nomeM = "Cavaleiro de Bronze";
    habilidadeM = 6;
    vidaM = 16;
    sorteM = 6;
    danoM = 1;
    vidatempM = vidaM;
}

CavaleiroDiamante::CavaleiroDiamante() {
    nomeM = "Cavaleiro de Diamante";
    habilidadeM = 9;
    vidaM = 22;
    sorteM = 9;
    danoM = 4;
    vidatempM = vidaM;
}

CavaleiroEsmeralda::CavaleiroEsmeralda() {
    nomeM = "Cavaleiro de Esmeralda";
    habilidadeM = 8;
    vidaM = 19;
    sorteM = 8;
    danoM = 3;
    vidatempM = vidaM;
}

CavaleiroNegro::CavaleiroNegro() {
    nomeM = "Cavaleiro Negro";
    habilidadeM = 7;
    vidaM = 18;
    sorteM = 7;
    danoM = 2;
    vidatempM = vidaM;
}

CavaleiroBranco::CavaleiroBranco() {
    nomeM = "Cavaleiro Branco";
    habilidadeM = 7;
    vidaM = 18;
    sorteM = 7;
    danoM = 2;
    vidatempM = vidaM;
}

CavaleiroVermelho::CavaleiroVermelho() {
    nomeM = "Cavaleiro Vermelho";
    habilidadeM = 8;
    vidaM = 19;
    sorteM = 8;
    danoM = 3;
    vidatempM = vidaM;
}

CavaleiroAzul::CavaleiroAzul() {
    nomeM = "Cavaleiro Azul";
    habilidadeM = 8;
    vidaM = 19;
    sorteM = 8;
    danoM = 3;
    vidatempM = vidaM;
}

ReiCavaleiro::ReiCavaleiro() {
    nomeM = "Rei Cavaleiro";
    habilidadeM = 10;
    vidaM = 50;
    sorteM = 10;
    danoM = 5;
    vidatempM = vidaM;
}
