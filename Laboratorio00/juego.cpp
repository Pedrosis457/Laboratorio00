#include "Juego.h"
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <limits>

Juego::Juego()
{
    numeroSecreto = 0;
    intentos = 0;
    puntuacion = 0;
    nombreJugador = "";
}

void Juego::iniciarJuego()
{
    int opcion;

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

        while (!(std::cin >> opcion))
        {
            std::cout << "Entrada no valida. Escribe 1 o 2: ";
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }

        switch (opcion)
        {
        case 1:
            generarNumero();
            jugar();
            mostrarResultado();
            break;

        case 2:
            std::cout << "\nGracias por jugar, " << nombreJugador << "!\n";
            break;

        default:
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
    int numeroJugador;
    bool gano = false;

    std::cout << "\n========== COMIENZA EL JUEGO ==========\n";

    while (intentos < 10 && !gano)
    {
        std::cout << "\nIntento " << intentos + 1 << " de 10\n";
        std::cout << "Ingresa un numero entre 1 y 100: ";

        while (!(std::cin >> numeroJugador))
        {
            std::cout << "Entrada no valida. Debes ingresar un numero: ";

            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }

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
        std::cout << "El numero secreto era: "
            << numeroSecreto << "\n";
    }
}

void Juego::mostrarResultado()
{
    std::cout << "\n=====================================\n";
    std::cout << "             RESULTADO\n";
    std::cout << "=====================================\n";

    std::cout << "Jugador: " << nombreJugador << "\n";
    std::cout << "Intentos: " << intentos << "\n";
    std::cout << "Puntuacion acumulada: " << puntuacion << "\n";

    if (intentos <= 5 && numeroSecreto > 0)
    {
        std::cout << "Rendimiento: Excelente!\n";
    }
    else if (intentos <= 10 && numeroSecreto > 0)
    {
        std::cout << "Rendimiento: Buen trabajo!\n";
    }

    std::cout << "=====================================\n";
}