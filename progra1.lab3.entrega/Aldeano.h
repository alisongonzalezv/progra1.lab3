#pragma once
#include "Mob.h"

class Aldeano : public Mob
{
public:
    Aldeano(std::string nombre, int puntosVida, std::string bioma);
    void actuar() const override;
    bool puedeActuar() const override;
};