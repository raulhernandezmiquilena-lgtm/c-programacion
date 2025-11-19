#include <iostream>
#include <string> 
#include <cctype>

int main() {
    std::string palabra;
    int contador_vocales = 0;

  
    std::cout << "Por favor, ingresa una palabra: ";
    std::cin >> palabra;

    for (char caracter : palabra) {
     
        char caracter_lower = std::tolower(caracter);

        switch (caracter_lower) {
            case 'a':
            case 'e':
            case 'i':
            case 'o':
            case 'u':
                contador_vocales++;
                break;
           
        }
    }

   
    std::cout << "La palabra \"" << palabra << "\" contiene "
              << contador_vocales << " vocales." << std::endl;

    return 0;
}