#ifndef VENDEDORPROFESIONAL_H
#define VENDEDORPROFESIONAL_H

#include "Vendedor.h" 

class VendedorProfesional : public Vendedor {
public:
    
    VendedorProfesional(const std::string& nombre, const std::string& dni, double salario);

    
    void trabajar() const override;
    void notificar(const std::string& mensaje) const override;
    std::string getArea() const override;
};

#endif 