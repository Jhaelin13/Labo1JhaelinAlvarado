#pragma once

#include <iostream>
#include <string>

using namespace std;

class Cliente {
private:
    string ci;
    string nombre;
    int aniosAntiguedad;

public:
    Cliente(string ci, string nombre);
    void setAniosAntiguedad(int anios);
    int getAniosAntiguedad();
    void mostrarInfo();
};

