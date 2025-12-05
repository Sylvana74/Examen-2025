#ifndef VENDEDORPARTICULAR_H
#define VENDEDORPARTICULAR_H

#include "Vendedor.h" 

class VendedorParticular : public Vendedor {
public:
    
    VendedorParticular(const std::string& nombre, const std::string& dni, double salario);
    
     
    

    
    void trabajar() const override;
    void notificar(const std::string& mensaje) const override;
    std::string getArea() const override;
};

#endif 