#ifndef MANO_H
#define MANO_H

#include <vector>
#include <iostream>

#include "Carta.h"

using namespace std;

/*

Clase: Mano

Representa la mano de un jugador o del crupier.

Responsabilidades:
- Agregar cartas.
- Calcular el puntaje.
- Mostrar las cartas.
- Reiniciar la mano.

*/

class Mano
{
private:

    vector<Carta> cartas;

public:

    Mano();

    void agregarCarta(Carta carta);

    int calcularValorTotal() const;

    void mostrarMano() const;

    int cantidadCartas() const;

    void limpiarMano();
};

#endif
