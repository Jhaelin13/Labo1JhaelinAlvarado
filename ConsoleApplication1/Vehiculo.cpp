#include "Vehiculo.h"

using namespace std;

Vehiculo::Vehiculo(string placa, string modelo, double tarifa) {
    this->placa = placa;
    this->modelo = modelo;
    if (tarifa > 0) {
        this->tarifaDia = tarifa;
    }
    else {
        cout << "Error: La tarifa debe ser mayor que 0." << endl;
        this->tarifaDia = 1.0;
    }
}

void Vehiculo::setTarifaDia(double tarifa) {
    if (tarifa > 0) {
        this->tarifaDia = tarifa;
    }
    else {
        cout << "Error: La tarifa debe ser mayor que 0." << endl;
    }
}

double Vehiculo::getTarifaDia() {
    return tarifaDia;
}

void Vehiculo::mostrarInfo() {
    cout << "Placa: " << placa << " | Modelo: " << modelo << " | Tarifa: " << tarifaDia << endl;
}