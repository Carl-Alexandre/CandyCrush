#include "Affichage.h"

void affichage(etMatrice matrice)
{
    const char* couleurs[] = {
        "🍒",    // red
        "🍬",   // blue
        "🍏",  // green
        "🍋", // yellow
        "🍊", // orange
        "🍇"  // purple
    };

    for (int i = 0; i < TAILLE1; i++)
    {
        for (int j = 0; j < TAILLE2; j++)
        {
            int c = matrice.tabMatrice[i][j].couleur;

            if (c < 0 || c > 5)
                c = 0;

            printf("[%s", couleurs[c]);

            if (matrice.tabMatrice[i][j].gelatine)
                printf("*] ");
            else
                printf(" ] ");
        }
        printf("\n");
    }
}