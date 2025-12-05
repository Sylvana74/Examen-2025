#ifndef VENDEDOR_H
#define VENDEDOR_H

#include <iostream>
#include <string>

// Clase Vendedor: Base Abstracta
class Vendedor {
private:
    std::string nombre;
    std::string dni;
    double salario;

public:
    // Constructor
    Vendedor(const std::string& nombre, const std::string& dni, double salario);

    // Destructor virtual (necesario para la herencia con punteros y polimorfismo)
    virtual ~Vendedor();

    // Métodos virtuales puros (hacen que la clase sea abstracta)
    virtual void trabajar() const = 0;
    virtual void notificar(const std::string& mensaje) const = 0;
    
    // Métodos virtuales no puros para polimorfismo (ej. para obtener área y datos)
    virtual std::string getArea() const = 0;

    // Método para mostrar datos personales (implementación simple en la base)
    void mostrarDatosPersonales() const;

    // Getter del Salario para polimorfismo
    double getSalario() const;
};

#endif // VENDEDOR_H