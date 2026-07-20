#ifndef JUGADOR_H
#define JUGADOR_H

#include "Participante.h"

/*

Clase: Jugador

Representa al jugador del Blackjack.

*/

class Jugador : public Participante
{
private:

    double apuesta;
    double saldo;

public:

    Jugador();

    void realizarApuesta(double valor);

    double obtenerApuesta() const;

    double obtenerSaldo() const;

    void ganarApuesta();

    void perderApuesta();

    bool tieneBlackjack() const;
};

#endif
