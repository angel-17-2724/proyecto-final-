#pragma once
#include <memory>
#include <vector>
#include "Cuenta.h"
#include "Usuario.h"

class Cliente : public Usuario {
private:
    std::string documento;
    std::string telefono;
    std::vector<std::unique_ptr<Cuenta>> cuentas;  // composicion

public:
    Cliente(const std::string& usuario, const std::string& clave, const std::string& nombre,
            const std::string& documento, const std::string& telefono);
    std::string rol() const override;
    std::string getDocumento() const;
    std::string getTelefono() const;

    void agregarCuenta(std::unique_ptr<Cuenta> cuenta);
    int cantidadCuentas() const;
    Cuenta& getCuenta(int indice) const;
    void listarCuentas() const;
};
