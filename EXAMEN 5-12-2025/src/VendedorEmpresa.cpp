#include "VendedorEmpresa.h"
#include <iostream>


VendedorEmpresa::VendedorEmpresa(const std::string& nombre, const std::string& dni, double salario)
    : Vendedor(nombre, dni, salario) {}


void VendedorEmpresa::trabajar() const {
    std::cout << "  -> Actividad: Negociando grandes volúmenes y cerrando acuerdos con clientes corporativos." << std::endl;
}


void VendedorEmpresa::notificar(const std::string& mensaje) const {
    std::cout << "[NOTIFICACIÓN EMPRESA] Consola: " << mensaje << std::endl;
}


std::string VendedorEmpresa::getArea() const {
    return "Corporativo B2B";
}