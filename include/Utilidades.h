#pragma once
#include <string>

// Funciones de apoyo para leer y validar datos por consola.
std::string leerTexto(const std::string& mensaje);
long long leerNumero(const std::string& mensaje, long long minimo, long long maximo);
std::string fechaActual();
