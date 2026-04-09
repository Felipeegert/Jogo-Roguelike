#include <iostream>
#include "Personagem.h"
#include "monstro.h"
#include "combate.h"
#include "save.h"
#include <cstdlib>
#include <ctime>
#include <fstream>
#include <string>

using namespace std; //para executar o programa g++ -o jogo main.cpp Personagem.cpp monstro.cpp combate.cpp -std=c++11
//também para executar o programa ./jogo
int main() {
    Personagem meuPersonagem;
    int diaAtual = 0;
    
    cout << "MENU PRINCIPAL\n";
    cout << "1. Novo Jogo\n";
    cout << "2. Carregar Jogo\n";
    cout << "3. Creditos\n";
    cout << "4. Sair\n";
    cout << "Escolha uma opcao: ";
    int opcao;
    cin >> opcao;
    
    if (opcao == 1) {
        cout << "Bem-vindo ao sistema de distribuicao de pontos!\n";
        meuPersonagem.configStatus();
    
        cout << "\nSeus status finais:\n";
        meuPersonagem.getStatus();


        ifstream arquivo("0.txt");
        string linha;
        if (arquivo.is_open()) {
            cout << "\nHistoria do jogo:\n";
            while (getline(arquivo, linha)) {
                cout << linha << endl;
            }
            arquivo.close();
        } else {
            cout << "Erro ao abrir o arquivo 0.txt" << endl;
        }
        
        for (int i = 0; i < 9; i++) {
            diaAtual = i + 1;
            

            string nomeArquivo = to_string(i + 1) + ".txt";
            ifstream arquivo(nomeArquivo);
            if (arquivo.is_open()) {
                cout << "\nDia: " << i + 1 << ":\n";
                while (getline(arquivo, linha)) {
                    cout << linha << endl;
                }
                arquivo.close();
            } else {
                cout << "Erro ao abrir o arquivo " << nomeArquivo << endl;
            }
            
            cout << "\nAcao:\n";
            cout << "1. Descansar\n";
            cout << "2. Batalhar\n";
            cout << "3. Salvar Jogo\n";
            cout << "4. Sair do Jogo\n";
            cout << "Escolha uma opcao: ";
            int opcao;
            cin >> opcao;
            if (opcao == 1) {
                meuPersonagem.descanso();
            }
            else if (opcao == 2) {
                cout << "\nIniciando batalha...\n";
                srand(time(0));

                int sorteio = rand() % 9;
                
                Monstro* monstroAtual = nullptr;

                if (sorteio == 0) {
                    monstroAtual = new CavaleiroPrata(); //monstros são sorteados aleatoriamente, tornando cada run diferente
                }
                else if (sorteio == 1) {
                    monstroAtual = new CavaleiroOuro();
                }
                else if (sorteio == 2) {
                    monstroAtual = new CavaleiroBronze();
                }   
                else if (sorteio == 3) {
                    monstroAtual = new CavaleiroDiamante();
                }
                else if (sorteio == 4) {
                    monstroAtual = new CavaleiroEsmeralda();
                }
                else if (sorteio == 5) {
                    monstroAtual = new CavaleiroNegro();
                }
                else if (sorteio == 6) {
                    monstroAtual = new CavaleiroBranco();
                }
                else if (sorteio == 7) {
                    monstroAtual = new CavaleiroVermelho();
                }
                else if (sorteio == 8) {
                    monstroAtual = new CavaleiroAzul();
                }
                
                batalha(meuPersonagem, monstroAtual);
                
                delete monstroAtual;
                
                // Verifica se o personagem morreu
                if (meuPersonagem.getVidaAtual() <= 0) {
                    cout << "\nGAME OVER - Voce morreu!\n";
                    return 0; 
                }
            }
            else if (opcao == 3) {
                SaveSystem::salvarJogo(meuPersonagem, i + 1);
            }
            else if (opcao == 4) {
                cout << "Voce saiu do jogo!\n";
                return 0;
            }
        }

        cout << "\nIniciando batalha final...\n";
        arquivo.open("10.txt");
        if (arquivo.is_open()) {
            cout << "\nHistoria do jogo:\n";
            while (getline(arquivo, linha)) {
                cout << linha << endl;
            }
            arquivo.close();
        } else {
            cout << "Erro ao abrir o arquivo 10.txt" << endl;
        }
        
        cout << "\nAcao:\n";
        cout << "1. Descansar\n";
        cout << "2. Batalhar\n";
        cout << "3. Salvar Jogo\n";
        cout << "4. Sair do Jogo\n";
        cout << "Escolha uma opcao: ";
        int opcao;
        cin >> opcao;
        if (opcao == 1) {
            meuPersonagem.descanso();
            cout << "Voce decidiu descansar no dia errado e o Rei Cavaleiro conseguiu chegar no mundo real" << endl;
            cout << "Voce morreu" << endl;
            return 0;
        }
        else if (opcao == 2) {
            cout << "\nIniciando batalha...\n";
            srand(time(0));

            int sorteio = rand() % 2;

            Monstro* monstroAtual = nullptr;

            if (sorteio == 0) {
                monstroAtual = new ReiCavaleiro();
            }
            else if (sorteio == 1) {
                monstroAtual = new ReiCavaleiro();
            }

            batalha(meuPersonagem, monstroAtual);
        
            delete monstroAtual; 

            if (meuPersonagem.getVidaAtual() <= 0) {
                    cout << "\nGAME OVER - Voce morreu!\n";
                    return 0; 
            }

            else {
                cout << "\nVoce derrotou o Rei Cavaleiro!\n";
                cout << "\nVoce venceu o jogo!\n";
            }
        }
        else if (opcao == 3) {
            SaveSystem::salvarJogo(meuPersonagem, diaAtual);
        }
        else if (opcao == 4) {
            cout << "Voce saiu do jogo!\n";
            return 0;
        }
    }
    else if (opcao == 2) {
        if (SaveSystem::carregarJogo(meuPersonagem, diaAtual)) {
            cout << "\nSeus status atuais:\n";
            meuPersonagem.getStatus();
            
            string linha;
            ifstream arquivo;
            

            for (int i = diaAtual - 1; i < 9; i++) { //for de contagem regressiva dos txt.
                string nomeArquivo = to_string(i + 1) + ".txt";
                ifstream arquivo(nomeArquivo);
                if (arquivo.is_open()) {
                    cout << "\nDia: " << i + 1 << ":\n";
                    while (getline(arquivo, linha)) {
                        cout << linha << endl;
                    }
                    arquivo.close();
                } else {
                    cout << "Erro ao abrir o arquivo " << nomeArquivo << endl;
                }
                
                cout << "\nAcao:\n";
                cout << "1. Descansar\n";
                cout << "2. Batalhar\n";
                cout << "3. Salvar Jogo\n";
                cout << "4. Sair do Jogo\n";
                cout << "Escolha uma opcao: ";
                int opcao;
                cin >> opcao;
                if (opcao == 1) {
                    meuPersonagem.descanso();
                }
                else if (opcao == 2) {
                    cout << "\nIniciando batalha...\n";
                    srand(time(0));

                    int sorteio = rand() % 9;
                    
                    Monstro* monstroAtual = nullptr;

                    if (sorteio == 0) {
                        monstroAtual = new CavaleiroPrata();
                    }
                    else if (sorteio == 1) {
                        monstroAtual = new CavaleiroOuro();
                    }
                    else if (sorteio == 2) {
                        monstroAtual = new CavaleiroBronze();
                    }   
                    else if (sorteio == 3) {
                        monstroAtual = new CavaleiroDiamante();
                    }
                    else if (sorteio == 4) {
                        monstroAtual = new CavaleiroEsmeralda();
                    }
                    else if (sorteio == 5) {
                        monstroAtual = new CavaleiroNegro();
                    }
                    else if (sorteio == 6) {
                        monstroAtual = new CavaleiroBranco();
                    }
                    else if (sorteio == 7) {
                        monstroAtual = new CavaleiroVermelho();
                    }
                    else if (sorteio == 8) {
                        monstroAtual = new CavaleiroAzul();
                    }
                    
                    batalha(meuPersonagem, monstroAtual);
                    
                    delete monstroAtual;
                    
                    
                    if (meuPersonagem.getVidaAtual() <= 0) {//verifica se o personagem morreu
                        cout << "\nGAME OVER - Voce morreu!\n";
                        return 0; 
                    }
                }
                else if (opcao == 3) {
                    SaveSystem::salvarJogo(meuPersonagem, i + 1);
                }
                else if (opcao == 4) {
                    cout << "Voce saiu do jogo!\n";
                    return 0;
                }
            }

            // Batalha final
            cout << "\nIniciando batalha final...\n";
            arquivo.open("10.txt");
            if (arquivo.is_open()) {
                cout << "\nHistoria do jogo:\n";
                while (getline(arquivo, linha)) {
                    cout << linha << endl;
                }
                arquivo.close();
            } else {
                cout << "Erro ao abrir o arquivo 10.txt" << endl;
            }
            
            cout << "\nAcao:\n";
            cout << "1. Descansar\n";
            cout << "2. Batalhar\n";
            cout << "3. Salvar Jogo\n";
            cout << "4. Sair do Jogo\n";
            cout << "Escolha uma opcao: ";
            int opcao;
            cin >> opcao;
            if (opcao == 1) {
                meuPersonagem.descanso();
                cout << "Voce decidiu descansar no dia errado e o Rei Cavaleiro conseguiu chegar no mundo real" << endl;
                cout << "Voce morreu" << endl;
                return 0;
            }
            else if (opcao == 2) {
                cout << "\nIniciando batalha...\n";
                srand(time(0));

                int sorteio = rand() % 2;

                Monstro* monstroAtual = nullptr;

                if (sorteio == 0) {
                    monstroAtual = new ReiCavaleiro();
                }
                else if (sorteio == 1) {
                    monstroAtual = new ReiCavaleiro();
                }

                batalha(meuPersonagem, monstroAtual);
            
                delete monstroAtual; 

                if (meuPersonagem.getVidaAtual() <= 0) {
                        cout << "\nGAME OVER - Voce morreu!\n";
                        return 0; // Encerra o programa
                }

                else {
                    cout << "\nVoce derrotou o Rei Cavaleiro!\n";
                    cout << "\nVoce venceu o jogo!\n";
                }
            }
            else if (opcao == 3) {
                SaveSystem::salvarJogo(meuPersonagem, diaAtual);
            }
            else if (opcao == 4) {
                cout << "Voce saiu do jogo!\n";
                return 0;
            }
        }
    }
    else if (opcao == 3) {
        cout << "Creditos\n";
        cout << "Desenvolvido por: Felipe Egert da Costa\n";
    }
    
    return 0;
};
