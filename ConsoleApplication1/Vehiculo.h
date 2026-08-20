#pragma once

#include <iostream>
#include <string>

using namespace std;

class Vehiculo {
private:
    string placa;
    string modelo;
    double tarifaDia;

public:
    Vehiculo(string placa, string modelo, double tarifa);
    void setTarifaDia(double tarifa);
    double getTarifaDia();
    void mostrarInfo();
};



