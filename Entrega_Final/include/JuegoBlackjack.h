#ifndef JUEGOBLACKJACK_H
#define JUEGOBLACKJACK_H

#include "Jugador.h"
#include "Crupier.h"

/*

Clase Controladora

Responsabilidades

- Controlar toda la partida.
- Administrar turnos.
- Declarar ganador.

*/

class JuegoBlackjack
{
private:

    Jugador jugador;
    Crupier crupier;

    bool jugando;

public:

    JuegoBlackjack();

    void iniciarJuego();

private:

    void repartirInicial();

    void turnoJugador();

    void turnoCrupier();

    void mostrarResultado();

    void nuevaRonda();
};

#endif
