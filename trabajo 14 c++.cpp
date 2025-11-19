#include <iostream>
#include <vector>
#include <string>
#include <numeric> 
class Estudiante {
public:
    
    std::string nombre;
    double calificacion;

    
    Estudiante(std::string n, double c) : nombre(n), calificacion(c) {}
};


class Curso {
private:
    
    std::vector<Estudiante> listaEstudiantes;

public:
    
    void agregarEstudiante(Estudiante e) {
        listaEstudiantes.push_back(e);
        std::cout << "Se agrego a " << e.nombre << " al curso." << std::endl;
    }

    
    double calcularPromedioClase() const {
        if (listaEstudiantes.empty()) {
            return 0.0; 
        }

        double suma_total = 0.0;

        
        for (const auto& estudiante : listaEstudiantes) {
            suma_total += estudiante.calificacion;
        }

        
        return suma_total / listaEstudiantes.size();
    }
};


int main() {
    
    Estudiante e1("Ana", 95.5);
    Estudiante e2("Luis", 88.0);
    Estudiante e3("Maria", 76.5);
    Estudiante e4("Carlos", 100.0);

    Curso cursoProg;

    
    cursoProg.agregarEstudiante(e1);
    cursoProg.agregarEstudiante(e2);
    cursoProg.agregarEstudiante(e3);
    cursoProg.agregarEstudiante(e4);

    std::cout << "\n------------------------------------------" << std::endl;

    
    double promedio = cursoProg.calcularPromedioClase();
    std::cout << "El promedio de la clase es: " << promedio << std::endl;

    

    return 0;
}