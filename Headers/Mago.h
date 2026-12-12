#ifndef MAGO_H
#define MAGO_H

#include "Gladiatore.h"

class Mago : public Gladiatore {
private:
    int* mana;

public:
    Mago(std::string nome, int hpMax, std::string nomeBastone, int dannoBase);
    ~Mago();

    void attacca(Gladiatore& bersaglio);
};

#endif
