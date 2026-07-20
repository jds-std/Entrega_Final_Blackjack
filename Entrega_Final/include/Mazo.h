#ifndef MAZO_H
#define MAZO_H

#include <vector>
#include <algorithm>
#include <random>
#include <ctime>

#include "Carta.h"

using namespace std;

/*

Clase: Mazo

Representa el mazo de Blackjack.

Responsabilidades:
- Crear las 52 cartas.
- Barajar el mazo.
- Repartir cartas.
- Informar cuántas cartas quedan.

*/

class Mazo
{
private:

    vector<Carta> cartas;

public:

    Mazo();

    void crearMazo();

    void barajar();

    Carta repartirSiguiente();

    int cartasRestantes() const;
};

#endif
