#ifndef VENDEDORPARTICULAR_H
#define VENDEDORPARTICULAR_H

#include "Vendedor.h"

class VendedorParticular : public Vendedor {
public:
    // Constructor
    VendedorParticular(const std::string& nombre, const std::string& dni, double salario);

    // Implementación de métodos virtuales puros
    void trabajar() const override;
    void notificar(const std::string& mensaje) const override;
    std::string getArea() const override;
};

#endif // VENDEDORPARTICULAR_H