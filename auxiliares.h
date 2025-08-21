
//
// Este archivo contiene las declaraciones de las funciones auxiliares
// que ustedes necesiten implementar. Tienen que coincidir con el código
// de esas mismas funciones, que estará en auxiliares.cpp
//

#pragma once   // esta línea es para que el archivo se incluya una sola vez

#include "definiciones.h"

int cantidadMinasTablero (tablero& t);
bool posValida(tablero& t, pos p);
bool esPosicionDisponible(tablero& t, banderitas& b, jugadas& j, pos p);
bool posNoEnBanderitas(tablero& t, banderitas& b, pos p);
bool posNoJugada (tablero& t, jugadas& j, pos p);
banderitas quitarBanderita(tablero& t, jugadas& j, pos p, banderitas& b, int i);
bool esPatron121Vertical(tablero& t, jugadas& j, pos p);
bool esPatron121Horizontal(tablero& t, jugadas& j, pos p);
bool posSugeribleDisponibleVertical(tablero& t, banderitas& b, jugadas& j, pos n, pos& p);
bool posSugeribleDisponibleHorizontal(tablero& t, banderitas& b, jugadas& j, pos n, pos& p);
bool buscoPosConPatron121Disponible(tablero& t, banderitas& b, jugadas& j, pos& p);
bool sonVectoresIguales(jugadas x, jugadas j);