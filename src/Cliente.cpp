#include "Cliente.h"
#include <iostream>
#include <utility>

Cliente::Cliente(const std::string& usuario, const std::string& clave, const std::string& nombre,
                 const std::string& documento, const std::string& telefono)
    : Usuario(usuario, clave, nombre), documento(documento), telefono(telefono) {}

std::string Cliente::rol() const { return "Cliente"; }
std::string Cliente::getDocumento() const { return documento; }
std::string Cliente::getTelefono() const { return telefono; }

void Cliente::agregarCuenta(std::unique_ptr<Cuenta> cuenta) {
    cuentas.push_back(std::move(cuenta));
}

int Cliente::cantidadCuentas() const { return static_cast<int>(cuentas.size()); }
Cuenta& Cliente::getCuenta(int indice) const { return *cuentas.at(indice); }

void Cliente::listarCuentas() const {
    if (cuentas.empty()) std::cout << "  No tiene cuentas.\n";
    for (int i = 0; i < cantidadCuentas(); i++) {
        const Cuenta& c = getCuenta(i);
        std::cout << "  " << i + 1 << ". " << c.getNumero() << " - " << c.tipo() << " - "
                  << (c.estaBloqueada() ? "BLOQUEADA" : "ACTIVA")
                  << " - Saldo: $" << c.saldoContable() << "\n";
    }
}
