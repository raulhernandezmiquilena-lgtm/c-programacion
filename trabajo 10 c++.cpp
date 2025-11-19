#include <iostream>
#include <vector>
#include <tuple>    
#include <algorithm>  
#include <limits>    

/**
 * @brief Encuentra los valores mínimo y máximo en un vector de enteros.
 * 
 * @param datos El vector de entrada (pasado por referencia constante).
 * @return Un std::tuple<int, int> donde el primer elemento es el mínimo y el segundo el máximo.
 */
std::tuple<int, int> encontrar_min_max(const std::vector<int>& datos) {
    if (datos.empty()) {
        
        return std::make_tuple(std::numeric_limits<int>::max(), 
                               std::numeric_limits<int>::min());
    }

    
    auto min_it = std::min_element(datos.begin(), datos.end());
    auto max_it = std::max_element(datos.begin(), datos.end());

    
    return std::make_tuple(*min_it, *max_it);
}

int main() {
    std::vector<int> calificaciones = {85, 92, 78, 95, 88, 70, 99};

    
    std::tuple<int, int> resultado = encontrar_min_max(calificaciones);

    
    int minimo_val_A = std::get<0>(resultado);
    int maximo_val_A = std::get<1>(resultado); 

    std::cout << "--- Metodo A (std::get) ---" << std::endl;
    std::cout << "Calificacion minima: " << minimo_val_A << std::endl;
    std::cout << "Calificacion maxima: " << maximo_val_A << std::endl;

    std::cout << "\n---------------------------\n" << std::endl;

    
    int minimo_val_B, maximo_val_B;
    std::tie(minimo_val_B, maximo_val_B) = encontrar_min_max(calificaciones);

    std::cout << "--- Metodo B (std::tie) ---" << std::endl;
    std::cout << "Calificacion minima: " << minimo_val_B << std::endl;
    std::cout << "Calificacion maxima: " << maximo_val_B << std::endl;
    
   
    return 0;
}