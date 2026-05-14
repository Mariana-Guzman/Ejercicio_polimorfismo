#ifndef DESARROLLADOR_JUNIOR_H
#define DESARROLLADOR_JUNIOR_H
#include "Empleado.h"

class Desarrollador_junior: public Empleado
{
    public:
        Desarrollador_junior(string nombre, double salarioBase);
        double calcularSalario() override;
        void mostrarInfo() override;
};

#endif // DESARROLLADOR_JUNIOR_H
