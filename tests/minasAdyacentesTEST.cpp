// Tests para la función minasAdyacentes.
// Ver el archivo README.md para ayuda

#include "../ejercicios.h"
#include "../auxiliares.h"
#include "../definiciones.h"
#include "gtest/gtest.h"

using namespace std;

TEST(minasAdyacentesTEST, posicionEnEsquinaTEST){

    tablero t = {
            {cMINA,  cVACIA, cVACIA, cMINA,  cMINA },
            {cVACIA,  cMINA, cVACIA, cVACIA,  cMINA },
            {cVACIA, cVACIA, cVACIA, cVACIA, cVACIA },
            {cVACIA, cVACIA, cVACIA, cVACIA,  cMINA },
            {cVACIA, cVACIA, cVACIA, cVACIA, cVACIA }
    };
    pos p = {0, 0};

    ASSERT_EQ(minasAdyacentes(t, p), 1);}

TEST(minasAdyacentesTEST, posicionCentroTEST){

    tablero t = {
            {cMINA,  cVACIA, cVACIA, cMINA,  cMINA },
            {cVACIA,  cMINA, cVACIA, cVACIA,  cMINA },
            {cVACIA, cVACIA, cVACIA, cVACIA, cVACIA },
            {cVACIA, cVACIA, cVACIA, cVACIA,  cMINA },
            {cVACIA, cVACIA, cVACIA, cVACIA, cVACIA }
    };

    pos p = {2, 2};

    ASSERT_EQ(minasAdyacentes(t, p), 1);}

TEST(minasAdyacentesTEST, casoRandomCeroTEST){

    tablero t = {
            {cMINA,  cVACIA, cVACIA, cMINA,  cMINA },
            {cVACIA,  cMINA, cVACIA, cVACIA,  cMINA },
            {cVACIA, cVACIA, cVACIA, cVACIA, cVACIA },
            {cVACIA, cVACIA, cVACIA, cVACIA,  cMINA },
            {cVACIA, cVACIA, cVACIA, cVACIA, cVACIA }
    };

    pos p = {3, 1};

    ASSERT_EQ(minasAdyacentes(t, p), 0);}

TEST(minasAdyacentesTEST, casoRandoMasDeUnaTEST){

    tablero t = {
            {cMINA,  cVACIA, cVACIA, cMINA,  cMINA },
            {cVACIA,  cMINA, cVACIA, cVACIA,  cMINA },
            {cVACIA, cVACIA, cVACIA, cVACIA, cVACIA },
            {cVACIA, cVACIA, cVACIA, cVACIA,  cMINA },
            {cVACIA, cVACIA, cVACIA, cVACIA, cVACIA }
    };

    pos p = {1, 3};

    ASSERT_EQ(minasAdyacentes(t, p), 3);}