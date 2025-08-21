// Tests para la función jugarPlus.
// Ver el archovo README.md para ayuda

#include "../ejercicios.h"
#include "../auxiliares.h"
#include "gtest/gtest.h"

using namespace std;

TEST(jugarPlusTEST, soloUnCasilleroTEST) {
    tablero t = {
            { cMINA,  cMINA,  cMINA, cVACIA, cVACIA },
            { cMINA, cVACIA, cMINA,  cMINA,  cVACIA },
            { cMINA,  cMINA,  cMINA, cVACIA, cVACIA },
            { cVACIA, cVACIA, cVACIA, cVACIA, cVACIA},
            { cMINA, cVACIA, cMINA,  cVACIA, cVACIA },
    };

    banderitas b = {{4, 2}, {3, 3}};

    jugadas j = {};
    pos p = {1, 2};
    jugadas x = {{{1, 2}, 5}};

    jugarPlus(t, b, p, j);
    ASSERT_TRUE(sonVectoresIguales(x, j));
}

TEST(jugarPlusTEST, caminoLibreTEST) {
    tablero t = {
            { cMINA,  cMINA,  cMINA, cVACIA, cVACIA },
            { cMINA, cVACIA, cMINA,  cMINA,  cVACIA },
            { cMINA,  cMINA,  cMINA, cVACIA, cVACIA },
            { cVACIA, cVACIA, cVACIA, cVACIA, cVACIA},
            { cMINA, cVACIA, cMINA,  cVACIA, cVACIA },
    };

    banderitas b = {};

    jugadas j = {};
    pos p = {4, 4};
    jugadas x = {{pos(4,3),1},{pos(3,3),2},{pos(2,4),1},
                 {pos(3,4),0},{pos(4,4),0},{pos(2,3),3}};

    jugarPlus(t, b, p, j);
    ASSERT_TRUE(sonVectoresIguales(x, j));
}

TEST(jugarPlusTEST, caminoLargoTEST) {
    tablero y = {
            { cVACIA, cVACIA, cVACIA, cVACIA },
            { cMINA , cVACIA, cVACIA, cVACIA },
            { cVACIA, cVACIA, cVACIA, cVACIA },
            { cVACIA, cVACIA, cVACIA, cVACIA },
    };

    banderitas v =  {{0,0}};

    jugadas j = {};
    pos p = {3, 3};
    jugadas x = {{pos(0,1),1},{pos(0,2),0},{pos(0,3),0},
                 {pos(1,1),1},{pos(1,2),0},{pos(1,3),0},
                 {pos(2,0),1},{pos(2,1),1},{pos(2,2),0},{pos(2,3),0},
                 {pos(3,0),0},{pos(3,1),0},{pos(3,2),0},{pos(3,3),0}
                };


    jugarPlus(y, v, p, j);
    ASSERT_TRUE(sonVectoresIguales(x, j));
}