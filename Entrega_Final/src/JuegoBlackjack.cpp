#include "JuegoBlackjack.h"

#include <iostream>

using namespace std;

JuegoBlackjack::JuegoBlackjack()
{
    jugando = true;
}

void JuegoBlackjack::iniciarJuego()
{
    while(jugando)
    {
        nuevaRonda();

        repartirInicial();

        turnoJugador();

        turnoCrupier();

        mostrarResultado();

        char op;

        cout<<"\n¿Desea jugar otra ronda? (s/n): ";
        cin>>op;

        if(op!='s' && op!='S')
            jugando=false;
    }
}

void JuegoBlackjack::nuevaRonda()
{
    jugador.reiniciarMano();

    crupier.reiniciarJuego();
}

void JuegoBlackjack::repartirInicial()
{
    jugador.recibirCarta(crupier.repartirCarta());
    jugador.recibirCarta(crupier.repartirCarta());

    crupier.recibirCarta(crupier.repartirCarta());
    crupier.recibirCarta(crupier.repartirCarta());
}

void JuegoBlackjack::turnoJugador()
{
    char opcion;

    while(jugador.calcularValorTotal()<21)
    {
        jugador.mostrarMano();

        cout<<"\n¿Otra carta? (s/n): ";
        cin>>opcion;

        if(opcion=='s' || opcion=='S')
            jugador.recibirCarta(crupier.repartirCarta());
        else
            break;
    }
}

void JuegoBlackjack::turnoCrupier()
{
    while(crupier.calcularValorTotal()<17)
    {
        crupier.recibirCarta(crupier.repartirCarta());
    }
}

void JuegoBlackjack::mostrarResultado()
{
    cout<<"\n=========================\n";

    cout<<"Jugador\n";
    jugador.mostrarMano();

    cout<<"\nCrupier\n";
    crupier.mostrarMano();

    int jugadorTotal = jugador.calcularValorTotal();
    int crupierTotal = crupier.calcularValorTotal();

    if(jugadorTotal>21)
    {
        cout<<"\nEl jugador pierde.\n";
        jugador.perderApuesta();
    }
    else if(crupierTotal>21)
    {
        cout<<"\nEl jugador gana.\n";
        jugador.ganarApuesta();
    }
    else if(jugadorTotal>crupierTotal)
    {
        cout<<"\nEl jugador gana.\n";
        jugador.ganarApuesta();
    }
    else if(jugadorTotal<crupierTotal)
    {
        cout<<"\nEl crupier gana.\n";
        jugador.perderApuesta();
    }
    else
    {
        cout<<"\nEmpate.\n";
    }

    cout<<"\nSaldo: "<<jugador.obtenerSaldo()<<endl;
}
