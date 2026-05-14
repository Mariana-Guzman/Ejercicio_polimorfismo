#ifndef EMPLEADO_H
#define EMPLEADO_H
#include <string>
using namespace std;

class Empleado
{
    public:
        Empleado(string nombre, double salarioBase);
        virtual ~Empleado();
        string getNombre();
        double getSalarioBase();
        virtual double calcularSalario() = 0;
        virtual void mostrarInfo();

    protected:
        string nombre;
        double salarioBase;

    private:
};

#endif // EMPLEADO_H
