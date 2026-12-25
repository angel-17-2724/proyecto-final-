#include "Menus.h"
#include "Utilidades.h"
#include <iostream>

static void consultarSaldos(const Cliente& cliente) {
    if (cliente.cantidadCuentas() == 0) std::cout << "  No tiene cuentas.\n";
    for (int i = 0; i < cliente.cantidadCuentas(); i++) {
        cliente.getCuenta(i).mostrarSaldos();  // polimorfismo
    }
}

static void transferirPropias(Cliente& cliente) {
    int total = cliente.cantidadCuentas();
    if (total < 2) {
        std::cout << "  Necesita al menos dos cuentas.\n";
        return;
    }
    cliente.listarCuentas();
    long long i = leerNumero("Cuenta de origen: ", 1, total);
    long long j = leerNumero("Cuenta de destino: ", 1, total);
    if (i == j) {
        std::cout << "  El origen y el destino deben ser diferentes.\n";
        return;
    }
    Cuenta& origen = cliente.getCuenta(i - 1);
    Cuenta& destino = cliente.getCuenta(j - 1);
    if (origen.estaBloqueada() || destino.estaBloqueada()) {
        std::cout << "  RECHAZADA: hay una cuenta bloqueada.\n";
        return;
    }
    long long monto = leerNumero("Monto: ", 1, 1000000000);
    if (!origen.debitar(monto, "Transferencia a cuenta " + destino.getNumero())) {
        std::cout << "  RECHAZADA: fondos insuficientes.\n";
        return;
    }
    destino.acreditar(monto, "Transferencia desde cuenta " + origen.getNumero());
    std::cout << "  APLICADA: transferencia de $" << monto << " sin costo.\n";
}

static void verMovimientos(const Cliente& cliente) {
    if (cliente.cantidadCuentas() == 0) {
        std::cout << "  No tiene cuentas.\n";
        return;
    }
    cliente.listarCuentas();
    long long n = leerNumero("Numero de la lista: ", 1, cliente.cantidadCuentas());
    cliente.getCuenta(n - 1).mostrarMovimientos();
}

void menuCliente(Cliente& cliente) {
    while (true) {
        std::cout << "\n=== MENU CLIENTE ===\n"
                  << "1. Consultar saldos\n2. Transferir entre mis cuentas\n"
                  << "3. Ver movimientos\n0. Cerrar sesion\n";
        switch (leerNumero("Opcion: ", 0, 3)) {
            case 1: consultarSaldos(cliente); break;
            case 2: transferirPropias(cliente); break;
            case 3: verMovimientos(cliente); break;
            case 0: return;
        }
    }
}
