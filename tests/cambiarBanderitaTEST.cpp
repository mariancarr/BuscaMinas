// Tests para la función cambiarBanderita.
// Ver el archovo README.md para ayuda


#include "../ejercicios.h"
#include "../auxiliares.h"
#include "gtest/gtest.h"

using namespace std;
TEST(cambiarBanderitaTEST, quitarBanderitaTEST) {
    tablero t = {
            {cMINA,  cVACIA, cVACIA, cVACIA,  cMINA },
            {cVACIA,  cMINA, cVACIA, cVACIA,  cMINA },
            {cVACIA, cVACIA, cVACIA, cVACIA, cVACIA },
            {cVACIA, cVACIA, cVACIA, cVACIA,  cMINA },
            {cVACIA, cVACIA, cVACIA, cVACIA, cVACIA }
    };

    jugadas j = {{{1, 0}, 2}, {{3,1}, 0}};
    banderitas b0 = {{1, 2}, {3, 2}};

    pos p = {3, 2};
    banderitas b1 = {{1, 2}};
    cambiarBanderita(t, j, p, b0);

    ASSERT_TRUE(b0 == b1);
}

TEST(cambiarBanderitaTEST, quitarBanderitaFalsoTEST) {
    tablero t = {
            {cMINA,  cVACIA, cVACIA, cVACIA,  cMINA },
            {cVACIA,  cMINA, cVACIA, cVACIA,  cMINA },
            {cVACIA, cVACIA, cVACIA, cVACIA, cVACIA },
            {cVACIA, cVACIA, cVACIA, cVACIA,  cMINA },
            {cVACIA, cVACIA, cVACIA, cVACIA, cVACIA }
    };

    jugadas j = {{{1, 0}, 2}, {{3,1}, 0}};
    banderitas b0 = {{1, 2}, {3, 2}};

    pos p = {3, 2};
    banderitas b1 = {{1, 2}, {3, 2}};
    cambiarBanderita(t, j, p, b0);

    ASSERT_FALSE(b0 == b1);
}

TEST(cambiarBanderitaTEST, nuevaBanderitaTEST) {
    tablero t = {
            {cMINA,  cVACIA, cVACIA, cVACIA,  cMINA },
            {cVACIA,  cMINA, cVACIA, cVACIA,  cMINA },
            {cVACIA, cVACIA, cVACIA, cVACIA, cVACIA },
            {cVACIA, cVACIA, cVACIA, cVACIA,  cMINA },
            {cVACIA, cVACIA, cVACIA, cVACIA, cVACIA }
    };

    jugadas j = {{{1, 0}, 2}, {{3,1}, 0}};
    banderitas b0 = {{1, 2}, {3, 2}};

    pos p = {3, 3};
    banderitas b1 = {{1, 2}, {3, 2}, {3, 3}};
    cambiarBanderita(t, j, p, b0);

    ASSERT_TRUE(b0 == b1);
}

TEST(cambiarBanderitaTEST, posicionNoLibreTEST){
    tablero t = {
            {cMINA,  cVACIA, cVACIA, cVACIA,  cMINA },
            {cVACIA,  cMINA, cVACIA, cVACIA,  cMINA },
            {cVACIA, cVACIA, cVACIA, cVACIA, cVACIA },
            {cVACIA, cVACIA, cVACIA, cVACIA,  cMINA },
            {cVACIA, cVACIA, cVACIA, cVACIA, cVACIA }
    };

    jugadas j = {{{1, 0}, 2}, {{3,1}, 0}};
    banderitas b0 = {{1, 2}, {3, 2}};

    pos p = {1, 0};
    banderitas b1 = {{1, 2}, {3, 2}, {1, 0}};
    cambiarBanderita(t, j, p, b0);

    ASSERT_FALSE(b0 == b1);
}

