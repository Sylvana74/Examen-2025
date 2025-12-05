#ifndef SUCURSAL_H
#define SUCURSAL_H

#include "Vendedor.h"
#include <vector>
#include <string>

class Sucursal {
private:
    std::string nombre;
    
    std::vector<Vendedor*> vendedores;

public:
    
    Sucursal(const std::string& nombre);
    
    
    ~Sucursal();

    
    void agregarVendedor(Vendedor* v);

    
    void listarVendedores() const;
};

#endif 