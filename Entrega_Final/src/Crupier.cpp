#include "Crupier.h"

Crupier::Crupier()
{

}

Carta Crupier::repartirCarta()
{
    return mazo.repartirSiguiente();
}

void Crupier::reiniciarJuego()
{
    reiniciarMano();

    mazo.crearMazo();

    mazo.barajar();
}
