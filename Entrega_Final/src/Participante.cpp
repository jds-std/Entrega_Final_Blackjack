#include "Participante.h"

Participante::Participante()
{

}

void Participante::recibirCarta(Carta carta)
{
    mano.agregarCarta(carta);
}

int Participante::calcularValorTotal() const
{
    return mano.calcularValorTotal();
}

void Participante::mostrarMano() const
{
    mano.mostrarMano();
}

void Participante::reiniciarMano()
{
    mano.limpiarMano();
}

int Participante::cantidadCartas() const
{
    return mano.cantidadCartas();
}
