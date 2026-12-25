#pragma once
#include "Usuario.h"

class Trabajador : public Usuario {
private:
    std::string cargo;

public:
    Trabajador(const std::string& usuario, const std::string& clave,
               const std::string& nombre, const std::string& cargo);
    std::string rol() const override;
    std::string getCargo() const;
};
