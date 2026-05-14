#include "Lider_tecnico.h"
#include <iostream>

Lider_tecnico::Lider_tecnico(string nombre, double salarioBase): Empleado(nombre, salarioBase)
{}
double Lider_tecnico::calcularSalario(){
    return salarioBase + (salarioBase * 0.25);
}
void Lider_tecnico::mostrarInfo(){
    cout << "Lider tecnico" << "\n";
    Empleado::mostrarInfo();
    cout << "Bono aplicado: 25%" << "\n";
}
