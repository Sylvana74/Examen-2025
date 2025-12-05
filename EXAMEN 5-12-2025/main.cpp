#include <iostream>
#include <vector>
#include "Vendedor.h"
#include "VendedorParticular.h"
#include "VendedorProfesional.h"
#include "VendedorEmpresa.h"
#include "Sucursal.h"

// Función para inicializar y agregar vendedores a la sucursal
void inicializarSistema(Sucursal& sucursal) {
    std::cout << "=== 1. CREACIÓN DE VENDEDORES Y AGREGACIÓN ===" << std::endl;
    
    // Crear 3 vendedores polimórficos en memoria dinámica (Punteros)
    // El tipo de puntero es Vendedor* (la clase base), el tipo de objeto creado es la clase derivada.
    Vendedor* vp = new VendedorParticular("Maria Gomez", "20-12345678-9", 450000.0);
    Vendedor* vprof = new VendedorProfesional("Carlos Lopez", "23-98765432-1", 700000.0);
    Vendedor* vemp = new VendedorEmpresa("Ana Torres", "30-55555555-0", 950000.0);

    // Agregar los vendedores a la sucursal (Agregación)
    sucursal.agregarVendedor(vp);
    sucursal.agregarVendedor(vprof);
    sucursal.agregarVendedor(vemp);
}

// Función para demostrar el Polimorfismo con el método trabajar
void demostrarActividadesPolimorficas(const std::vector<Vendedor*>& vendedores) {
    std::cout << "\n=== 2. DEMOSTRACIÓN DE POLIMORFISMO (Método 'trabajar') ===" << std::endl;
    
    for (const Vendedor* v : vendedores) {
        // La llamada al método 'trabajar()' se resuelve en tiempo de ejecución 
        // dependiendo del tipo de objeto apuntado (Vendedor Particular, Profesional, o Empresa).
        v->mostrarDatosPersonales();
        v->trabajar(); // Llamada polimórfica
        std::cout << "---" << std::endl;
    }
}

// Función para mostrar salario, área y datos personales de forma polimórfica
void recorrerYMostrarDatos(const std::vector<Vendedor*>& vendedores) {
    std::cout << "\n=== 3. RECORRIDO POLIMÓRFICO (Salario, Área y Datos) ===" << std::endl;

    for (const Vendedor* v : vendedores) {
        std::cout << "* **Vendedor Tipo:** " << v->getArea() << std::endl; // Polimorfismo en getArea
        v->mostrarDatosPersonales();
        std::cout << "* **Salario:** $" << v->getSalario() << std::endl; // Método no-virtual pero que usa datos de la base
        std::cout << "---" << std::endl;
    }
}

// Función para enviar notificaciones (Mensaje x consola x Vendedor)
void enviarNotificaciones(const std::vector<Vendedor*>& vendedores, const std::string& mensaje) {
    std::cout << "\n=== 4. ENVÍO DE NOTIFICACIONES (Polimorfismo en 'notificar') ===" << std::endl;
    
    for (const Vendedor* v : vendedores) {
        // La notificacion se personaliza según el tipo de vendedor
        v->notificar(mensaje); // Llamada polimórfica
    }
}


int main() {
    // La Sucursal se crea en el Stack. Su destructor se llamará automáticamente.
    Sucursal sucursal_central("Central Mar del Plata");

    // 1. Inicialización y Agregación
    inicializarSistema(sucursal_central);

    // Obtenemos los punteros de los vendedores para las demostraciones polimórficas
    // NOTA: En un sistema real, no haríamos esto. Simplemente trabajaríamos a través de la Sucursal.
    // Lo hacemos para separar las demostraciones por requerimiento.
    std::vector<Vendedor*> vendedores_demo;
    
    // Simulamos la colección de punteros a Vendedores
    vendedores_demo.push_back(new VendedorParticular("Maria Gomez", "20-12345678-9", 450000.0));
    vendedores_demo.push_back(new VendedorProfesional("Carlos Lopez", "23-98765432-1", 700000.0));
    vendedores_demo.push_back(new VendedorEmpresa("Ana Torres", "30-55555555-0", 950000.0));


    // 2. Demostración de Actividades (Método Trabajar Polimórfico)
    demostrarActividadesPolimorficas(vendedores_demo);

    // 3. Recorrer y Mostrar Datos (Salario, Área y Datos Polimórficos)
    recorrerYMostrarDatos(vendedores_demo);

    // 4. Envío de Notificaciones
    enviarNotificaciones(vendedores_demo, "¡Nueva promoción de invierno disponible!");

    // 5. Listar Vendedores de la Sucursal (demostrando la Agregación)
    sucursal_central.listarVendedores();
    
    std::cout << "\n=== 5. LIBERACIÓN DE MEMORIA DINÁMICA ===" << std::endl;
    // Los vendedores_demo deben ser liberados manualmente ya que se crearon con new en main
    for (Vendedor* v : vendedores_demo) {
        delete v;
        v = nullptr;
    }
    // Los vendedores agregados a sucursal_central se liberan automáticamente
    // cuando sucursal_central se destruye al final de main (destructor de Sucursal).

    std::cout << "Fin del programa. Memoria dinámica liberada correctamente." << std::endl;

    return 0;
}