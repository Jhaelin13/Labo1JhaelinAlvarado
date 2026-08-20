#pragma once
#include "Cliente.h"
#include "Vehiculo.h"
#include <string>

using namespace std;

class Reserva {
private:
    string fechaInicio;
    int cantidadDias;
    Cliente* cliente;
    Vehiculo* vehiculo;
    double costoBase;

    void actualizarCostoBase();

public:
    Reserva(string fecha, int dias, Cliente* c, Vehiculo* v);
    void mostrarInfo();
    double calcularCostoFinal();
    void setCantidadDias(int dias);
    void refrescarCosto();
};

