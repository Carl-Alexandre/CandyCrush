#pragma once
#include "Matrice.h"


void initialisationMatrice(etMatrice* pMatrice, int dNbrGelatine) {
  

    // Couleur random

    for (int i = 0; i < TAILLE1; i++) {

        for (int j = 0; j < TAILLE2; j++) {

            pMatrice->tabMatrice[i][j].couleur = (etCouleursCase)(rand() % 6);
            pMatrice->tabMatrice[i][j].gelatine = false;
        }
    }

    // Gelatine random

    for (int k = 0; k < dNbrGelatine; k++) {

        int x, y;

        do {
            x = rand() % TAILLE1;
            y = rand() % TAILLE2;

        }while (pMatrice->tabMatrice[x][y].gelatine);

        pMatrice->tabMatrice[x][y].gelatine = true;

    }
}

