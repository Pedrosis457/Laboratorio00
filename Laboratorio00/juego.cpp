#include "Juego.h"
#include <iostream>
#include <cstdlib>
#include <ctime>

Juego::Juego()
{
    numeroSecreto = 0;
    intentos = 0;
    puntuacion = 0;
    nombreJugador = "";
}

void Juego::iniciarJuego()
{
    int opcion = 0;

    std::cout << "=====================================\n";
    std::cout << "          ADIVINA EL NUMERO\n";
    std::cout << "=====================================\n\n";

    pedirNombre();

    do
    {
        std::cout << "\n========== MENU ==========\n";
        std::cout << "1. Jugar\n";
        std::cout << "2. Salir\n";
        std::cout << "Selecciona una opcion: ";

        std::cin >> opcion;

        if (opcion == 1)
        {
            generarNumero();
            jugar();
            mostrarResultado();
        }
        else if (opcion == 2)
        {
            std::cout << "\nGracias por jugar, " << nombreJugador << "!\n";
        }
        else
        {
            std::cout << "\nOpcion no valida. Escribe 1 o 2.\n";
        }

    } while (opcion != 2);
}

void Juego::pedirNombre()
{
    std::cout << "Ingresa tu nombre: ";
    std::cin >> nombreJugador;

    std::cout << "\nBienvenido, " << nombreJugador << "!\n";
    std::cout << "Debes adivinar un numero entre 1 y 100.\n";
    std::cout << "Tienes un maximo de 10 intentos.\n";
}

void Juego::generarNumero()
{
    numeroSecreto = std::rand() % 100 + 1;
    intentos = 0;
}

void Juego::jugar()
{
    int numeroJugador = 0;
    bool gano = false;

    std::cout << "\n========== COMIENZA EL JUEGO ==========\n";

    while (intentos < 10 && !gano)
    {
        std::cout << "\nIntento " << intentos + 1 << " de 10\n";
        std::cout << "Ingresa tu numero: ";

        std::cin >> numeroJugador;

        if (numeroJugador < 1 || numeroJugador > 100)
        {
            std::cout << "El numero debe estar entre 1 y 100.\n";
            continue;
        }

        intentos++;

        if (numeroJugador < numeroSecreto)
        {
            std::cout << "El numero secreto es MAYOR.\n";
        }
        else if (numeroJugador > numeroSecreto)
        {
            std::cout << "El numero secreto es MENOR.\n";
        }
        else
        {
            std::cout << "\n*** CORRECTO ***\n";
            gano = true;
        }
    }

    if (gano)
    {
        puntuacion += (11 - intentos) * 10;
    }
    else
    {
        std::cout << "\nSe acabaron tus intentos.\n";
        std::cout << "El numero secreto era: " << numeroSecreto << "\n";
    }
}

void Juego::mostrarResultado()
{
    std::cout << "\n=====================================\n";
    std::cout << "             RESULTADO\n";
    std::cout << "=====================================\n";

    std::cout << "Jugador: " << nombreJugador << "\n";
    std::cout << "Intentos: " << intentos << "\n";
    std::cout << "Puntuacion: " << puntuacion << "\n";

    std::cout << "=====================================\n";
}