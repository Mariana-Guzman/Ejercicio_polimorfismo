#include <iostream>
#include <vector>

#include "../include/Empleado.h"
#include "../include/Desarrollador_junior.h"
#include "../include/Desarrollador_senior.h"
#include "../include/Lider_tecnico.h"
#include "../include/Tester.h"

using namespace std;

int main() {

    vector<Empleado*> empleados;


    empleados.push_back(
        new Desarrollador_junior("Ana Torres", 25000.0)
    );

    empleados.push_back(
        new Desarrollador_junior("Luis Ramirez", 27000.0)
    );


    empleados.push_back(
        new Desarrollador_senior("Maria Gomez", 40000.0)
    );

    empleados.push_back(
        new Desarrollador_senior("Carlos Perez", 45000.0)
    );


    empleados.push_back(
        new Lider_tecnico("Sofia Mendez", 60000.0)
    );

    empleados.push_back(
        new Lider_tecnico("Andres Vargas", 65000.0)
    );


    empleados.push_back(
        new Tester("Diana Rios", 28000.0)
    );

    empleados.push_back(
        new Tester("Pedro Castillo", 3000.0)
    );

    cout << "         NOMINA DE EMPLEADOS\n";
    cout << "--------------------------------------------------\n";

    double total = 0.0;

    for (int i = 0; i < empleados.size(); i++) {

        empleados[i]->mostrarInfo();

        total += empleados[i]->calcularSalario();

        cout << "\n";
    }

    cout << "--------------------------------------------------\n";
    cout << "TOTAL A PAGAR: $" << total << "\n";

    for (int i = 0; i < empleados.size(); i++) {
        delete empleados[i];
    }

    return 0;
}
