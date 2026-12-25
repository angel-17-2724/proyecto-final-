#include "Movimiento.h"
#include "Utilidades.h"
#include <iostream>

Movimiento::Movimiento(const std::string& tipo, long long monto, const std::string& concepto)
    : fecha(fechaActual()), tipo(tipo), monto(monto), concepto(concepto), estado("APLICADA") {}

void Movimiento::mostrar() const {
    std::cout << "  " << fecha << " | " << tipo << " | $" << monto
              << " | " << concepto << " | " << estado << "\n";
}
