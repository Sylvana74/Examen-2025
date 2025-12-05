#ifndef VENDEDOREMPRESA_H
#define VENDEDOREMPRESA_H

#include "Vendedor.h" 

class VendedorEmpresa : public Vendedor {
public:
    
    VendedorEmpresa(const std::string& nombre, const std::string& dni, double salario);

    
    void trabajar() const override;
    void notificar(const std::string& mensaje) const override;
    std::string getArea() const override;
};

#endif 