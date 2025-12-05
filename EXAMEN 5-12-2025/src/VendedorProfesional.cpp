#include "VendedorProfesional.h"
#include <iostream>


VendedorProfesional::VendedorProfesional(const std::string& nombre, const std::string& dni, double salario)
    : Vendedor(nombre, dni, salario) {}


void VendedorProfesional::trabajar() const {
    std::cout << "  -> Actividad: Asesorando a clientes profesionales, gestionando la cartera y cerrando contratos especializados." << std::endl;
}


void VendedorProfesional::notificar(const std::string& mensaje) const {
    std::cout << "[NOTIFICACIÓN PROFESIONAL] Consola: " << mensaje << std::endl;
}


std::string VendedorProfesional::getArea() const {
    return "Cuentas Clave";
}