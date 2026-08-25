#include "Zombie.h"
#include <iostream>

using namespace std;

Zombie::Zombie(string nombre, int puntosVida, string bioma)
    : Mob(nombre, puntosVida, bioma) {}

void Zombie::actuar() const
{
    cout << "Zombie persigue a los aldeanos para convertirlos en zombies.\n";
}

bool Zombie::puedeActuar() const
{
    return !getEsDeDia();
}