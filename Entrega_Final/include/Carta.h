#ifndef CARTA_H
#define CARTA_H

#include <string>

using namespace std;

/*

Clase: Carta

Representa una carta del juego Blackjack.

Responsabilidades:
- Almacenar el valor y el palo.
- Informar el valor de la carta.
- Informar el palo.

*/

class Carta
{
private:

    int valorNominal;
    string palo;

public:

    Carta();

    Carta(int valor, string palo);

    int informarValor() const;

    string informarPalo() const;

    void setValor(int valor);

    void setPalo(string palo);
};

#endif
