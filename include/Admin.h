#pragma once
#include "Usuario.h"

class Admin : public Usuario {
public:
    Admin(const std::string& usuario, const std::string& clave, const std::string& nombre);
    std::string rol() const override;
};
