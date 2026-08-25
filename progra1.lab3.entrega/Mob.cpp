#include "Mob.h"
#include <iostream>

using namespace std;

Mob::Mob(string nombre, int puntosVida, string bioma)
    : nombre(nombre), puntosVida(puntosVida), bioma(bioma)
{
    this->esDeDia = true;
}

string Mob::getNombre() const { return nombre; }

bool Mob::getEsDeDia() const { return esDeDia; }

void Mob::setEsDeDia(bool estado) { esDeDia = estado; }

void Mob::actuar() const
{
    cout << "El mob hace un sonido generico.\n";
}

bool Mob::puedeActuar() const
{
    return true;
}