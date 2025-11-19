#include <iostream>
#include <string>
#include <map>     
#include <sstream>  
#include <iomanip> 

int main() {
    std::string frase;
    
    std::map<std::string, int> frecuencia_palabras;

    std::cout << "Ingresa una frase o linea de texto: " << std::endl;
   
    std::getline(std::cin, frase);

   
    std::stringstream ss(frase);
    std::string palabra;

   
    while (ss >> palabra) {
       
        frecuencia_palabras[palabra]++; 
    }

    std::cout << "\nFrecuencia de palabras:" << std::endl;
   
    for (const auto& par : frecuencia_palabras) {
     
        std::cout << std::setw(15) << std::left << par.first << ": " << par.second << std::endl;
    }

    return 0;
}