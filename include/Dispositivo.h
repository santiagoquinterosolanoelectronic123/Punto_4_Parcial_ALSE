/**
 * @file Dispositivo.h
 * @brief Clase que representa un dispositivo génerico y básico. 
 *
 * La clase define las propiedades básicas de cualquier dispositivo,
 * como nombre y modelo.
 */

#ifndef DISPOSITIVO_H
#define DISPOSITIVO_H

#include <string>
#include <iostream>

/**
 * @class Dispositivo
 * @brief 
 *
 * La clase representa un dispositivo físico
 * Almacena información básica de este último como lo es el nombre y modelo
 */
class Dispositivo {
private:
    std::string nombre;   // Nombre del dispositivo
    std::string modelo;   // Modelo del dispositivo

public:
    /**
     * @brief Constructor de la clase Dispositivo.
     * @param n Nombre del dispositivo (por defecto: "Desconocido")
     * @param m Modelo del dispositivo (por defecto: "Genérico")
     *
     */
    Dispositivo(const std::string& n = "Desconocido", const std::string& m = "Genérico");

    /**
     * @brief Muestra la información del dispositivo en consola.
     *
     * Imprime el nombre y modelo en formato legible.
     * @note No retorna valor.
     */
    void mostrar() const;
};

#endif // DISPOSITIVO_H