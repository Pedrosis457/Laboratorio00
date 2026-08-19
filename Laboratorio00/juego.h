#pragma once

#include <string>

class Juego
{
private:
    int numeroSecreto;
    int intentos;
    int puntuacion;
    std::string nombreJugador;

public:
    Juego();

    void iniciarJuego();
    void pedirNombre();
    void generarNumero();
    void jugar();
    void mostrarResultado();
};