#pragma once
#include <memory>
#include <string>
#include <vector>
#include "Admin.h"
#include "Cliente.h"
#include "Trabajador.h"

// Guarda en memoria todos los usuarios del banco.
class Banco {
private:
    std::vector<std::unique_ptr<Usuario>> usuarios;
    int consecutivoCuenta;

public:
    Banco();  // crea el administrador semilla

    Usuario* iniciarSesion(const std::string& usuario, const std::string& clave) const;
    Usuario* buscarUsuario(const std::string& usuario) const;
    Cliente* buscarPorDocumento(const std::string& documento) const;

    void agregarUsuario(std::unique_ptr<Usuario> nuevo);
    std::string generarNumeroCuenta();

    std::vector<Trabajador*> getTrabajadores() const;
    std::vector<Cliente*> getClientes() const;
};
