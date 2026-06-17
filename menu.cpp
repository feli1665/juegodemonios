#include <iostream>
#include <string>
#include <cstdlib>
#include "jugar.h"
#include "estadisticas.h"
#include "creditos.h"
using namespace std;
void ejecutarMenu(){
    string mejorDescendiente = "";
    int minInvocaciones = 0;
    int partTotales = 0;
    int victorias = 0;
    int derrotas = 0;
int opcionMenu;
do {
        system("cls");
        cout << "=================================" << endl;
        cout << "       LOS CINCO DEMONIOS        " << endl;
        cout << "=================================" << endl;
        cout << " 1 - JUGAR" << endl;
        cout << " 2 - ESTADISTICAS" << endl;
        cout << " 3 - CREDITOS" << endl;
        cout << " 0 - SALIR" << endl;
        cout << "=================================" << endl;
        cout << "Ingrese una opcion: ";
        cin >> opcionMenu;

        system("cls");
switch (opcionMenu){
            case 1:
                jugar(mejorDescendiente, minInvocaciones, partTotales, victorias, derrotas);
                string pedirNombreJugador();
                break;

                 case 2:
                     estadisticas(mejorDescendiente, minInvocaciones, partTotales, victorias, derrotas);
                     break;

                 case 3:
                    mostrarCreditos();
                break;

                 case 0:
                     cout <<" Gracias por jugar!!! "<<endl;
                break;

                 default:
                     cout <<"Tocaste cualquiera, volve y toca bien"<<endl;
                    break;
                }
                cout << endl;
        system("pause");
}while (opcionMenu != 0);
}
