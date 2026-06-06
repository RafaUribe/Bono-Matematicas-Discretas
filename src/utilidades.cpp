#include <iostream>

using namespace std;

bool validarEntrada(int n, int r)
{
    if(n < 0 || r < 0)
    {
        cout << "\nError: n y r deben ser positivos.\n";
        return false;
    }

    if(r > n)
    {
        cout << "\nError: r no puede ser mayor que n.\n";
        return false;
    }

    return true;
}