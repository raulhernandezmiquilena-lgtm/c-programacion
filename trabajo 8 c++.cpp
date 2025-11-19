#include <iostream>
#include <vector>
#include <numeric> 
#include <iomanip> 

int main() {
    float calificacion = 0.0;
    float suma_total = 0.0;
    int contador_calificaciones = 0;

    std::cout << "Ingresa calificaciones (ingresa -1 para terminar):" << std::endl;

  
    do {
        std::cout << "Calificacion: ";
        
        if (!(std::cin >> calificacion)) {
            
            std::cerr << "Entrada invalida. Saliendo del programa." << std::endl;
            return 1; 
        }

        
        if (calificacion != -1) {
           
            suma_total += calificacion;
            contador_calificaciones++;
        }

    } while (calificacion != -1);

    std::cout << "------------------------------------------" << std::endl;

  
    if (contador_calificaciones == 0) {
        std::cout << "No se ingresaron calificaciones validas para calcular el promedio." << std::endl;
    } else {
        float promedio = suma_total / contador_calificaciones;

      
        std::cout << std::fixed << std::setprecision(2);
        std::cout << "Promedio de las calificaciones: " << promedio << std::endl;
        std::cout << "Total de calificaciones ingresadas: " << contador_calificaciones << std::endl;
    }

    return 0;
}