/**
 * @file main.cpp
 * @brief Programa principal - Ejecutable hogar inteligente.
 *
 * El programa crea 3 dispositivos inteligentes para luego generar una simulación de 3 horas de uso
 * Genera un reporte tipo texto con el consumo total de cada dispositivo
 * 
 * Usa STL (`std::vector`) para guardar los 3 dispositivos en el vector 
 * y fstream ('std::ofstream') para generar el archivo de salida, según lo solicitado por el punto
 *
 * @section Ejemplo de uso:
 * @code
 * Lámpara LED: 30 Wh
 * Aire Acondicionado: 4500 Wh
 * @endcode
 * 
 */

#include "Dispositivo.h"
#include "DispositivoInteligente.h"
#include <vector>
#include <fstream>
#include <iostream>
#include <iomanip>

int main() {
    std::vector<DispositivoInteligente> hogar; // Contenedor STL: vector de dispositivos inteligentes

    // Crea al menos 2 dispositivos
    hogar.emplace_back("Lámpara LED", false, 10.0f, true);   // 10W
    hogar.emplace_back("Aire Acondicionado", false, 1500.0f, true); // 1500W
    hogar.emplace_back("Sensor Temperatura", false, 0.5f, false);  // sin control

    std::cout << "=== SIMULACIÓN DE HOGAR INTELIGENTE ===\n" << std::endl;

    std::cout << "Estado inicial:\n"; // Mostrar estado inicial
    for (const auto& d : hogar) {
        d.mostrar();
    }
    std::cout << std::endl;

    
    hogar[0].encender(); // Encender dispositivo 1
    hogar[1].encender(); // Encender dispositivo 2
    hogar[2].encender(); // No permite control del dispositivo 3 

    std::cout << std::endl;

    std::cout << "Uso durante 3 horas de los dispositivos ...\n"; // Simular uso durante 3 horas
    for (auto& d : hogar) {
        d.medirConsumo(3.0f);
    }
    std::cout << std::endl;

    hogar[0].apagar(); // Apagar dispositivo 1
    hogar[1].apagar(); // Apagar dispositivo 2

    std::cout << std::endl;

    std::cout << "Estado final:\n"; // Mostrar estado final
    for (const auto& d : hogar) {
        d.mostrar();
    }


 /**
 * @brief Genera un reporte de consumo de energía en un archivo de texto.
 * 
 * @note El archivo al se ejecutado el programa desde VSCode 
 * va a generarse en la carpeta build con los demás archivos de CMakeLists.txt
 * 
 * @note El archivo se llamará "reporte_consumo.txt"
 *
 */


    // === REPORTE DE CONSUMO DE ENERGÍA:  ===
    std::ofstream archivo("reporte_consumo.txt");
    if (archivo.is_open()) {
        archivo << "REPORTE DE CONSUMO DE ENERGÍA - HOGAR INTELIGENTE\n";
        archivo << "=====================================\n\n";
        archivo << std::left << std::setw(25) << "Dispositivo"
                << std::setw(15) << "Consumo Total" << std::endl;
        archivo << std::string(40, '-') << std::endl;

        for (const auto& d : hogar) {
            archivo << std::left << std::setw(25) << d.getNombre()
                    << std::right << std::setw(10) << d.getConsumoAcumulado() << " Wh" << std::endl;
        }
        archivo.close();
        std::cout << "\nReporte generado: reporte_consumo.txt\n";
    } else {
        std::cout << "\nError al generar el reporte.\n";
    }

    return 0;
}