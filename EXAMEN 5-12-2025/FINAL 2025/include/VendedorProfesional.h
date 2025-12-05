#ifndef VENDEDORPROFESIONAL_H
#define VENDEDORPROFESIONAL_H

#include "Vendedor.h"

class VendedorProfesional : public Vendedor {
public:
    // Constructor
    VendedorProfesional(const std::string& nombre, const std::string& dni, double salario);

    // Implementación de métodos virtuales puros
    void trabajar() const override;
    void notificar(const std::string& mensaje) const override;
    std::string getArea() const override;
};

#endif // VENDEDORPROFESIONAL_H