#include <iostream>

#include "permutaciones.h"
#include "factorial.h"
#include "utilidades.h"

using namespace std;

unsigned long long permutacion(int n, int r)
{
    return factorial(n) / factorial(n-r);
}

void ejecutarModuloPermutaciones()
{
    int n;
    int r;

    cout << "\n=== MODULO DE PERMUTACIONES ===\n";

    cout << "Ingrese n: ";
    cin >> n;

    cout << "Ingrese r: ";
    cin >> r;

    if(!validarEntrada(n,r))
    {
        return;
    }

    cout << "\nFactorial de n = "
         << factorial(n)
         << endl;

    cout << "\nP(" << n << "," << r << ") = "
         << permutacion(n,r)
         << endl;

    cout << "\nProcedimiento:\n";

    cout << "P(" << n << "," << r << ") = "
         << n << "! / "
         << "(" << n-r << ")!"
         << endl;
}