#include <iostream>
#include <vector>
#include <set>   
#include <algorithm>

/**
 * @brief Filtra los elementos únicos de un vector, manteniendo el orden original.
 * 
 * @param original El vector de entrada con posibles duplicados.
 * @return Un nuevo std::vector<int> con solo elementos únicos.
 */
std::vector<int> obtener_elementos_unicos(const std::vector<int>& original) {
    
    std::set<int> elementos_vistos;
    
    std::vector<int> resultado_unico;

    
    for (int elemento : original) {
        
        if (elementos_vistos.insert(elemento).second) {
            
            resultado_unico.push_back(elemento);
        }
    }

    return resultado_unico;
}

int main() {
    std::vector<int> datos_con_duplicados = {4, 1, 2, 4, 8, 1, 9, 2, 4, 10};

    std::cout << "Vector original: ";
    for (int x : datos_con_duplicados) {
        std::cout << x << " ";
    }
    std::cout << std::endl;

    
    std::vector<int> datos_unicos = obtener_elementos_unicos(datos_con_duplicados);

    std::cout << "Vector con elementos unicos (orden original mantenido): ";
    for (int x : datos_unicos) {
        std::cout << x << " ";
    }
    std::cout << std::endl;
    
    

    return 0;
}