#include "Tester.h"
#include <iostream>

Tester::Tester(string nombre, double salarioBase): Empleado(nombre, salarioBase)
{}
double Tester::calcularSalario(){
    return salarioBase + (salarioBase * 0.05);
}
void Tester::mostrarInfo(){
    cout << "Tester" << "\n";
    Empleado::mostrarInfo();
    cout << "Bono aplicado: 5%" << "\n";
}
