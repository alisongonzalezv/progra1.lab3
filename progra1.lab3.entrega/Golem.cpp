#include "Golem.h"
#include <iostream>

using namespace std;

Golem::Golem(string nombre, int puntosVida, string bioma)
    : Mob(nombre, puntosVida, bioma) {}

void Golem::actuar() const
{
    cout << "Golem de Hierro vigila la aldea y lanza a los enemigos por el aire.\n";
}

bool Golem::puedeActuar() const
{
    return true;
}