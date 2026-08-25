#include "Aldeano.h"
#include <iostream>

using namespace std;

Aldeano::Aldeano(string nombre, int puntosVida, string bioma)
    : Mob(nombre, puntosVida, bioma) {}

void Aldeano::actuar() const
{
    cout << "Aldeano trabaja en su mesa y intercambia esmeraldas.\n";
}

bool Aldeano::puedeActuar() const
{
    return getEsDeDia();
}