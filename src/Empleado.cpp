#include "../include/Empleado.h"
#include <iostream>

Empleado::Empleado(string nombre, double salarioBase)
    : nombre(nombre), salarioBase(salarioBase) {}

Empleado::~Empleado() {}

string Empleado::getNombre() {
    return nombre;
}

double Empleado::getSalarioBase() {
    return salarioBase;
}

void Empleado::mostrarInfo() {
    cout << "  Nombre       : " << nombre << "\n";
    cout << "  Salario base : $" << salarioBase << "\n";
    cout << "  Salario final: $" << calcularSalario() << "\n";
}
