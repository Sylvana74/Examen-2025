#ifndef VENDEDOR_H
#define VENDEDOR_H

#include <iostream>
#include <string>


class Vendedor {
private:
    std::string nombre;
    std::string dni;
    double salario;

public:
    
    Vendedor(const std::string& nombre, const std::string& dni, double salario);

     
    
    virtual ~Vendedor();

    
    
    virtual void trabajar() const = 0;
    virtual void notificar(const std::string& mensaje) const = 0;
    
    
    virtual std::string getArea() const = 0;

    
    void mostrarDatosPersonales() const;

    
    double getSalario() const;
};

#endif 