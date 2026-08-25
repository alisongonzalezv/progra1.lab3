#pragma once
#include <string>

class Mob
{
private:
    std::string nombre;
    int puntosVida;
    std::string bioma;
    bool esDeDia;

public:
    Mob(std::string nombre, int puntosVida, std::string bioma);

    std::string getNombre() const;
    bool getEsDeDia() const;
    void setEsDeDia(bool estado);

    virtual void actuar() const;
    virtual bool puedeActuar() const;
};