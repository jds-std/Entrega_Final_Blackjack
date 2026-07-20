#ifndef PARTICIPANTE_H
#define PARTICIPANTE_H

#include "Mano.h"

/*

Clase: Participante

Clase base de Jugador y Crupier.

Responsabilidades:
- Tener una mano.
- Recibir cartas.
- Calcular el puntaje.
- Mostrar la mano.

*/

class Participante
{
protected:

    Mano mano;

public:

    Participante();

    void recibirCarta(Carta carta);

    int calcularValorTotal() const;

    void mostrarMano() const;

    void reiniciarMano();

    int cantidadCartas() const;
};

#endif
