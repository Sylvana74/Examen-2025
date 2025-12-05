#include "Vendedor.h"

// Constructor de la clase Vendedor
Vendedor::Vendedor(const std::string& nombre, const std::string& dni, double salario)
    : nombre(nombre), dni(dni), salario(salario) {}

// Implementación del Destructor
Vendedor::~Vendedor() {
    // std::cout << "Destructor de Vendedor Base: " << nombre << std::endl;
}

// Implementación del método para mostrar Datos Personales
void Vendedor::mostrarDatosPersonales() const {
    std::cout << "  - Nombre: " << nombre << std::endl;
    std::cout << "  - DNI: " << dni << std::endl;
}

// Implementación del Getter de Salario
double Vendedor::getSalario() const {
    return salario;
}