#include "Usuario.h"

Usuario::Usuario(const std::string& usuario, const std::string& clave, const std::string& nombre)
    : usuario(usuario), clave(clave), nombre(nombre), activo(true) {}

std::string Usuario::getUsuario() const { return usuario; }
std::string Usuario::getNombre() const { return nombre; }
bool Usuario::estaActivo() const { return activo; }
void Usuario::desactivar() { activo = false; }
bool Usuario::validarClave(const std::string& intento) const { return clave == intento; }
