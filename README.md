# Bono de Programación – Matemáticas Discretas I

## Universidad Nacional de Colombia

**Asignatura:** Matemáticas Discretas I  
**Docente:** Jhoan Sebastian Tenjo García  
**Estudiante:** Rafael Uribe  
**Lenguaje:** C++  
**IDE:** Visual Studio Code  
**Segundo Corte**  

---

# Descripción del Proyecto

Este proyecto desarrolla dos problemas de conteo propuestos en el Bono de Programación de Matemáticas Discretas I.

Los programas fueron implementados en C++ utilizando una arquitectura modular basada en archivos de cabecera (`.h`) y archivos de implementación (`.cpp`), permitiendo reutilización de código, validación de entradas y facilidad de mantenimiento.

Los problemas seleccionados fueron:

1. Calculadora general de permutaciones y k-permutaciones.
2. Calculadora general de combinaciones.

---

# Objetivo

Construir herramientas computacionales que permitan resolver problemas generales de conteo mediante la aplicación de principios combinatorios vistos en clase.

El usuario puede ingresar diferentes valores de entrada y obtener los resultados correspondientes, validando además restricciones matemáticas importantes.

---

# Estructura del Proyecto

```text
Bono-Matematicas-Discretas
│
├── src
│   ├── factorial.h
│   ├── factorial.cpp
│   ├── permutaciones.h
│   ├── permutaciones.cpp
│   ├── combinaciones.h
│   ├── combinaciones.cpp
│   ├── utilidades.h
│   ├── utilidades.cpp
│   └── main.cpp
│
├── pruebas
│   ├── pruebas_permutaciones.txt
│   └── pruebas_combinaciones.txt
│
├── evidencias
│
└── README.md
```

---

# Problema 1: Permutaciones y k-Permutaciones

## Descripción Matemática

Dado un conjunto de n elementos distintos, se desea determinar cuántas formas existen de ordenar r elementos seleccionados del conjunto.

## Fórmula Utilizada

P(n,r) = n! / (n-r)!

donde:

* n = número total de elementos.
* r = cantidad de elementos seleccionados.
* 0 ≤ r ≤ n.

## Algoritmo Implementado

1. Solicitar al usuario los valores de n y r.
2. Validar que los datos sean correctos.
3. Calcular n!.
4. Calcular (n-r)!.
5. Aplicar la fórmula de permutaciones.
6. Mostrar el resultado.

## Validaciones

* n no puede ser negativo.
* r no puede ser negativo.
* r no puede ser mayor que n.

## Complejidad

El cálculo del factorial se realiza de forma iterativa.

Complejidad temporal:

O(n)

Complejidad espacial:

O(1)

---

# Problema 2: Combinaciones

## Descripción Matemática

Determina cuántas formas existen de seleccionar r elementos de un conjunto de n elementos distintos cuando el orden no importa.

## Fórmula Utilizada

C(n,r) = n! / [r!(n-r)!]

## Identidad Verificada

C(n,r) = C(n,n-r)

El programa verifica automáticamente esta propiedad.

## Funcionalidades Implementadas

* Cálculo general de combinaciones.
* Verificación de identidad combinatoria.
* Generación de la fila n del Triángulo de Pascal.
* Validación de entradas.

## Algoritmo Implementado

1. Solicitar n y r.
2. Validar la entrada.
3. Calcular factoriales necesarios.
4. Aplicar la fórmula combinatoria.
5. Verificar la identidad de simetría.
6. Generar la fila correspondiente del Triángulo de Pascal.

## Complejidad

Complejidad temporal:

O(n)

Complejidad espacial:

O(1)

---

# Compilación

Desde la carpeta raíz del proyecto ejecutar en la terminal de Visual Studio Code:

```bash
g++ src/main.cpp src/factorial.cpp src/permutaciones.cpp src/combinaciones.cpp src/utilidades.cpp -o bono.exe
```

---

# Ejecución

Desde la carpeta raíz del proyecto ejecutar en la terminal de Visual Studio Code:

```bash
.\bono.exe
```

---

# Casos de Prueba

## Permutaciones

| n  | r | Resultado           |
| -- | - | ------------------- |
| 5  | 2 | 20                  |
| 10 | 3 | 720                 |
| 20 | 5 | 1860480             |
| 7  | 0 | 1                   |
| 5  | 8 | Error de validación |

---

## Combinaciones

| n  | r | Resultado |
| -- | - | --------- |
| 5  | 2 | 10        |
| 10 | 4 | 210       |
| 20 | 5 | 15504     |
| 8  | 0 | 1         |
| 8  | 8 | 1         |

---

# Evidencias

Las capturas de pantalla de las pruebas realizadas se encuentran en la carpeta:

```text
evidencias/
```

---

# Ejecución del programa

![Ejecución](evidencias/Evidencia%201.JPG)

---

# Conclusiones

Este proyecto permitió relacionar conceptos de combinatoria con técnicas de programación modular en C++.

Se implementaron algoritmos generales para resolver problemas de permutaciones y combinaciones, incluyendo validación de entradas, reutilización de funciones y verificación de propiedades matemáticas fundamentales.

La solución desarrollada demuestra cómo los principios de conteo pueden transformarse en herramientas computacionales reutilizables y eficientes.

---

# Autor

Rafael Uribe

Universidad Nacional de Colombia
Matemáticas Discretas I
