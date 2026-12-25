#pragma once
#include "Cuenta.h"

// Permite girar por encima del saldo hasta el cupo de sobregiro aprobado.
class CuentaCorriente : public Cuenta {
private:
    long long cupo;

public:
    CuentaCorriente(const std::string& numero, long long depositoInicial, long long cupo);
    std::string tipo() const override;
    long long cupoSobregiro() const override;
    void mostrarSaldos() const override;
};
