// Tests para la función perdio.
// Ver el archovo README.md para ayuda

#include "../auxiliares.h"
#include "../ejercicios.h"
#include "gtest/gtest.h"

using namespace std;

TEST(perdioTEST, perdioFalsoTEST) {

    tablero t = {
            {cMINA,  cVACIA, cVACIA, cVACIA,  cMINA },
            {cVACIA,  cMINA, cVACIA, cVACIA,  cMINA },
            {cVACIA, cVACIA, cVACIA, cVACIA, cVACIA },
            {cVACIA, cVACIA, cVACIA, cVACIA,  cMINA },
            {cVACIA, cVACIA, cVACIA, cVACIA, cVACIA }
    };

    jugadas j = {{{1,0}, 2}, {{3,1}, 0}};

    ASSERT_FALSE(perdio(t, j));
}

TEST(perdioTEST, perdioVerdaderoTEST) {

    tablero t = {
            {cMINA,  cVACIA, cVACIA, cVACIA,  cMINA },
            {cVACIA,  cMINA, cVACIA, cVACIA,  cMINA },
            {cVACIA, cVACIA, cVACIA, cVACIA, cVACIA },
            {cVACIA, cVACIA, cVACIA, cVACIA,  cMINA },
            {cVACIA, cVACIA, cVACIA, cVACIA, cVACIA }
    };

    jugadas j = {{{1,0}, 2}, {{3,1}, 0}, {{0, 0}, 1}};

    ASSERT_TRUE(perdio(t, j));
}

TEST(perdioTEST, todasLasPosicionesValidasTEST) {

    tablero t = {
            {cMINA,  cVACIA, cVACIA, cVACIA,  cMINA },
            {cVACIA,  cMINA, cVACIA, cVACIA,  cMINA },
            {cVACIA, cVACIA, cVACIA, cVACIA, cVACIA },
            {cVACIA, cVACIA, cVACIA, cVACIA,  cMINA },
            {cVACIA, cVACIA, cVACIA, cVACIA, cVACIA }
    };

    jugadas jugadasValidas = {
            jugada(pos(0,1),2),jugada(pos(0,2),1),jugada(pos(0, 3),2),
            jugada(pos(1,0),2),jugada(pos(1,2),2), jugada(pos(1,3),1),
            jugada(pos(2,0),1),jugada(pos(2,1),1),jugada(pos(2,2),1),jugada(pos(2,3),2),jugada(pos(2,4),2),
            jugada(pos(3,0),0),jugada(pos(3,1),0),jugada(pos(3,2),0),jugada(pos(3,3),1),
            jugada(pos(4,0),0),jugada(pos(4,1),0),jugada(pos(4,2),0),jugada(pos(4,3),1),jugada(pos(4,4),1),
    };

    jugadas j = jugadasValidas;

    ASSERT_FALSE(perdio(t,j));
}