#include "VendedorParticular.h"
#include <iostream>


VendedorParticular::VendedorParticular(const std::string& nombre, const std::string& dni, double salario)
    : Vendedor(nombre, dni, salario) {}


void VendedorParticular::trabajar() const {
    std::cout << "  -> Actividad: Gestionando pedidos individuales, haciendo seguimiento al cliente final y resolviendo consultas." << std::endl;
}


void VendedorParticular::notificar(const std::string& mensaje) const {
    std::cout << "[NOTIFICACIÓN PARTICULAR] Consola: " << mensaje << std::endl;
}


std::string VendedorParticular::getArea() const {
    return "Ventas Minoristas";
}