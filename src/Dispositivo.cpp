#include "Dispositivo.h"

/**
 * @brief Implementación del constructor
 * @param n Nombre del dispositivo
 * @param m Modelo del dispositivo
 */
Dispositivo::Dispositivo(const std::string& n, const std::string& m)
    : nombre(n), modelo(m) {}

/**
 * @brief Implementación del método mostrar, muestra el nombre y modelo del dispositivo
 */
void Dispositivo::mostrar() const {
    std::cout << "Dispositivo: " << nombre 
              << " | Modelo: " << modelo << std::endl;
}