#pragma once
#include <string>
#include <vector>
#include "Movimiento.h"

// Clase base abstracta para los dos tipos de cuenta.
class Cuenta {
private:
    std::string numero;
    long long saldo;                      // saldo contable
    bool bloqueada;
    std::vector<Movimiento> movimientos;  // composicion

public:
    Cuenta(const std::string& numero, long long depositoInicial);
    virtual ~Cuenta() = default;

    virtual std::string tipo() const = 0;
    virtual long long cupoSobregiro() const;  // 0 por defecto

    std::string getNumero() const;
    bool estaBloqueada() const;
    void cambiarBloqueo(bool nuevoEstado);

    long long saldoContable() const;
    long long saldoDisponible() const;
    long long saldoBloqueado() const;
    long long maximoRetirable() const;

    bool debitar(long long monto, const std::string& concepto);
    bool acreditar(long long monto, const std::string& concepto);

    virtual void mostrarSaldos() const;
    void mostrarMovimientos() const;
};
