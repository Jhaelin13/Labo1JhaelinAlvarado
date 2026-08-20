#include "Cliente.h"
#include "Vehiculo.h"
#include "Reserva.h"
#include <iostream>

using namespace std;

int main() {
    Cliente c("123456", "Juan Perez");
    c.setAniosAntiguedad(15);
    c.mostrarInfo();

    Vehiculo v("ABC-123", "Toyota Hilux", 50.0);
    v.mostrarInfo();

    Reserva r("2023-11-01", 5, &c, &v);
    r.mostrarInfo();
    cout << "Costo Final: " << r.calcularCostoFinal() << endl;

    r.setCantidadDias(10);
    r.mostrarInfo();
    cout << "Costo Final con 10 dias: " << r.calcularCostoFinal() << endl;

    v.setTarifaDia(100.0);
    r.refrescarCosto();
    r.mostrarInfo();
    cout << "Costo Final con nueva tarifa: " << r.calcularCostoFinal() << endl;

    return 0;
}