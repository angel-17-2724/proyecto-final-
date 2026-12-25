#include "Menus.h"
#include "Utilidades.h"
#include <iostream>

static void crearTrabajador(Banco& banco) {
    std::string usuario = leerTexto("Usuario: ");
    if (banco.buscarUsuario(usuario)) {
        std::cout << "  Ese usuario ya existe.\n";
        return;
    }
    std::string clave = leerTexto("Clave: ");
    std::string nombre = leerTexto("Nombre: ");
    std::string cargo = leerTexto("Cargo: ");
    banco.agregarUsuario(std::make_unique<Trabajador>(usuario, clave, nombre, cargo));
    std::cout << "  Trabajador creado.\n";
}

static void listarTrabajadores(const Banco& banco) {
    if (banco.getTrabajadores().empty()) std::cout << "  No hay trabajadores.\n";
    for (const Trabajador* t : banco.getTrabajadores()) {
        std::cout << "  " << t->getUsuario() << " - " << t->getNombre() << " - "
                  << t->getCargo() << " - " << (t->estaActivo() ? "ACTIVO" : "INACTIVO") << "\n";
    }
}

static void desactivarTrabajador(Banco& banco) {
    std::string usuario = leerTexto("Usuario del trabajador: ");
    auto* t = dynamic_cast<Trabajador*>(banco.buscarUsuario(usuario));
    if (!t) {
        std::cout << "  No existe un trabajador con ese usuario.\n";
        return;
    }
    t->desactivar();
    std::cout << "  Trabajador desactivado.\n";
}

void menuAdmin(Banco& banco) {
    while (true) {
        std::cout << "\n=== MENU ADMINISTRADOR ===\n"
                  << "1. Crear trabajador\n2. Listar trabajadores\n"
                  << "3. Desactivar trabajador\n0. Cerrar sesion\n";
        switch (leerNumero("Opcion: ", 0, 3)) {
            case 1: crearTrabajador(banco); break;
            case 2: listarTrabajadores(banco); break;
            case 3: desactivarTrabajador(banco); break;
            case 0: return;
        }
    }
}
