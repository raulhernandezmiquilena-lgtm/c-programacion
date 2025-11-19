#include <iostream>
#include <vector>
#include <algorithm> 

/**
 * @brief Implementa el algoritmo de búsqueda binaria para encontrar un valor en un vector ordenado.
 * 
 * @param vec El vector de enteros ordenado donde buscar.
 * @param valor_buscado El valor que se desea encontrar.
 * @return El índice del valor si se encuentra, o -1 si no está presente.
 */
int busqueda_binaria(const std::vector<int>& vec, int valor_buscado) {
    int izquierda = 0;
    
    int derecha = vec.size() - 1;

    
    while (izquierda <= derecha) {
        
        int medio = izquierda + (derecha - izquierda) / 2;

        
        if (vec[medio] == valor_buscado) {
            return medio; 
        }

        
        if (vec[medio] < valor_buscado) {
            
            izquierda = medio + 1;
        }
        
        else {
            
            derecha = medio - 1;
        }
    }

    
    return -1; 
}

int main() {
    
    std::vector<int> datos = {10, 20, 30, 40, 50, 60, 70, 80, 90, 100};
    
    

    int valor1 = 40;
    int valor2 = 99;

    
    int indice1 = busqueda_binaria(datos, valor1);
    std::cout << "Buscando " << valor1 << ": ";
    if (indice1 != -1) {
        std::cout << "Encontrado en el indice: " << indice1 << std::endl; 
    } else {
        std::cout << "No encontrado." << std::endl;
    }

    
    int indice2 = busqueda_binaria(datos, valor2);
    std::cout << "Buscando " << valor2 << ": ";
    if (indice2 != -1) {
        std::cout << "Encontrado en el indice: " << indice2 << std::endl;
    } else {
        std::cout << "No encontrado." << std::endl; 
    }

    return 0;
}