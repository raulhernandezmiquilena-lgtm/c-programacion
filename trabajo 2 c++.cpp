#include <iostream>

int main() {
    int suma = 0; 
    for (int i = 1; i <= 100; i++) {
        suma += i; 
    }

    std::cout << "La suma de los primeros 100 numeros naturales es: " << suma << std::endl;

    return 0;
}