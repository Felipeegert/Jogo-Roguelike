#include "item.h"
#include <vector>
#include <memory>

class Inventario {
private:
    vector<unique_ptr<Item>> itens;

public:
    void adicionarItem(Item* item) {
        itens.push_back(unique_ptr<Item>(item));
    }

    void usarItem(int indice, Personagem& personagem) {
        if (indice >= 0 && indice < itens.size()) {
            itens[indice]->usar(personagem);
            itens.erase(itens.begin() + indice);
        }
    }

    void listarItens() const {
        cout << "\nInventario:\n";
        for (size_t i = 0; i < itens.size(); i++) {
            cout << i + 1 << ". " << itens[i]->getNome() << " (Valor: " << itens[i]->getValor() << ")\n";
        }
    }

    int getQuantidadeItens() const {
        return itens.size();
    }
};
