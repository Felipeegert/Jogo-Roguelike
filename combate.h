#include <iostream>
#include <string>
#include "Personagem.h"
#include "monstro.h"
#pragma once

class Combate {
    public:
    Combate(Personagem& personagem, Monstro& monstro);
    ~Combate();
    void batalha();
    void mostrarStatus();

    
};

void batalha(Personagem& personagem, Monstro* monstro);
