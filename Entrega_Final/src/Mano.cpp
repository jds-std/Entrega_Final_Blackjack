#include "Mano.h"

Mano::Mano()
{

}

void Mano::agregarCarta(Carta carta)
{
    cartas.push_back(carta);
}

int Mano::calcularValorTotal() const
{
    int suma = 0;
    int ases = 0;

    for(const Carta &carta : cartas)
    {
        int valor = carta.informarValor();

        if(valor == 11)
            ases++;

        suma += valor;
    }

    while(suma > 21 && ases > 0)
    {
        suma -= 10;
        ases--;
    }

    return suma;
}

void Mano::mostrarMano() const
{
    cout << "\nCartas:\n";

    for(const Carta &carta : cartas)
    {
        cout << carta.informarValor()
             << " de "
             << carta.informarPalo()
             << endl;
    }

    cout << "Total: "
         << calcularValorTotal()
         << endl;
}

int Mano::cantidadCartas() const
{
    return cartas.size();
}

void Mano::limpiarMano()
{
    cartas.clear();
}
