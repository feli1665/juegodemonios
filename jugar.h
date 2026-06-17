#pragma once
#include <string>
//funicon principal del juego
void jugar(std::string &mejorDesc,int &minInvoc,int &partTotales,int &vic, int &der);
std::string pedirNombreJugador();
//funcion de dados
int tirarDado();
void tirarDados(int dados[3],int cantidadDados);
