#include "Mazo.h"

Mazo::Mazo()
{
    crearMazo();
    barajar();
}

void Mazo::crearMazo()
{
    cartas.clear();

    string palos[4] =
    {
        "Corazones",
        "Diamantes",
        "Treboles",
        "Picas"
    };

    for(int i=0;i<4;i++)
    {
        for(int j=1;j<=13;j++)
        {
            cartas.push_back(Carta(j,palos[i]));
        }
    }
}

void Mazo::barajar()
{
    random_device rd;
    mt19937 g(rd());

    shuffle(cartas.begin(), cartas.end(), g);
}

Carta Mazo::repartirSiguiente()
{
    Carta carta = cartas.back();

    cartas.pop_back();

    return carta;
}

int Mazo::cartasRestantes() const
{
    return cartas.size();
}
