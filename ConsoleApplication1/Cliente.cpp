#include "Cliente.h"

using namespace std;

Cliente::Cliente(string ci, string nombre) {
    this->ci = ci;
    this->nombre = nombre;
    this->aniosAntiguedad = 0;
}

void Cliente::setAniosAntiguedad(int anios) {
    if (anios > 0) {
        this->aniosAntiguedad = anios;
    }
    else {
        cout << "Error: aniosAntiguedad debe ser mayor que 0." << endl;
    }
}

int Cliente::getAniosAntiguedad() {
    return aniosAntiguedad;
}

void Cliente::mostrarInfo() {
    cout << "CI: " << ci << " | Nombre: " << nombre << " | Antiguedad: " << aniosAntiguedad << endl;
}