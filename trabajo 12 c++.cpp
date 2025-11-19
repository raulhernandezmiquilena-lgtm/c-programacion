#include <iostream>
#include <iomanip> 
double sumar(double a, double b) {
    return a + b;
}


double restar(double a, double b) {
    return a - b;
}


double multiplicar(double a, double b) {
    return a * b;
}


double dividir(double a, double b) {
   
    return a / b;
}

int main() {
    int opcion;
    double num1, num2, resultado;
    bool salir = false;

    
    do {
        
        std::cout << "\n--- Calculadora Basica ---" << std::endl;
        std::cout << "1. Sumar" << std::endl;
        std::cout << "2. Restar" << std::endl;
        std::cout << "3. Multiplicar" << std::endl;
        std::cout << "4. Dividir" << std::endl;
        std::cout << "5. Salir" << std::endl;
        std::cout << "Seleccione una opcion: ";
        
       
        if (!(std::cin >> opcion)) {
            std::cerr << "Entrada invalida. Saliendo del programa." << std::endl;
            return 1; 
        }

        
        switch (opcion) {
            case 1:
            case 2:
            case 3:
            case 4:
                
                std::cout << "Ingrese el primer numero: ";
                std::cin >> num1;
                std::cout << "Ingrese el segundo numero: ";
                std::cin >> num2;
                break;
            case 5:
                std::cout << "Saliendo de la calculadora. ¡Hasta luego!" << std::endl;
                salir = true;
                break;
            default:
                std::cout << "Opcion no valida. Intente de nuevo." << std::endl;
                
                continue; 
        }

        if (salir) break; 
        switch (opcion) {
            case 1:
                resultado = sumar(num1, num2);
                std::cout << "Resultado: " << num1 << " + " << num2 << " = " << resultado << std::endl;
                break;
            case 2:
                resultado = restar(num1, num2);
                std::cout << "Resultado: " << num1 << " - " << num2 << " = " << resultado << std::endl;
                break;
            case 3:
                resultado = multiplicar(num1, num2);
                std::cout << "Resultado: " << num1 << " * " << num2 << " = " << resultado << std::endl;
                break;
            case 4:
                // Requerimiento: Validar que el divisor no sea cero
                if (num2 == 0) {
                    std::cout << "Error: No se puede dividir por cero." << std::endl;
                } else {
                    resultado = dividir(num1, num2);
                    std::cout << "Resultado: " << num1 << " / " << num2 << " = " << resultado << std::endl;
                }
                break;
        }

    } while (!salir); 

    return 0;
}