#include "Vendedor.h"


Vendedor::Vendedor(const std::string& nombre, const std::string& dni, double salario)
    : nombre(nombre), dni(dni), salario(salario) {}


Vendedor::~Vendedor() {
    // std::cout << "Destructor de Vendedor Base: " << nombre << std::endl;
}


void Vendedor::mostrarDatosPersonales() const {
    std::cout << "  - Nombre: " << nombre << std::endl;
    std::cout << "  - DNI: " << dni << std::endl;
}


double Vendedor::getSalario() const {
    return salario;
}