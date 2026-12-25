#include "Admin.h"

Admin::Admin(const std::string& usuario, const std::string& clave, const std::string& nombre)
    : Usuario(usuario, clave, nombre) {}

std::string Admin::rol() const { return "Administrador"; }
