#include "Sucursal.h"
#include <iostream>


Sucursal::Sucursal(const std::string& nombre) 
    : nombre(nombre) {}


Sucursal::~Sucursal() {
    
    for (Vendedor* v : vendedores) {
        
        delete v;
        v = nullptr; 
    }
    vendedores.clear();
    std::cout << "\n[Sistema] Destructor de Sucursal: Memoria de Vendedores liberada correctamente." << std::endl;
}


void Sucursal::agregarVendedor(Vendedor* v) {
    if (v != nullptr) {
        vendedores.push_back(v);
        // std::cout << "  > Vendedor agregado a la Sucursal " << nombre << std::endl;
    }
}


void Sucursal::listarVendedores() const {
    std::cout << "\n--- LISTADO DE VENDEDORES DE SUCURSAL " << nombre << " ---" << std::endl;
    if (vendedores.empty()) {
        std::cout << "No hay vendedores en esta sucursal." << std::endl;
        return;
    }

    int i = 1;
    for (const Vendedor* v : vendedores) {
        // Polimorfismo: llama a getArea() de la clase específica (Particular, Profesional, Empresa)
        std::cout << "Vendedor " << i++ << " (Categoría: " << v->getArea() << "):" << std::endl;
        v->mostrarDatosPersonales();
        std::cout << "  - Salario: $" << v->getSalario() << std::endl;
    }
    std::cout << "------------------------------------------------------" << std::endl;
}