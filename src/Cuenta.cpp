#include "Cuenta.h"
#include <algorithm>
#include <iostream>

Cuenta::Cuenta(const std::string& numero, long long depositoInicial)
    : numero(numero), saldo(depositoInicial), bloqueada(false) {
    if (depositoInicial > 0) {
        movimientos.emplace_back("CREDITO", depositoInicial, "Deposito de apertura");
    }
}

long long Cuenta::cupoSobregiro() const { return 0; }
std::string Cuenta::getNumero() const { return numero; }
bool Cuenta::estaBloqueada() const { return bloqueada; }
void Cuenta::cambiarBloqueo(bool nuevoEstado) { bloqueada = nuevoEstado; }
long long Cuenta::saldoContable() const { return saldo; }

long long Cuenta::saldoDisponible() const {
    return bloqueada ? 0 : std::max(saldo, 0LL);
}

long long Cuenta::saldoBloqueado() const {
    return bloqueada ? std::max(saldo, 0LL) : 0;
}

long long Cuenta::maximoRetirable() const {
    return bloqueada ? 0 : saldo + cupoSobregiro();
}

bool Cuenta::debitar(long long monto, const std::string& concepto) {
    if (monto <= 0 || monto > maximoRetirable()) return false;
    saldo -= monto;
    movimientos.emplace_back("DEBITO", monto, concepto);
    return true;
}

bool Cuenta::acreditar(long long monto, const std::string& concepto) {
    if (monto <= 0 || bloqueada) return false;
    saldo += monto;
    movimientos.emplace_back("CREDITO", monto, concepto);
    return true;
}

void Cuenta::mostrarSaldos() const {
    std::cout << "\n  Cuenta " << numero << " (" << tipo() << ") - "
              << (bloqueada ? "BLOQUEADA" : "ACTIVA") << "\n"
              << "    Saldo disponible: $" << saldoDisponible() << "\n"
              << "    Saldo contable:   $" << saldoContable() << "\n"
              << "    Saldo bloqueado:  $" << saldoBloqueado() << "\n";
}

void Cuenta::mostrarMovimientos() const {
    std::cout << "\n  Movimientos de la cuenta " << numero << ":\n";
    if (movimientos.empty()) std::cout << "  Sin movimientos.\n";
    for (const Movimiento& m : movimientos) m.mostrar();
}
