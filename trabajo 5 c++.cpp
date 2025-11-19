#include <iostream>
#include <vector> 

int main() {
   
    std::vector<int> numeros = {15, 20, 30, 40, 50};

    std::cout << "Los elementos del vector son:" << std::endl;

    for (const auto& elemento : numeros) {
    
        std::cout << elemento << std::endl;
    }

    return 0;
}