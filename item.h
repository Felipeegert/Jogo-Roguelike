#include <iostream>
#include <string>
#include "Personagem.h"
#pragma once

using namespace std;
 
class Item {
    protected:
        string nome; //sistema de itens aleatórios tornam cada run diferente
        int valor;
        int quantidade;
    
    public:
        Item(string nome, int valor) : nome(nome), valor(valor), quantidade(1) {}
        virtual void usar(Personagem& personagem) = 0;
        string getNome() const { return nome; }
        int getValor() const { return valor; }
        int getQuantidade() const { return quantidade; }
        void setQuantidade(int qtd) { quantidade = qtd; }
};

class EssenciaForca : public Item { //inicialmente iria ter um item de aumentar vida máxima, porém apanhei muito para fazer.
    public://separar vida temporária da vida máxima estava sendo uma dor de cabeça, então criei 3 itens mais fracos de cada atributo.
        EssenciaForca() : Item("Essencia de Forca", 2) {}
        void usar(Personagem& personagem) override {
            personagem.setDano(personagem.getDano() + valor);
        }
};

class EssenciaForcaMaior : public Item {
    public:
        EssenciaForcaMaior() : Item("Essencia de Forca Maior", 3) {}
        void usar(Personagem& personagem) override {
            personagem.setDano(personagem.getDano() + valor);
        }
};

class EssenciaForcaMenor : public Item {
    public:
        EssenciaForcaMenor() : Item("Essencia de Forca Menor", 1) {}
        void usar(Personagem& personagem) override {
            personagem.setDano(personagem.getDano() + valor);
        }
};

class EssenciaHabilidade : public Item {
    public:
        EssenciaHabilidade() : Item("Essencia de Habilidade", 2) {}
        void usar(Personagem& personagem) override {
            personagem.setHabilidade(personagem.getHabilidade() + valor);
        }
};

class EssenciaHabilidadeMaior : public Item {
    public:
        EssenciaHabilidadeMaior() : Item("Essencia de Habilidade Maior", 3) {}
        void usar(Personagem& personagem) override {
            personagem.setHabilidade(personagem.getHabilidade() + valor);
        }
};

class EssenciaHabilidadeMenor : public Item {
    public:
        EssenciaHabilidadeMenor() : Item("Essencia de Habilidade Menor", 1) {}
        void usar(Personagem& personagem) override {
            personagem.setHabilidade(personagem.getHabilidade() + valor);
        }
};

class EssenciaSorte : public Item {
    public:
        EssenciaSorte() : Item("Essencia de Sorte", 1) {}
        void usar(Personagem& personagem) override {
            personagem.setSorte(personagem.getSorte() + valor);
        }
};

class EssenciaSorteMaior : public Item {
    public:
        EssenciaSorteMaior() : Item("Essencia de Sorte Maior", 2) {}
        void usar(Personagem& personagem) override {
            personagem.setSorte(personagem.getSorte() + valor);
        }
};

class EssenciaSorteGigante : public Item {
    public:
        EssenciaSorteGigante() : Item("Essencia de Sorte Gigante", 3) {}
        void usar(Personagem& personagem) override {
            personagem.setSorte(personagem.getSorte() + valor);
        }
};
