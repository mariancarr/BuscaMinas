// Tests para la función sugerir121.
// Ver el archovo README.md para ayuda

#include "../auxiliares.h"
#include "../ejercicios.h"
#include "gtest/gtest.h"

using namespace std;
// esta pos no importa es solo para pasarla y que me devuelva algo en sugerirAutomatico121
pos n;



TEST(sugerirAutomatico121, haySugerenciaTEST) {
    tablero t = {
            { cVACIA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA },
            { cVACIA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA },
            { cVACIA, cVACIA, cVACIA,  cMINA, cVACIA, cVACIA, cVACIA, cVACIA },
            { cVACIA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA },
            { cVACIA,  cMINA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA },
            { cVACIA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA },
            { cVACIA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA },
            { cVACIA, cVACIA, cVACIA,  cMINA, cVACIA,  cMINA, cVACIA, cVACIA },
    };

    jugadas j ={{{3,2},2},{{3,3},1},{{6,3},1},{{6,4},2},
                {{6,5},1},{{7,4},2}
    };

    banderitas b = {{3,1}};

    /*pos que me tiene q devolver el algoritmo*/
    pos p = {5, 4};

    sugerirAutomatico121(t, b, j, n);

    ASSERT_TRUE(n == p);
}

TEST(sugerirAutomatico121, hayDosPatronesPeroUnoNoDisponibleTEST) {
    tablero l = {
            { cVACIA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA },
            { cVACIA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA },
            { cVACIA, cVACIA, cVACIA,  cMINA, cVACIA, cVACIA, cVACIA, cVACIA },
            { cVACIA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA },
            { cVACIA,  cMINA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA },
            { cVACIA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA },
            { cVACIA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA },
            { cVACIA, cVACIA, cVACIA,  cMINA, cVACIA,  cMINA, cVACIA, cVACIA },
    };

    jugadas j ={{{3,2},2},{{3,1},1},{{2,2},1},{{4,2},1},
                {{3,3},1},{{6,3},1},{{6,4},2},{{6,5},1},{{5,4},2}};

    banderitas b = {{7,0}};

    pos p = {7,4};

    sugerirAutomatico121(l, b, j, n);

    ASSERT_TRUE(n == p);
}

TEST(sugerirAutomatico121TEST, pruebaTEST){
    tablero t = {
            { cVACIA,  cMINA, cVACIA, cVACIA, cVACIA },
            { cVACIA, cVACIA, cVACIA, cVACIA, cVACIA },
            { cVACIA,  cMINA, cVACIA, cVACIA, cVACIA },
            { cVACIA, cVACIA, cVACIA, cVACIA, cVACIA },
            { cVACIA, cVACIA, cVACIA, cVACIA, cVACIA }
    };

    jugadas j = {{{1, 0}, 2}, {{3,1}, 0},{{0,2},1},{{2,2},1},
                 {{0,0},0},{{2,0},0}};

    banderitas b = {{3, 2}};

    pos p = {1,1};

    sugerirAutomatico121(t, b, j, n);

    ASSERT_TRUE(n == p);
}

TEST(sugerirAutomatico121, sugerenciaEnBanderitasTEST) {
    tablero t = {
            { cVACIA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA },
            { cVACIA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA },
            { cVACIA,  cMINA, cVACIA,  cMINA, cVACIA, cVACIA, cVACIA, cVACIA },
            { cVACIA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA },
            { cVACIA,  cMINA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA },
            { cVACIA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA },
            { cVACIA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA },
            { cVACIA, cVACIA, cVACIA,  cMINA, cVACIA, cVACIA, cVACIA, cVACIA },
    };

    jugadas j ={{{3,2},2},{{3,3},1},{{6,3},1},{{6,4},2},
                {{6,5},1},{{7,4},2},{{3,0},2},{{4,0},1},{{2,0},1}};

    banderitas b = {{3,1}};

    ASSERT_FALSE(sugerirAutomatico121(t,b,j,n));
}

TEST(sugerirAutomatico121, noHayPatronesJugadosTEST) {
    tablero t = {
            { cVACIA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA },
            { cVACIA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA },
            { cVACIA,  cMINA, cVACIA,  cMINA, cVACIA, cVACIA, cVACIA, cVACIA },
            { cVACIA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA },
            { cVACIA,  cMINA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA },
            { cVACIA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA },
            { cVACIA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA, cVACIA },
            { cVACIA, cVACIA, cVACIA,  cMINA, cVACIA, cVACIA, cVACIA, cVACIA },
    };

    jugadas j ={{{3,2},3},{{3,3},1},{{6,3},1},{{6,4},1},
                {{6,5},0},{{7,4},1}};

    banderitas b = {};

    ASSERT_FALSE(sugerirAutomatico121(t,b,j,n));
}





