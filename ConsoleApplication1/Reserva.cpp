#include "Reserva.h"
#include <iostream>

using namespace std;

Reserva::Reserva(string fecha, int dias, Cliente* c, Vehiculo* v) {
    this->fechaInicio = fecha;
    this->cliente = c;
    this->vehiculo = v;
    if (dias > 0) {
        this->cantidadDias = dias;
    }
    else {
        cout << "Error: cantidadDias debe ser mayor que 0." << endl;
        this->cantidadDias = 1;
    }
    actualizarCostoBase();
}

void Reserva::actualizarCostoBase() {
    this->costoBase = vehiculo->getTarifaDia() * cantidadDias;
}

void Reserva::setCantidadDias(int dias) {
    if (dias > 0) {
        this->cantidadDias = dias;
        actualizarCostoBase();
    }
    else {
        cout << "Error: La cantidad de dias debe ser mayor que 0." << endl;
    }
}

void Reserva::refrescarCosto() {
    actualizarCostoBase();
}

double Reserva::calcularCostoFinal() {
    double total = costoBase;
    if (cliente->getAniosAntiguedad() > 10) {
        total = total * 0.90;
    }
    if (cantidadDias >= 7) {
        total = total * 0.95;
    }
    return total;
}

void Reserva::mostrarInfo() {
    cout << "Fecha: " << fechaInicio << " | Dias: " << cantidadDias << " | Costo Base: " << costoBase << endl;
    cliente->mostrarInfo();
    vehiculo->mostrarInfo();
}