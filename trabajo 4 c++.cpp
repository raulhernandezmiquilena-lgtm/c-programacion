#include <iostream>
#include <string> 
void saludar(std::string nombre) {
  
    std::cout << "Hola, " << nombre << "!" << std::endl;
}


int main() {
    std::string nombre_usuario = "Anna";

   
    saludar(nombre_usuario);

 
    saludar("Mundo");

    return 0;
}