#include "DispositivoInteligente.h"
#include <iostream>

/**
 * @brief Implementa el constructor 
 * @param nom Nombre del dispositivo
 * @param est Estado inicial (ignorado)
 * @param c Consumo por hora en vatios
 * @param ct Permite el control remoto de los dispositivos (acceso para apagar y encender)
 * @note `estado` siempre inicia en `false`.
 */
DispositivoInteligente::DispositivoInteligente(std::string nom, bool est, float c, bool ct)
    : nombre(nom), estado(false), consumoEnergia(c), consumoAcumulado(0.0f), control(ct) {}

/**
 * @brief Enciende el dispositivo, valida que haya control remoto
 * y que esté apagado.
 */
void DispositivoInteligente::encender() {
    if (control && !estado) {
        estado = true;
        std::cout << "El dispositivo '" << nombre << "' está encendido." << std::endl;
    } else if (!control) {
        std::cout << "El dispositivo '" << nombre << "' no permite control remoto." << std::endl;
    } else {
        std::cout << "El dispositivo '" << nombre << "' ya está encendido." << std::endl;
    }
}

/**
 * @brief Apaga el dispositivo, verifica que haya control remoto 
 * y que esté encendido.
 */
void DispositivoInteligente::apagar() {
    if (control && estado) {
        estado = false;
        std::cout << "El dispositivo '" << nombre << "' está apagado." << std::endl;
    } else if (!control) {
        std::cout << "El dispositivo '" << nombre << "' no permite control remoto." << std::endl;
    } else {
        std::cout << "El dispositivo '" << nombre << "' ya está apagado." << std::endl;
    }
}

/**
 * @brief Acumula el consumo si está encendido.
 * @param horas Horas de uso del dispositivo inteligente. 
 */

void DispositivoInteligente::medirConsumo(float horas) {
    if (estado) {
        float consumoHora = consumoEnergia * horas;
        consumoAcumulado += consumoHora;
        std::cout << "Consumo registrado: " << consumoHora << " Wh en " << horas << " horas." << std::endl;
    }
}

/**
 * @brief Muestra el estado del dispositivo inteligente.
 * 
 * Muestra:
 * - Nombre, estado (encendido/apagado), consumo por hora, consumo acumulado y si permite control remoto.
 */
void DispositivoInteligente::mostrar() const {
    std::cout << "Nombre: " << nombre
              << " | Estado: " << (estado ? "Encendido" : "Apagado")
              << " | Consumo/h: " << consumoEnergia << " W"
              << " | Consumo total: " << consumoAcumulado << " Wh"
              << " | Control: " << (control ? "Sí" : "No") << std::endl;
}