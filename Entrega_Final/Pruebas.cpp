#include <iostream>
#include <cassert>

#include "Carta.h"
#include "Mano.h"
#include "Mazo.h"
#include "Jugador.h"

using namespace std;

int main()
{
    // --------- Carta ---------

    Carta carta1(10,"Picas");
    assert(carta1.informarValor()==10);

    Carta carta2(1,"Corazones");
    assert(carta2.informarValor()==11);

    cout<<"Prueba Carta OK"<<endl;

    // --------- Mano ---------

    Mano mano;

    mano.agregarCarta(Carta(10,"Picas"));
    mano.agregarCarta(Carta(5,"Treboles"));

    assert(mano.calcularValorTotal()==15);

    cout<<"Prueba Mano OK"<<endl;

    // --------- Mazo ---------

    Mazo mazo;

    assert(mazo.cartasRestantes()==52);

    mazo.repartirSiguiente();

    assert(mazo.cartasRestantes()==51);

    cout<<"Prueba Mazo OK"<<endl;

    // --------- Jugador ---------

    Jugador jugador;

    jugador.realizarApuesta(100);

    assert(jugador.obtenerApuesta()==100);

    cout<<"Prueba Jugador OK"<<endl;

    cout<<endl;
    cout<<"TODAS LAS PRUEBAS PASARON"<<endl;

    return 0;
}
