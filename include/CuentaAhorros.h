#pragma once
#include "Cuenta.h"

// No permite retirar mas que el saldo (usa el cupo 0 de la clase base).
class CuentaAhorros : public Cuenta {
public:
    CuentaAhorros(const std::string& numero, long long depositoInicial);
    std::string tipo() const override;
};
