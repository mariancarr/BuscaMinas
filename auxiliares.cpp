//
// Este archivo contiene las definiciones de las funciones auxiliares
// que ustedes necesiten implementar. Tienen que coincidir con las 
// declaraciones de auxiliares.h


#include <iostream>

#include "definiciones.h"
#include "ejercicios.h"
#include "auxiliares.h"

using namespace std;


int cantidadMinasTablero (tablero& t){
    int minasTotal= 0;
    for(int i = 0; i < t.size(); i++){
        for (int j = 0; j < t[0].size(); j++){
            if (t[i][j] == true){
                minasTotal++;
            }
        }
    }
    return minasTotal;
}

bool posValida(tablero& t, pos p){
    int filas = t.size();
    int columnas = t.size();
    int i = p.first;
    int j = p.second;

    if(i < filas && i >= 0 && j < columnas && j >= 0){
        return true;
    }
    else { 
        return false;
    }
}

bool esPosicionDisponible(tablero& t, banderitas& b, jugadas& j, pos p){

    if (posNoEnBanderitas(t, b, p) == true && posNoJugada(t,j ,p) == true){
        return true;
    }

    else{
        return false;
    }
}

bool posNoEnBanderitas(tablero& t, banderitas& b, pos p){
    int p1 = p.first;
    int p2 = p.second;
    bool estaDispo = true;

    if (posValida(t, p) == true){
        int i = 0;

        while(i < b.size() && estaDispo == true){
            int b1 = b[i].first;
            int b2 = b[i].second;

            if (b1 == p1 && b2 == p2){
                estaDispo = false;
            }

            i++;
        }
    }

    else {
        estaDispo = false;
    }

    return estaDispo;
}

bool posNoJugada (tablero& t, jugadas& j, pos p){
    int p1 = p.first;
    int p2 = p.second;
    bool estaDispo = true;
    if (posValida(t, p) == true){
        int i = 0;
        while (i < j.size() && estaDispo == true){
            pos jugada = j[i].first;
            int jugada1 = jugada.first;
            int jugada2 = jugada.second;

            if(jugada1 == p1 && jugada2 == p2){
                estaDispo = false;
            }

            i++;
        }
    }

    else{
        estaDispo = false;
    }


    return estaDispo;
}

banderitas quitarBanderita(tablero& t, jugadas& j, pos p, banderitas& b, int i){
    banderitas banderitasSinElemento;
    for (int j = 0; j < b.size(); j++){
        if(b[j] == b[i]){
            continue;
        }

        else{
            banderitasSinElemento.push_back(b[j]);
        }
    }


    return banderitasSinElemento;
}


bool esPatron121Vertical(tablero& t, jugadas& j, pos p){
    int p1 = p.first;
    int p2 = p.second;

    pos x;
    x.first = p.first -1;
    x.second = p.second;

    pos y;
    y.first = p.first + 1;
    y.second = p.second;

    if (posValida(t,x) && posValida(t, y)){

        if(posNoJugada(t, j, x) || posNoJugada(t, j, y)){
            return false;
        }

        else{
            int minasX = minasAdyacentes(t, x);
            int minasY = minasAdyacentes(t, y);

            if(minasX == 1 && minasY == 1){
                return true;
            }

            else {
                return false;
            }
        }
    }

    else{
        return false;
    }

}

bool esPatron121Horizontal(tablero& t, jugadas& j, pos p){
    int p1 = p.first;
    int p2 = p.second;

    pos x;
    x.first = p.first;
    x.second = p.second - 1;

    pos y;
    y.first = p.first;
    y.second = p.second + 1;

    if (posValida(t,x) && posValida(t, y)){

        if(posNoJugada(t, j, x) || posNoJugada(t, j, y)){
            return false;
        }

        else{
            int minasX = minasAdyacentes(t, x);
            int minasY = minasAdyacentes(t, y);

            if(minasX == 1 && minasY == 1){
                return true;
            }

            else {
                return false;
            }
        }
    }

    else{
        return false;
    }

}

bool posSugeribleDisponibleVertical(tablero& t, banderitas& b, jugadas& j, pos n, pos& p){
    p.first = n.first - 1;
    p.second = n.second;

    if(esPosicionDisponible(t, b, j, p)){
        return true;
    }

    else{
        p.first = n.first + 1;
        p.second = n.second;

        if(esPosicionDisponible(t, b, j, p)){
            return true;
        }

        else{
            return false;
        }
    }
}

bool posSugeribleDisponibleHorizontal(tablero& t, banderitas& b, jugadas& j, pos n, pos& p){
    p.first = n.first;
    p.second = n.second - 1;

    if(esPosicionDisponible(t, b, j, p)){
        return true;
    }

    else{
        p.first = n.first;
        p.second = n.second + 1;

        if(esPosicionDisponible(t, b, j, p)){
            return true;
        }

        else{
            return false;
        }
    }
}

bool buscoPosConPatron121Disponible(tablero& t, banderitas& b, jugadas& j, pos& p){
    int i = 0;
    while (i < j.size()){
        int minasPos = j[i].second;

        if(minasPos == 2){
            pos posiblePatron = j[i].first;

            if(esPatron121Horizontal(t, j, posiblePatron)){
                if(posSugeribleDisponibleVertical(t, b, j, posiblePatron, p)){
                    break;
                }
            }

            else if(esPatron121Vertical(t, j, posiblePatron)){
                if(posSugeribleDisponibleHorizontal(t, b, j, posiblePatron, p)){
                    break;
                }

            }
        }
        i++;
    }

//si i tiene el largo de j quiere decir que nunca toco el break, y pongo i = -1 significando que no existe un indice que cumpla lo pedido
    if(i == j.size()){
        return false;
    }

    else {
        return true;
    }
}

bool sonVectoresIguales(jugadas x, jugadas j){
    int cantidadIguales = 0;
    if(j.size()==x.size()){
        for(int i = 0; i<j.size();i++){

            for(int l = 0; l<x.size();l++){
                if(j[i]==x[l]){
                    cantidadIguales++;
                }
            }
        }

    }
    return cantidadIguales==j.size();
}