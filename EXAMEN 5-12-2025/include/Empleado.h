// Archivo: include/Empleado.h
#ifndef EMPLEADO_H
#define EMPLEADO_H

#include <string>
#include <iostream>

using namespace std;


 
class Empleado {
protected:
    string nombre;
    string area;
    double salario;

public:
    
    Empleado(string _nombre, string _area, double _salario) 
        : nombre(_nombre), area(_area), salario(_salario) {}

    
    virtual ~Empleado() {}

    
     
    virtual void Trabajar() = 0;

     
    void RecibirNotificacion(string mensaje) {
        cout << ">>> Notificación para " << nombre << ": " << mensaje << endl;
    }

     
    virtual void MostrarDatos() {
        cout << "Nombre: " << nombre << " | Area: " << area << " | Salario: $" << salario << endl;
    }
    
    
    string getNombre() const { return nombre; }
};

#endif