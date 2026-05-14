#include "Desarrollador_senior.h"
#include <iostream>

Desarrollador_senior::Desarrollador_senior(string nombre, double salarioBase): Empleado(nombre, salarioBase)
{}
double Desarrollador_senior::calcularSalario(){
    return salarioBase + (salarioBase * 0.2);
}
void Desarrollador_senior::mostrarInfo(){
    cout << "Desarrollador senior" << "\n";
    Empleado::mostrarInfo();
    cout << "Bono aplicado: 20%" << "\n";
}

