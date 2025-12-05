#ifndef VENDEDOREMPRESA_H
#define VENDEDOREMPRESA_H

#include "Vendedor.h"

class VendedorEmpresa : public Vendedor {
public:
    // Constructor
    VendedorEmpresa(const std::string& nombre, const std::string& dni, double salario);

    // Implementación de métodos virtuales puros
    void trabajar() const override;
    void notificar(const std::string& mensaje) const override;
    std::string getArea() const override;
};

#endif // VENDEDOREMPRESA_H