#include "CuentaCorriente.h"
#include <algorithm>
#include <iostream>

CuentaCorriente::CuentaCorriente(const std::string& numero, long long depositoInicial, long long cupo)
    : Cuenta(numero, depositoInicial), cupo(cupo) {}

std::string CuentaCorriente::tipo() const { return "Corriente"; }
long long CuentaCorriente::cupoSobregiro() const { return cupo; }

void CuentaCorriente::mostrarSaldos() const {
    Cuenta::mostrarSaldos();
    long long usado = std::max(-saldoContable(), 0LL);
    std::cout << "    Cupo de sobregiro: $" << cupo << " (usado: $" << usado
              << ", libre: $" << cupo - usado << ")\n";
}
