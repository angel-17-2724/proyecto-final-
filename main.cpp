#include <iostream>
#include "Menus.h"
#include "Utilidades.h"

int main() {
    Banco banco;

    while (true) {
        std::cout << "\n===== SISTEMA BANCARIO =====\n1. Iniciar sesion\n0. Salir\n";
        if (leerNumero("Opcion: ", 0, 1) == 0) break;

        std::string usuario = leerTexto("Usuario: ");
        std::string clave = leerTexto("Clave: ");
        Usuario* actual = banco.iniciarSesion(usuario, clave);

        if (!actual) {
            std::cout << "  Credenciales invalidas o usuario inactivo.\n";
            continue;
        }
        std::cout << "\nBienvenido, " << actual->getNombre() << " (" << actual->rol() << ")\n";

        if (auto* cliente = dynamic_cast<Cliente*>(actual)) menuCliente(*cliente);
        else if (dynamic_cast<Trabajador*>(actual)) menuTrabajador(banco);
        else menuAdmin(banco);
    }
    std::cout << "Hasta pronto.\n";
    return 0;
}
