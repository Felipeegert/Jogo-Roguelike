#include "Personagem.h"
Personagem::Personagem() {
    habilidade = 6;
    vida = 12;
    vidaMaxima = 12;
    sorte = 6;
    dano = 2;
    pontos = 12;
}
Personagem::~Personagem() {
    
}

void Personagem::getStatus() const {
    cout << "Habilidade: " << habilidade << endl;
    cout << "Vida: " << vida << endl;
    cout << "Sorte: " << sorte << endl;
    cout << "Dano: " << dano << endl;
}
void Personagem::configStatus() {
    int tempPontos = pontos;
    int escolha;
    
    while (tempPontos > 0) {
        cout << "\nPontos disponiveis: " << tempPontos << "\n";
        cout << "1. Habilidade (Atual: " << habilidade << ")\n";
        cout << "2. Vida (Atual: " << vida << ")\n";
        cout << "3. Sorte (Atual: " << sorte << ")\n";
        cout << "4. Dano (Atual: " << dano << ")\n";
        cout << "Escolha um atributo para adicionar pontos: ";
        cin >> escolha;
        
        int pontosAdicionados;
        cout << "Quantos pontos deseja adicionar? ";
        cin >> pontosAdicionados;
        
        if (pontosAdicionados > tempPontos || pontosAdicionados < 0 || pontosAdicionados > 12) {
            cout << "Numero invalido de pontos! Tente novamente.\n";
            continue;
        }
        
        switch (escolha) {
            case 1:
                habilidade += pontosAdicionados;
                break;
            case 2:
                vida += pontosAdicionados;
                vidaMaxima = vida;
                break;
            case 3:
                sorte += pontosAdicionados;
                break;
            case 4:
                dano += pontosAdicionados;
                break;
            default:
                break;
        }
        
        tempPontos -= pontosAdicionados;
    }
    
    cout << "\nDistribuicao final dos pontos:\n";
    getStatus();
}

int Personagem::vidaAtual() const {
    return vida;
}

int Personagem::getVidaAtual() const {
    return vidaAtual();
}

int Personagem::rolada() {
    int rolada = rand() % 25;
    return rolada;
}

int Personagem::getDano() const {
    return dano;
}

int Personagem::getSorte() const {
    return sorte;
}

int Personagem::getHabilidade() const {
    return habilidade;
}   

int Personagem::getRolada() const {
    return rand() % 25;
}

void Personagem::setVidaAtual(int novaVida) {
    vida = novaVida;
    if (vida < 0) vida = 0;
}

void Personagem::descanso() {
    vida = vidaMaxima;
}


