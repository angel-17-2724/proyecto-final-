#pragma once
#include <string>

// Un debito o credito registrado en una cuenta.
class Movimiento {
private:
    std::string fecha;
    std::string tipo;      // DEBITO o CREDITO
    long long monto;
    std::string concepto;
    std::string estado;    // APLICADA

public:
    Movimiento(const std::string& tipo, long long monto, const std::string& concepto);
    void mostrar() const;
};
