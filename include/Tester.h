#ifndef TESTER_H
#define TESTER_H
#include "Empleado.h"

class Tester: public Empleado
{
    public:
        Tester(string nombre, double salarioBase);
        double calcularSalario() override;
        void mostrarInfo() override;

};
#endif // TESTER_H
