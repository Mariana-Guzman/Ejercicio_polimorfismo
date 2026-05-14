# Actividad: Nómina de Empleados en C++


## Evidencia de ejecución

![Evidencia de ejecución](Captura.png)


### Tabla de datos de prueba

| Empleado        | Tipo                  | Salario base | Bono | Salario final |
|-----------------|-----------------------|-------------:|-----:|--------------:|
| Ana Torres      | Desarrollador Junior  | $25,000.00   | 0%   | $25,000.00    |
| Luis Ramirez    | Desarrollador Junior  | $27,000.00   | 0%   | $27,000.00    |
| Maria Gomez     | Desarrollador Senior  | $40,000.00   | 20%  | $48,000.00    |
| Carlos Perez    | Desarrollador Senior  | $45,000.00   | 20%  | $54,000.00    |
| Sofia Mendez    | Líder Técnico         | $60,000.00   | 25%  | $75,000.00    |
| Andres Vargas   | Líder Técnico         | $65,000.00   | 25%  | $81,250.00    |
| Diana Rios      | Tester                | $28,000.00   | 5%   | $29,400.00    |
| Pedro Castillo  | Tester                | $3,000.00    | 5%   | $3,150.00     |
| **TOTAL**       |                       |              |      | **$342,800.00** |



## Explicación del diseño

### 1. ¿Cuál es la clase base y por qué?

La clase base es `Empleado`, porque todos los tipos de trabajadores del programa (junior, senior, líder técnico, tester) comparten un nombre y un salario base. En lugar de repetir eso en cada clase, se pone una sola vez en `Empleado` y las demás clases lo heredan.

### 2. ¿Qué método se sobrescribe en las clases derivadas?

Se sobrescriben dos métodos: `calcularSalario()` y `mostrarInfo()`. 


### 3. ¿Dónde se evidencia el polimorfismo en el programa?

En el `main.cpp`, cuando se recorre el vector

```cpp
for (int i = 0; i < empleados.size(); i++) {
    empleados[i]->mostrarInfo();
    total += empleados[i]->calcularSalario();
}
```

El vector guarda punteros de  `Empleado*`, pero en realidad cada uno apunta a un objeto diferente Cuando se llama a `calcularSalario()`, C++ sabe qué versión del método usar según el tipo real del objeto eso es el polimorfismo en acción. El código del `for` es el mismo para todos, pero el comportamiento cambia dependiendo de qué tipo de empleado es cada uno.

### 4. ¿Por qué sería menos adecuado usar muchos `if` o `switch`?

Si se usara `if` o `switch` para hallar el tipo de empleado, el código del `main` se llenaría de condiciones y cada vez que se agregue un nuevo tipo de empleado habría que ir al `main` y agregar más condiciones, lo cual hace el código más tedioso.
## Dificultad encontrada durante la actividad

**El problema:** Al escribir el constructor de `Desarrollador_junior`, el programa no compilaba y aparecía este error en la línea 4:

```
error: no matching function for call to 'Empleado::Empleado()'
```

No quedaba claro qué significaba porque el código se veía bien a simple vista.

**Parte del código relacionada:**

```cpp
Desarrollador_junior::Desarrollador_junior(string nombre, double salarioBase) {
    this->nombre = nombre;
    this->salarioBase = salarioBase;
}
```

**Qué se entendió:** El problema era que `Empleado` no tenia un constructor vacio, entonces cuando `Desarrollador_junior` no le pasaba nada, intentaba llamar a `Empleado()` que no existe. La solución fue llamar al constructor de la clase base directamente.

```cpp
Desarrollador_junior::Desarrollador_junior(string nombre, double salarioBase)
    : Empleado(nombre, salarioBase) {}
```

Despues de hacer eso, el constructor de `Empleado` recibe los datos correctamente y el error desapareció.

## Uso de IA

Usé IA generativa como apoyo en esta actividad. La utilicé para: aclarar un error de compilación que no entendía.

**Fragmento o idea sugerida por la IA:** Cuando el constructor de `Desarrollador_junior` no compilaba con el error `no matching function for call to 'Empleado::Empleado()'`, la IA explicó que el problema era que C++ intentaba llamar a un constructor vacío de `Empleado` que no existe, y sugirió pasarle los parámetros directamente a la clase base.

**Qué revisé antes de usarlo:** Comparé la versión con error y la versión corregida, y verifiqué que el constructor de `Empleado` en `Empleado.h` recibe `nombre` y `salarioBase` como parámetros obligatorios, así que tenía sentido pasárselos.

**Qué cambié o adapté:** Apliqué la corrección en todos los constructores de las clases derivadas (`Desarrollador_senior`, `Lider_tecnico` y `Tester`) ya que todas heredan de `Empleado` y tenían la misma estructura que `Desarrollador_junior`.

