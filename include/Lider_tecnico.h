#ifndef LIDER_TECNICO_H
#define LIDER_TECNICO_H
#include "Empleado.h"

class Lider_tecnico: public Empleado
{
    public:
        Lider_tecnico(string nombre, double salarioBase);
        double calcularSalario() override;
        void mostrarInfo() override;

};
#endif // LIDER_TECNICO_H
