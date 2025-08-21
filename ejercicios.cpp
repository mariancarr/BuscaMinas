//
// Este archivo contiene las definiciones de las funciones que implementan los ejercicios
//

#include <stdio.h>
#include <iostream>


#include "definiciones.h"
#include "ejercicios.h"
#include "auxiliares.h"

using namespace std;


/******++++**************************** EJERCICIO minasAdyacentes ***********+++***********************/

// le paso una pos tq (i,j)=p
int minasAdyacentes(tablero& t, pos p) {
    int minas = 0;
    int i = p.first;
    int j = p.second;

    for (int adyFila = i-1; adyFila <= i+1; adyFila++){

        for(int adyColumna = j-1; adyColumna <= j+1; adyColumna++){

            pos p2;
            p2.first = adyFila;
            p2.second = adyColumna;
            bool posVal = posValida(t, p2);

            if( p2 != p && posVal){

                if(t[p2.first][p2.second] == cMINA){
                    minas ++;
                }
            }
        }
    }

    return minas;
}

/******++++**************************** EJERCICIO plantarBanderita ***********+++***********************/

void cambiarBanderita(tablero& t, jugadas& j, pos p, banderitas& b) {
    int i = 0;
    int p1 = p.first;
    int p2 = p.second;
    bool posLibre = posNoJugada(t, j, p);
    int m = b.size();
    if(posLibre){
        while (i < b.size()){
            int b1 = b[i].first;
            int b2 = b[i].second;
            if(b1 == p1 && b2 == p2){
                b = quitarBanderita(t, j, p, b, i);
                break;
            }

            i++;
        }
    }
        if(i == b.size()){
            b.push_back(p);
        } 
}

/******++++**************************** EJERCICIO perdio ***********+++***********************/
bool perdio(tablero& t, jugadas& j) {
    bool hayMinaEnPosicion = false;
    int x = 0;

    while (!hayMinaEnPosicion  && x < j.size()){
        pos posicionActual = j[x].first;

        if (t[posicionActual.first][posicionActual.second]== cMINA){
            hayMinaEnPosicion = true;
        }
        x ++;
    }
    
    return hayMinaEnPosicion;
}

/******++++**************************** EJERCICIO gano ***********+++***********************/
bool gano(tablero& t, jugadas& j) {
    bool yaPerdio = perdio(t,j);
    int minasTablero = cantidadMinasTablero(t);
    int tCuadrado = t.size() * t.size();

    if(!yaPerdio && (tCuadrado - minasTablero == j.size())){
        return true;
    }

    else {
        return false;    
    }
}

/******++++**************************** EJERCICIO jugarPlus ***********+++***********************/
void jugarPlus(tablero& t, banderitas& b, pos p, jugadas& j) {
    int p1 = p.first;
    int p2 = p.second;
    int minasAdyP = minasAdyacentes(t,p);
    bool estaDispo = esPosicionDisponible(t, b, j, p);
    

    if(minasAdyP == 0 && estaDispo){
        j.push_back({p, minasAdyP});   
        for(int x = p1 - 1; x <= p1 + 1; x++){
            for(int y = p2 - 1; y <= p2 + 1; y++){
                pos pAdy;
                pAdy.first = x;
                pAdy.second = y;
                jugarPlus(t, b, pAdy, j);
            }
        }

    }

    else if(minasAdyP > 0 && estaDispo){
        j.push_back({p, minasAdyP});
    }
}

/******++++**************************** EJERCICIO sugerirAutomatico121 ***********+++***********************/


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



bool sugerirAutomatico121(tablero& t, banderitas& b, jugadas& j, pos& p) {
   bool res = buscoPosConPatron121Disponible(t, b, j, p);
   if(res){
    return true;
   }
   
    else{
        return false;
    }
}




