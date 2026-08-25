#include "Mob.h"
#include "Golem.h"
#include "Aldeano.h"
#include "Zombie.h"
#include <iostream>

using namespace std;

int main()
{
    Golem golem("Guardián", 100, "Aldea");
    Aldeano aldeano("Librero", 20, "Aldea");
    Zombie zombie("Zombie", 20, "Llanuras");

    golem.setEsDeDia(false);
    aldeano.setEsDeDia(false);
    zombie.setEsDeDia(false);

    cout << "--- SE HACE DE NOCHE EN MINECRAFT ---\n\n";

    Mob* mundo[3] = { &golem, &aldeano, &zombie };

    for (int i = 0; i < 3; ++i)
    {
        cout << mundo[i]->getNombre() << ": ";

        if (mundo[i]->puedeActuar())
        {
            mundo[i]->actuar();
        }
        else
        {
            cout << "Aldeano entra a su casa para dormir y resguardarse de los monstruos.\n";
        }
    }

    return 0;
}