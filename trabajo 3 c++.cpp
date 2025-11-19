#include <iostream>

int main() {
    int numero;

  
    std::cout << "Por favor, introduce un número entero positivo para iniciar la cuenta regresiva: ";
    std::cin >> numero;

  
    if (numero <= 0) {
        std::cout << "El número debe ser positivo. Terminando el programa." << std::endl;
        return 1; 
    }

    std::cout << "Iniciando cuenta regresiva:" << std::endl;

    while (numero >= 1) {
       
        std::cout << numero << std::endl;

        
        numero--; 
    }

    std::cout << "¡Despegue!" << std::endl;

    return 0;
}