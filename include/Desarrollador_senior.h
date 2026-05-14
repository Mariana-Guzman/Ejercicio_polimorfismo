#ifndef DESARROLLADOR_SENIOR_H
#define DESARROLLADOR_SENIOR_H
#include "Empleado.h"

class Desarrollador_senior: public Empleado
{
    public:
        Desarrollador_senior(string nombre, double salarioBase);
        double calcularSalario() override;
        void mostrarInfo() override;

};

#endif // DESARROLLADOR_SENIOR_H
