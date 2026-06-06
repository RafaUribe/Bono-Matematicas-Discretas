#include <iostream>

#include "combinaciones.h"
#include "factorial.h"
#include "utilidades.h"

using namespace std;

unsigned long long combinacion(int n, int r)
{
    return factorial(n) /
           (factorial(r) * factorial(n-r));
}

void filaPascal(int n)
{
    for(int r = 0; r <= n; r++)
    {
        cout << combinacion(n,r) << " ";
    }

    cout << endl;
}

void ejecutarModuloCombinaciones()
{
    int n;
    int r;

    cout << "\n=== MODULO DE COMBINACIONES ===\n";

    cout << "Ingrese n: ";
    cin >> n;

    cout << "Ingrese r: ";
    cin >> r;

    if(!validarEntrada(n,r))
    {
        return;
    }

    unsigned long long resultado1 = combinacion(n,r);
    unsigned long long resultado2 = combinacion(n,n-r);

    cout << "\nC(" << n << "," << r << ") = "
         << resultado1 << endl;

    cout << "\nVerificacion de identidad:\n";

    cout << "C(" << n << "," << r << ") = "
         << resultado1 << endl;

    cout << "C(" << n << "," << n-r << ") = "
         << resultado2 << endl;

    if(resultado1 == resultado2)
    {
        cout << "Identidad verificada correctamente.\n";
    }
    else
    {
        cout << "Error en la verificacion.\n";
    }

    cout << "\nFila " << n
         << " del Triangulo de Pascal:\n";

    filaPascal(n);
}