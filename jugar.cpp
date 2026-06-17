#include <iostream>
#include "jugar.h"

using namespace std;

string pedirNombreJugador(){
    string nombreJugador;
    char confirmar;

    do {
        system("cls");
        cout << endl << "::::: Nombre del jugador :::::" << endl;
        cin >> nombreJugador;
        cout << endl;

        cout << "Confirmar (S/N): ";
        cin >> confirmar;
        cout << endl;

    } while(confirmar != 'S' && confirmar != 's');
    return nombreJugador;
}

int tirarDado(){
    int valorDado;
    valorDado = (rand() % 6) + 1;
    return valorDado;
}

void jugar(string &mejorDesc, int &minInvoc, int &partTotales, int &vic, int &der){
    string nombreDescendiente;
    cout << endl << "LOS CINCO DEMONIOS" << endl;
    cout << endl;
    cout << "=========================================================" << endl;
    cout << endl;
    cout << "Otono de 2026. La biblioteca de tu familia profanada." << endl;
    cout << "El Necronomicon abierto. Cinco sigilos brillan en rojo." << endl;
    cout << "Las sombras vagan por el mundo. Solo vos podes sellarlas." << endl;
    cout << "Tienes 15 invocaciones antes del amanecer. Sellalas." << endl;
    cout << endl;
    cout << "=========================================================" << endl;
    system("pause");
    nombreDescendiente = pedirNombreJugador();
    system("cls");
    cout << endl << "El ritual ha comenzado para el descendiente: " << nombreDescendiente << endl;
    cout << "=========================================================" << endl;
    system("pause");


    int dadosJugador[2];
    int intentosRestantes = 15;
    int invocacionActual = 1;
    int sigilosSellados = 0;

    // Estados de los demonios: false = LIBRE, true = SELLADO
   bool demonios[5] = {false, false, false, false, false};
   bool derrotaPorLazamanus = false;
   while (intentosRestantes > 0 && sigilosSellados < 5 && derrotaPorLazamanus == false) {
        system("cls");
        cout << endl << "LOS CINCO DEMONIOS" << endl;
        cout << "_ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _  " << endl;
        cout << "Invocacion " << invocacionActual << " de 15 (quedan " << intentosRestantes << " tiradas)" << endl;
        cout << endl;
        cout << "DESCENDIENTE: " << nombreDescendiente << endl;
        cout <<endl;
        cout << "ESTADO DE LOS SIGILOS:" << endl;

        if (demonios[0] == true)
        {
            cout << "[SELLADO]";
        }
        else
        {
            cout << "[LIBRE]";
        }
        cout << " Baramos -- Sombra del Fuego" << endl;
        if (demonios[1] == true)
        {
            cout << "[SELLADO]";
        }
        else
        {
            cout << "[LIBRE]";
        }
        cout << " Dracolord -- Sombra del Agua" << endl;
        if (demonios[2] == true)
        {
            cout << "[SELLADO]";
        }
        else
        {
            cout << "[LIBRE]";
        }
        cout << " Darck -- Sombra de la Tierra" << endl;
        if (demonios[3] == true)
        {
            cout << "[SELLADO]";
        }
        else
        {
            cout << "[LIBRE]";
        }
        cout << " WhiteKing -- Sombra del Aire" << endl;
        if (demonios[4] == true)
        {
            cout << "[SELLADO]";
        }
        else
        {
            cout << "[LIBRE]";
        }
        cout << " Lazamanus -- Sombra Mayor" << endl;
        cout << "=========================================================" << endl;
        cout << "Presione una tecla para tirar los dados..." << endl;
        system("pause > nul");

        dadosJugador[0] = tirarDado();
        dadosJugador[1] = tirarDado();
        cout << endl;
        cout << "Tirada de dados: [" << dadosJugador[0] << "] [" << dadosJugador[1] << "]" << endl;
        cout << endl;
        cout << "--------------------------------------------------------=" << endl;

        int suma = dadosJugador[0] + dadosJugador[1];

        bool esConsecutivo = false;
        if (dadosJugador[0] > dadosJugador[1])
        {
            if (dadosJugador[0] - dadosJugador[1] == 1)
            {
                esConsecutivo = true;
            }
        }
        else
        {
            if (dadosJugador[1] - dadosJugador[0] == 1)
            {
                esConsecutivo = true;
            }
        }
        bool huboAcierto = false;
        int opcionActual = 1;
        bool mostrarBaramos = false;
        bool mostrarDracolord = false;
        bool mostrarDrack = false;
        bool mostrarWhiteKing = false;
        bool mostrarLazamanus = false;

        //verificamos q condiciones se cumplieron con la tirada actual

        if(dadosJugador[0] == dadosJugador[1] && demonios[0] == false){
           mostrarBaramos = true;
           huboAcierto = true;
        }
        if (suma == 7 && demonios[1] == false  ){
            mostrarDracolord = true;
            huboAcierto = true;
        }
        if (esConsecutivo && demonios[2] == false){
            mostrarDrack = true ;
            huboAcierto = true;
        }
        if (suma >=10 && demonios[3] == false){
            mostrarWhiteKing = true;
            huboAcierto = true;
        }
        if (dadosJugador[0] == dadosJugador[1] && (dadosJugador[0] == 6 || dadosJugador[0] == 5) && demonios[4] == false){
            mostrarLazamanus = true;
            huboAcierto = true;
        }
        if (huboAcierto == true){
            cout << "Combinaciones cumplidas disponibles : " << endl;
            int botonBaramos = 0;
            int botonDracolord = 0;
            int botonDrack = 0;
            int botonWhiteKing = 0;
            int botonLazamanus = 0;

            if (mostrarBaramos == true) {
                cout << opcionActual << " - Baramos (par)" << endl;
                botonBaramos = opcionActual;
                opcionActual++;
            }
            if(mostrarDracolord == true){
                cout << opcionActual << "- Dracolord (suma 7)"<< endl;
                botonDracolord = opcionActual;
                opcionActual++;
            }
            if(mostrarDrack == true ){
                cout << opcionActual << "- Drack (consecutivos)"<< endl;
                botonDrack = opcionActual;
                opcionActual++;
            }
            if (mostrarWhiteKing == true) {
                cout << opcionActual << " - WhiteKing (suma >= 10)" << endl;
                botonWhiteKing = opcionActual;
                opcionActual++;
            }
            if (mostrarLazamanus == true) {
                cout << opcionActual << " - Lazamanus (doble " << dadosJugador[0] << ")" << endl;
                botonLazamanus = opcionActual;
                opcionActual++;
            }
            cout << endl << "QUE SIGILO DESEAS APAGAR ? :  " ;
            int eleccion;
            cin >> eleccion;

        // Proceso de la elección del jugador
        if (eleccion == botonBaramos && mostrarBaramos == true){
                demonios[0] = true;
                 sigilosSellados++;
                 cout << "->  Baramos SELLADO !!!" << endl;
            }
            else if (eleccion == botonDracolord && mostrarDracolord == true){
                demonios[1] = true;
                sigilosSellados++;
                 cout << "->  Dracolord SELLADO !!!" << endl;
            }
            else if (eleccion == botonDrack && mostrarDrack == true){
                demonios[2] = true;
                 sigilosSellados++;
                 cout << "->  Darck SELLADO !!!" << endl;
            }
            else if (eleccion == botonWhiteKing && mostrarWhiteKing == true){
                demonios[3] = true;
                 sigilosSellados++;
                 cout << "->  WhiteKing SELLADO !!!" << endl;
            }
            else if (eleccion == botonLazamanus && mostrarLazamanus == true) {
                demonios[4] = true;
                 sigilosSellados++;
                  cout << "->  Lazamanus SELLADO !!!" << endl;
                  }
            }
            else{
                cout << "La tirada no cumple ninguna combinacion de los demonios libres." << endl;
             cout << "La invocacion ha fallado." << endl;
            }
            if(huboAcierto == false && demonios[4] == false){
                    cout << endl;
                    cout <<" Lazamanus se enfurece por tu fallo y lanza sus 3 dados !?!¿#&%$ " << endl;
                int dadoL1 = tirarDado();
                int dadoL2 = tirarDado();
                int dadoL3 = tirarDado();
                cout << "Dados de Lazamanus: [" << dadoL1 << "] [" << dadoL2 << "] [" << dadoL3 << "]" << endl;

                if(dadoL1 == 6 && dadoL2 == 6 && dadoL3 == 6){
                    derrotaPorLazamanus = true;
                    cout << endl << " TRIPLE 6...LAZAMANUS TE ATRAPOoOoO!!!!..." << endl;
                }


            }
            intentosRestantes --;
            invocacionActual++;
            cout << endl;
            system("pause");

    } //aca termina el bucle
partTotales++;
system("cls");
if (sigilosSellados == 5){
        cout << endl;
        cout << "!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!" << endl;
        cout <<endl;
        cout << "AMANECER. EL RITUAL ESTA COMPLETO." << endl;
        cout << endl;
        cout << "Los cinco sigilos se apagaron uno tras otro." <<endl;
        cout << "El Necromicon se cerro por si solo y volvio a sellarse." << endl;
        cout << nombreDescendiente << " sobrevivio a la noche mas larga de su vida." << endl;
        cout << endl;
        cout << "FIN DE LA PARTIDA : - VICTORIAaAaAaA" << endl;
        cout << endl;
        cout << " Sellaste a los 5 demonios" << endl;
        cout << " Invocaciones utilizadas: " << (invocacionActual - 1)<< " de 15 " << endl;
        vic++;
        cout << endl;
        cout <<"toque una tecla para volver a menu principal...." << endl;
        system("pause > nul");

        int invocacionesUsadas = invocacionActual - 1 ;

        if (minInvoc == 0 || invocacionesUsadas < minInvoc){
            minInvoc = invocacionesUsadas;
            mejorDesc = nombreDescendiente;
        }
     }else{
         cout << "!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!" << endl;
         if(derrotaPorLazamanus == true){
            cout << "LAZAMANUS TE ATRAPO CON UN 666." << endl;
            cout << " " << nombreDescendiente << " fue arrastrado por las sombras de Lazamanus." << endl;
         }else{
         cout << "AMANECE Y LOS SIGILOS SIGUEN BRILLANDO." << endl;
         cout << endl;
         cout << " " << nombreDescendiente << " no logro completar el ritual a tiempo." << endl;
         }
         cout << " Las sombras restantes lo arrastraron entre las paginas del libro," << endl;
        cout << " donde ahora custodiara el Necronomicon hasta que otro descendiente" << endl;
        cout << " repita el ritual." << endl;
        cout << endl;
         cout << "FIN DE LA PARTIDA : DERROTA " << endl;
        cout << endl;
         if(derrotaPorLazamanus == true){
            cout << " Derrotado por el contraataque de Lazamanus" << endl;
        }else{
            cout << " 15 invocaciones agotadas" << endl;
        }
        cout << " Demonios sellados: ";
        int contSellados = 0;
        string nombresDemonios[5] = {"Baramos", "DracoLord", "Darck", "WhiteKing", "Lazamanus"};
         for(int i = 0; i < 5; i++){
            if(demonios[i]== true){
                if(contSellados > 0){
                    cout << ", ";
                }
                cout << nombresDemonios[i];
                contSellados++;
            }
         }
         if(contSellados == 0){
            cout << " Ninguno ";
         }
         cout << endl;
         cout << " Demonios Libres : ";
         int contLibres = 0;
         for(int i = 0; i < 5; i++){
            if(demonios[i] == false){
                if (contLibres > 0){
                    cout << ",";
                }
                cout << nombresDemonios[i];
                contLibres++;
            }
         }
         if(contLibres == 0){
            cout << "ninguno";
         }
         cout << endl;
         der++;
     }
}

