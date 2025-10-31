/**
 * @file DispositivoInteligente.h
 * @brief Clase para representar dispositivos inteligentes con control de energía.
 *
 * Simula el comportamiento de dispositivos IoT en un hogar:
 * encendido/apagado, consumo energético y reporte.
 * 
 */

#ifndef DISPOSITIVOINTELIGENTE_H
#define DISPOSITIVOINTELIGENTE_H

#include <string>

/**
 * @class DispositivoInteligente
 * @brief Dispositivo con control de encendido y medición de consumo.
 *
 * Permite encender/apagar, medir consumo en vatios-hora y generar reportes.
 * Incluye validación de control remoto.
 *
 */
class DispositivoInteligente {
private:
    std::string nombre;           // Nombre identificador del dispositivo
    bool estado;                  // true = encendido, false = apagado
    float consumoEnergia;         // Consumo en vatios por hora (W)
    float consumoAcumulado;       // Consumo total acumulado (Wh)
    bool control;                 // true = permite control remoto

public:
    /**
     * @brief Constructor de Dispositivo Inteligente 
     * @param nom Nombre del dispositivo
     * @param est Estado inicial (ignorado: siempre inicia apagado)
     * @param c Consumo por hora en vatios
     * @param ct ¿Permite control remoto?
     *
     * @note El estado siempre inicia en `false` (apagado), aunque se pase `true`.
     */
    DispositivoInteligente(std::string nom, bool est, float c, bool ct);

    /**
     * @brief Enciende el dispositivo si está permitido.
     * @return void
     * @pre `control == true` y `estado == false`
     * @post `estado = true`
     *
     * Muestra mensaje de estado.
     */
    void encender();

    /**
     * @brief Apaga el dispositivo si está permitido.
     */
    void apagar();

    /**
     * @brief Registra consumo durante un período.
     * @param horas Tiempo de uso en horas (float)
     *
     * Solo acumula si el dispositivo está encendido.
     * @warning No valida `horas < 0`
     */
    void medirConsumo(float horas);

    /**
     * @brief Muestra información completa del dispositivo.
     */

    void mostrar() const;

    // Getters (para reporte)
    /// @return Nombre del dispositivo
    std::string getNombre() const { return nombre; }

    /// @return Consumo total acumulado en Wh
    float getConsumoAcumulado() const { return consumoAcumulado; }
};

#endif // DISPOSITIVOINTELIGENTE_H