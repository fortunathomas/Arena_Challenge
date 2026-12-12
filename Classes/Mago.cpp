#include "../Headers/Mago.h"
#include <iostream>
#include <utility>

Mago::Mago(std::string nome, int hpMax, std::string nomeBastone, int dannoBase)
    : Gladiatore(std::move(nome), hpMax,std::move(nomeBastone), dannoBase, 0), mana(new int(100)){ }

Mago::~Mago() {
    std::cout << "[DEBUG] Distruttore Mago: " << nome << std::endl;
    delete mana;
}

void Mago::attacca(Gladiatore& bersaglio) {
    if (mana == nullptr || arma == nullptr)
        return;
    
    if (*mana >= 30) {
        *mana -= 30;
        
        int dannoMagico = arma->calcolaDanno() * 2;
        std::cout << "[Mago] " << nome << " lancia palla di fuoco su " << bersaglio.getNome() << " per " << dannoMagico << " danni! (Mana residuo: " << *mana << ")" << std::endl;
        bersaglio.subisciDanno(dannoMagico);
    }
    else {
        *mana += 10;
        
        int dannoBastone = arma->calcolaDanno();
        std::cout << "[Mago] " << nome << " attacca " << bersaglio.getNome() << " con bastone per " << dannoBastone << " danni! (Mana residuo: " << *mana << ")" << std::endl;
        bersaglio.subisciDanno(dannoBastone);
    }
}
