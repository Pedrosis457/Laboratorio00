#include <iostream>
#include <cstdlib>
#include <ctime>
#include "Juego.h"

int main()
{
    std::srand(static_cast<unsigned int>(std::time(nullptr)));

    Juego juego1;

    juego1.iniciarJuego();

    return 0;
}