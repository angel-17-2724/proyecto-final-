#pragma once
#include <string>

// Clase base de Admin, Trabajador y Cliente.
class Usuario {
private:
    std::string usuario;
    std::string clave;
    std::string nombre;
    bool activo;

public:
    Usuario(const std::string& usuario, const std::string& clave, const std::string& nombre);
    virtual ~Usuario() = default;

    virtual std::string rol() const = 0;

    std::string getUsuario() const;
    std::string getNombre() const;
    bool estaActivo() const;
    void desactivar();
    bool validarClave(const std::string& intento) const;
};
