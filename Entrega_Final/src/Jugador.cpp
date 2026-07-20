#include "Jugador.h"

Jugador::Jugador()
{
    apuesta = 0;
    saldo = 1000;
}

void Jugador::realizarApuesta(double valor)
{
    apuesta = valor;
}

double Jugador::obtenerApuesta() const
{
    return apuesta;
}

double Jugador::obtenerSaldo() const
{
    return saldo;
}

void Jugador::ganarApuesta()
{
    if(tieneBlackjack())
        saldo += apuesta * 1.5;
    else
        saldo += apuesta;
}

void Jugador::perderApuesta()
{
    saldo -= apuesta;
}

bool Jugador::tieneBlackjack() const
{
    return calcularValorTotal() == 21 &&
           cantidadCartas() == 2;
}
