#include "combate.h"
#include "item.h"
#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

Item* gerarItemAleatorio() {
    int sorteio = rand() % 9;
    switch(sorteio) {
        case 0: return new EssenciaForca();
        case 1: return new EssenciaForcaMaior();
        case 2: return new EssenciaForcaMenor();
        case 3: return new EssenciaHabilidade();
        case 4: return new EssenciaHabilidadeMaior();
        case 5: return new EssenciaHabilidadeMenor();
        case 6: return new EssenciaSorte();
        case 7: return new EssenciaSorteMaior();
        case 8: return new EssenciaSorteGigante();
        default: return nullptr;
    }
}

void batalha(Personagem& personagem, Monstro* monstro) {
    cout << "\n=== INICIO DA BATALHA ===\n";
    cout << "Jogador vs " << monstro->getNome() << "\n\n";
    
    cout << "Status do Jogador:\n";
    personagem.getStatus();
    
    cout << "\nStatus do Inimigo:\n";
    monstro->getStatus();
    
    while(personagem.getVidaAtual() > 0 && monstro->getVidaAtualM() > 0) {
        cout << "\nVida do Jogador: " << personagem.getVidaAtual() << endl;
        cout << "Vida do Inimigo: " << monstro->getVidaAtualM() << endl;
        
        cout << "MENU DE COMBATE\n";
        cout << "1. Atacar\n";
        cout << "2. Fugir\n";
        cout << "Escolha uma opcao: ";
        int opcao;
        cin >> opcao;   

        if (opcao == 1) {
            personagem.getRolada();
            cout << "Rolada: " << personagem.getRolada() << endl;
            if (personagem.getRolada() <= personagem.getHabilidade()) {
                if (personagem.getRolada() <= personagem.getSorte()) {
                    cout << "Voce acertou o golpe critico!\n";
                    int danoCritico = personagem.getDano() * 2;
                    monstro->setVidaAtualM(danoCritico);
                    cout << "Voce causou " << danoCritico << " de dano!\n";
                }
                else {
                    cout << "Voce acertou o golpe!\n";
                    int danoNormal = personagem.getDano();
                    monstro->setVidaAtualM(danoNormal);
                    cout << "Voce causou " << danoNormal << " de dano!\n";
                }
            }
            else if (personagem.getRolada() > personagem.getHabilidade()) {
                cout << "Voce errou o golpe!\n";
                int danoRecebido = monstro->getDano();
                cout << "Voce perdeu " << danoRecebido << " de vida!\n";
                personagem.setVidaAtual(personagem.getVidaAtual() - danoRecebido);
            }
        }
        else if (opcao == 2) {
            cout << "Voce fugiu da batalha!\n";
            break;
        }
    }
    if (personagem.getVidaAtual() <= 0) {
        cout << "Voce morreu!\n";
    }
    else if (monstro->getVidaAtualM() <= 0) {
        cout << "Voce derrotou o inimigo!\n";
        
        // Gera e aplica um item aleatório
        Item* item = gerarItemAleatorio();
        if (item) {
            cout << "\nVoce recebeu: " << item->getNome() << "!\n";
            item->usar(personagem);
            cout << "O item foi usado automaticamente!\n";
            delete item;
        }
    }
    
    // Mantém a vida atual do personagem após o combate
    cout << "\nVida atual: " << personagem.getVidaAtual() << endl;
}
