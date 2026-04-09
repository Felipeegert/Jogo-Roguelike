#ifndef SAVE_H
#define SAVE_H

#include "Personagem.h"
#include <fstream>
#include <string>

class SaveSystem {
public:
    static void salvarJogo(const Personagem& personagem, int diaAtual) {
        std::ofstream arquivo("save.dat", std::ios::binary);
        if (arquivo.is_open()) {
            // Salva o dia atual
            arquivo.write(reinterpret_cast<const char*>(&diaAtual), sizeof(diaAtual));
            
            // Salva os atributos do personagem
            int habilidade = personagem.getHabilidade();
            int vidaAtual = personagem.getVidaAtual();
            int vidaMaxima = personagem.getVidaMaxima();
            int sorte = personagem.getSorte();
            int dano = personagem.getDano();
            
            arquivo.write(reinterpret_cast<const char*>(&habilidade), sizeof(habilidade));
            arquivo.write(reinterpret_cast<const char*>(&vidaAtual), sizeof(vidaAtual));
            arquivo.write(reinterpret_cast<const char*>(&vidaMaxima), sizeof(vidaMaxima));
            arquivo.write(reinterpret_cast<const char*>(&sorte), sizeof(sorte));
            arquivo.write(reinterpret_cast<const char*>(&dano), sizeof(dano));
            
            arquivo.close();
            std::cout << "Jogo salvo com sucesso!\n";
        } else {
            std::cout << "Erro ao salvar o jogo!\n";
        }
    }
    
    static bool carregarJogo(Personagem& personagem, int& diaAtual) {
        std::ifstream arquivo("save.dat", std::ios::binary);
        if (arquivo.is_open()) {
            // Carrega o dia atual
            arquivo.read(reinterpret_cast<char*>(&diaAtual), sizeof(diaAtual));
            
            // Carrega os atributos do personagem
            int habilidade, vidaAtual, vidaMaxima, sorte, dano;
            
            arquivo.read(reinterpret_cast<char*>(&habilidade), sizeof(habilidade));
            arquivo.read(reinterpret_cast<char*>(&vidaAtual), sizeof(vidaAtual));
            arquivo.read(reinterpret_cast<char*>(&vidaMaxima), sizeof(vidaMaxima));
            arquivo.read(reinterpret_cast<char*>(&sorte), sizeof(sorte));
            arquivo.read(reinterpret_cast<char*>(&dano), sizeof(dano));
            
            // Restaura os atributos do personagem
            personagem.setHabilidade(habilidade);
            personagem.setVidaAtual(vidaAtual);
            personagem.setVidaMaxima(vidaMaxima);
            personagem.setSorte(sorte);
            personagem.setDano(dano);
            
            arquivo.close();
            std::cout << "Jogo carregado com sucesso!\n";
            return true;
        } else {
            std::cout << "Nenhum jogo salvo encontrado!\n";
            return false;
        }
    }
};

#endif 