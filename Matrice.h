#pragma once

#ifndef MATRICE_H
#define MATRICE_H

#include "Case.h"
#include <stdlib.h>
#include <time.h>

#define TAILLE1 8
#define TAILLE2 8

typedef struct {
	etCase tabMatrice[TAILLE1][TAILLE2];
} etMatrice;

void initialisationMatrice(etMatrice* pMatrice, int dNbreGelatine);

#endif // !MATRICE_H
