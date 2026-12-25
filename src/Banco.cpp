#include "Banco.h"
#include <utility>

Banco::Banco() : consecutivoCuenta(1000) {
    agregarUsuario(std::make_unique<Admin>("admin", "admin123", "Administrador principal"));
}

Usuario* Banco::buscarUsuario(const std::string& usuario) const {
    for (const auto& u : usuarios) {
        if (u->getUsuario() == usuario) return u.get();
    }
    return nullptr;
}

Usuario* Banco::iniciarSesion(const std::string& usuario, const std::string& clave) const {
    Usuario* u = buscarUsuario(usuario);
    if (u && u->estaActivo() && u->validarClave(clave)) return u;
    return nullptr;
}

Cliente* Banco::buscarPorDocumento(const std::string& documento) const {
    for (Cliente* c : getClientes()) {
        if (c->getDocumento() == documento) return c;
    }
    return nullptr;
}

void Banco::agregarUsuario(std::unique_ptr<Usuario> nuevo) {
    usuarios.push_back(std::move(nuevo));
}

std::string Banco::generarNumeroCuenta() {
    return std::to_string(++consecutivoCuenta);
}

std::vector<Trabajador*> Banco::getTrabajadores() const {
    std::vector<Trabajador*> lista;
    for (const auto& u : usuarios) {
        if (auto* t = dynamic_cast<Trabajador*>(u.get())) lista.push_back(t);
    }
    return lista;
}

std::vector<Cliente*> Banco::getClientes() const {
    std::vector<Cliente*> lista;
    for (const auto& u : usuarios) {
        if (auto* c = dynamic_cast<Cliente*>(u.get())) lista.push_back(c);
    }
    return lista;
}
