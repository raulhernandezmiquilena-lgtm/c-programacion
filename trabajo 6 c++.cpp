#include <iostream>
#include <vector>
#include <algorithm>  
#include <stdexcept>  

/**
 * @brief Encuentra el número máximo en un vector de enteros.
 * 
 * @param vec El vector de entrada (pasado por referencia constante para eficiencia).
 * @return El valor entero más grande encontrado.
 * @throws std::runtime_error si el vector está vacío.
 */
int encontrar_maximo(const std::vector<int>& vec) {
    
    if (vec.empty()) {
        
        throw std::runtime_error("El vector esta vacio, no se puede encontrar un maximo.");
    }

    int max_val = vec[0];

    
    for (const int& elemento : vec) {
       
        if (elemento > max_val) {
            max_val = elemento;
        }
        
    }

    
    return max_val;
}

int main() {
    
    std::vector<int> datos1 = {15, 3, 42, 8, 56, 1};
    try {
        int maximo1 = encontrar_maximo(datos1);
        std::cout << "El valor maximo en datos1 es: " << maximo1 << std::endl; // Salida: 56
    } catch (const std::runtime_error& e) {
        std::cerr << "Error: " << e.what() << std::endl;
    }

    std::cout << "------------------------" << std::endl;

    std::vector<int> datos2 = {}; 
    try {
        int maximo2 = encontrar_maximo(datos2); // 
        std::cout << "El valor maximo en datos2 es: " << maximo2 << std::endl;
    } catch (const std::runtime_error& e) {
        
        std::cerr << "Error al procesar datos2: " << e.what() << std::endl;
    }

    return 0;
}