#ifndef CRUPIER_H
#define CRUPIER_H

#include "Participante.h"
#include "Mazo.h"

/*

Clase: Crupier

Representa al crupier del juego.

Responsabilidades:
- Administrar el mazo.
- Repartir cartas.

*/

class Crupier : public Participante
{
private:

    Mazo mazo;

public:

    Crupier();

    Carta repartirCarta();

    void reiniciarJuego();
};

#endif
