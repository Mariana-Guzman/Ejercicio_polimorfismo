#include "Desarrollador_junior.h"
#include <iostream>

Desarrollador_junior::Desarrollador_junior(string nombre, double salarioBase): Empleado(nombre, salarioBase)
{}
double Desarrollador_junior::calcularSalario(){
    return salarioBase;
}
void Desarrollador_junior::mostrarInfo(){
    cout << "Desarrollador junior" << "\n";
    Empleado::mostrarInfo();
}
