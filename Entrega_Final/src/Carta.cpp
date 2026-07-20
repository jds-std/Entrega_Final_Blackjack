#include "Carta.h"

Carta::Carta()
{
    valorNominal = 1;
    palo = "Corazones";
}

Carta::Carta(int valor, string palo)
{
    valorNominal = valor;
    this->palo = palo;
}

int Carta::informarValor() const
{
    if(valorNominal == 1)
        return 11;

    if(valorNominal >= 11)
        return 10;

    return valorNominal;
}

string Carta::informarPalo() const
{
    return palo;
}

void Carta::setValor(int valor)
{
    valorNominal = valor;
}

void Carta::setPalo(string palo)
{
    this->palo = palo;
}
