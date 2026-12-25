#include "Utilidades.h"
#include <cstdlib>
#include <ctime>
#include <iostream>

std::string leerTexto(const std::string& mensaje) {
    std::string texto;
    while (true) {
        std::cout << mensaje;
        if (!std::getline(std::cin, texto)) std::exit(0);  // fin de la entrada

        // Quita los espacios del inicio y del final
        size_t inicio = texto.find_first_not_of(" \t\r");
        if (inicio != std::string::npos) {
            size_t fin = texto.find_last_not_of(" \t\r");
            return texto.substr(inicio, fin - inicio + 1);
        }
        std::cout << "  El campo no puede estar vacio.\n";
    }
}

long long leerNumero(const std::string& mensaje, long long minimo, long long maximo) {
    while (true) {
        std::string texto = leerTexto(mensaje);
        // Solo digitos y maximo 15 para evitar desbordamientos
        if (texto.size() <= 15 && texto.find_first_not_of("0123456789") == std::string::npos) {
            long long numero = std::stoll(texto);
            if (numero >= minimo && numero <= maximo) return numero;
        }
        std::cout << "  Valor invalido. Ingrese un numero entre " << minimo
                  << " y " << maximo << " (sin puntos ni comas).\n";
    }
}

std::string fechaActual() {
    std::time_t ahora = std::time(nullptr);
    char texto[20];
    std::strftime(texto, sizeof(texto), "%Y-%m-%d %H:%M:%S", std::localtime(&ahora));
    return texto;
}
