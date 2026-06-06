#include <iostream>

#include "permutaciones.h"
#include "combinaciones.h"

using namespace std;

int main()
{
    int opcion;

    do
    {
        cout << "\n=============================\n";
        cout << " BONO MATEMATICAS DISCRETAS\n";
        cout << "=============================\n";
        cout << "1. Permutaciones\n";
        cout << "2. Combinaciones\n";
        cout << "0. Salir\n";
        cout << "\nSeleccione una opcion: ";

        cin >> opcion;

        switch(opcion)
        {
            case 1:
                ejecutarModuloPermutaciones();
                break;

            case 2:
                ejecutarModuloCombinaciones();
                break;

            case 0:
                cout << "\nPrograma finalizado.\n";
                break;

            default:
                cout << "\nOpcion invalida.\n";
        }

    } while(opcion != 0);

    return 0;
}