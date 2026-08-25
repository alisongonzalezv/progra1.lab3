#pragma once
#include "Mob.h"

class Golem : public Mob
{
public:
    Golem(std::string nombre, int puntosVida, std::string bioma);
    void actuar() const override;
    bool puedeActuar() const override;
};