#include <iostream>
#include "estadisticas.h"

using namespace std;

void estadisticas(string mejorDec, int minInvoc, int partTotales, int vic, int der){
    system("cls");

    cout << "!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!" << endl;

    if(minInvoc > 0){
        cout << " " << mejorDec << " Fue quien sello a los 5 Demonios mas rapidamente en " << minInvoc << " invocaciones." << endl;
    }else{
        cout << " Todavia no hay rastros de victorias en este ritual" << endl;
    }
    cout << endl;
    cout << "TOTAL DE PARTIDAS : " << partTotales << endl;
    cout << endl;
    cout << " VICTORIAS : " << vic << endl;
    cout << endl;
    cout <<" DERROTAS : " << der <<endl;
    cout << endl;
    cout << "!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!" << endl;
    system("pause > nul");
}
