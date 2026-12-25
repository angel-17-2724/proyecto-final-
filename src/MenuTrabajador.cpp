#include "Menus.h"
#include "CuentaAhorros.h"
#include "CuentaCorriente.h"
#include "Utilidades.h"
#include <iostream>

static const long long MONTO_MAXIMO = 1000000000;
static const long long CUPO_SOBREGIRO = 500000;

static void crearCliente(Banco& banco) {
    std::string documento = leerTexto("Documento: ");
    if (banco.buscarPorDocumento(documento)) {
        std::cout << "  Ya existe un cliente con ese documento.\n";
        return;
    }
    std::string nombre = leerTexto("Nombre: ");
    std::string telefono = leerTexto("Telefono: ");
    std::string usuario = leerTexto("Usuario de acceso: ");
    if (banco.buscarUsuario(usuario)) {
        std::cout << "  Ese usuario ya existe.\n";
        return;
    }
    std::string clave = leerTexto("Clave de acceso: ");
    banco.agregarUsuario(std::make_unique<Cliente>(usuario, clave, nombre, documento, telefono));
    std::cout << "  Cliente creado.\n";
}

static Cliente* pedirCliente(const Banco& banco) {
    Cliente* cliente = banco.buscarPorDocumento(leerTexto("Documento del cliente: "));
    if (!cliente) std::cout << "  Cliente no encontrado.\n";
    return cliente;
}

static void abrirCuenta(Banco& banco) {
    Cliente* cliente = pedirCliente(banco);
    if (!cliente) return;

    std::cout << "1. Ahorros\n2. Corriente\n";
    long long tipo = leerNumero("Tipo de cuenta: ", 1, 2);
    long long deposito = leerNumero("Deposito inicial: ", 0, MONTO_MAXIMO);
    std::string numero = banco.generarNumeroCuenta();

    if (tipo == 1) {
        cliente->agregarCuenta(std::make_unique<CuentaAhorros>(numero, deposito));
    } else {
        cliente->agregarCuenta(std::make_unique<CuentaCorriente>(numero, deposito, CUPO_SOBREGIRO));
    }
    std::cout << "  Cuenta " << numero << " creada para " << cliente->getNombre() << ".\n";
}

static void listarClientes(const Banco& banco) {
    if (banco.getClientes().empty()) std::cout << "  No hay clientes.\n";
    for (const Cliente* c : banco.getClientes()) {
        std::cout << "\n" << c->getNombre() << " | Documento: " << c->getDocumento()
                  << " | Telefono: " << c->getTelefono()
                  << " | Usuario: " << c->getUsuario() << "\n";
        c->listarCuentas();
    }
}

static void cambiarBloqueo(Banco& banco) {
    Cliente* cliente = pedirCliente(banco);
    if (!cliente) return;
    cliente->listarCuentas();
    if (cliente->cantidadCuentas() == 0) return;

    long long n = leerNumero("Numero de la lista: ", 1, cliente->cantidadCuentas());
    Cuenta& cuenta = cliente->getCuenta(n - 1);
    cuenta.cambiarBloqueo(!cuenta.estaBloqueada());
    std::cout << "  La cuenta " << cuenta.getNumero() << " quedo "
              << (cuenta.estaBloqueada() ? "BLOQUEADA" : "ACTIVA") << ".\n";
}

void menuTrabajador(Banco& banco) {
    while (true) {
        std::cout << "\n=== MENU TRABAJADOR ===\n"
                  << "1. Crear cliente\n2. Abrir cuenta\n3. Listar clientes y cuentas\n"
                  << "4. Bloquear / desbloquear cuenta\n0. Cerrar sesion\n";
        switch (leerNumero("Opcion: ", 0, 4)) {
            case 1: crearCliente(banco); break;
            case 2: abrirCuenta(banco); break;
            case 3: listarClientes(banco); break;
            case 4: cambiarBloqueo(banco); break;
            case 0: return;
        }
    }
}
