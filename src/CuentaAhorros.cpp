#include "CuentaAhorros.h"

CuentaAhorros::CuentaAhorros(const std::string& numero, long long depositoInicial)
    : Cuenta(numero, depositoInicial) {}

std::string CuentaAhorros::tipo() const { return "Ahorros"; }
