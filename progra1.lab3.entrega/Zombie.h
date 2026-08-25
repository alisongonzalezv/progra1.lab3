#pragma once
#include "Mob.h"

class Zombie : public Mob//incluye todos los atritubos de Mob para no tener que volver a escribirlos
{
public:
    Zombie(std::string nombre, int puntosVida, std::string bioma);
    void actuar() const override;
    bool puedeActuar() const override;
};