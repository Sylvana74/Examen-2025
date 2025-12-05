#ifndef SUCURSAL_H
#define SUCURSAL_H

#include "Vendedor.h"
#include <vector>
#include <string>

class Sucursal {
private:
    std::string nombre;
    // Agregación: La sucursal 'agrega' o contiene punteros a Vendedores
    std::vector<Vendedor*> vendedores;

public:
    // Constructor
    Sucursal(const std::string& nombre);
    
    // Destructor: responsable de liberar la memoria dinámica de los Vendedores
    ~Sucursal();

    // Método para agregar un vendedor
    void agregarVendedor(Vendedor* v);

    // Método para listar vendedores (usa polimorfismo)
    void listarVendedores() const;
};

#endif // SUCURSAL_H