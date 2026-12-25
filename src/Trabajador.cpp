#include "Trabajador.h"

Trabajador::Trabajador(const std::string& usuario, const std::string& clave,
                       const std::string& nombre, const std::string& cargo)
    : Usuario(usuario, clave, nombre), cargo(cargo) {}

std::string Trabajador::rol() const { return "Trabajador"; }
std::string Trabajador::getCargo() const { return cargo; }
