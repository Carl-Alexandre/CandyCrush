#include <stdio.h>
#include "Queue.h"
#include "Matrice.h"
#include "Affichage.h"


int main()
{   
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
    setlocale(LC_ALL, ".UTF-8");
    
    printf("🍒 🍬 🍏 🍋 🍊 🍇\n");

    srand((unsigned int)time(NULL));
    etQueue stQueue;
    InitialiserQueue(&stQueue);

    int tests[4] = { 0, 1, 10, 64 };

    for (int t = 0; t < 4; t++)
    {
        int nbGelatine = tests[t];
        etMatrice matrice;

        initialisationMatrice(&matrice, nbGelatine);

        int countGelatine = 0;
        int erreurCouleur = 0;

        affichage(matrice);

        for (int i = 0; i < TAILLE1; i++)
        {
            for (int j = 0; j < TAILLE2; j++)
            {
                if (matrice.tabMatrice[i][j].gelatine)
                    countGelatine++;
                // test 6
                if (matrice.tabMatrice[i][j].couleur < 0 ||
                    matrice.tabMatrice[i][j].couleur > 5)
                {
                    erreurCouleur = 1;
                }
            }
        }

        printf("Gelatine demandee : %d\n", nbGelatine);
        printf("Gelatine trouvee  : %d\n", countGelatine);
        // test 1
        if (nbGelatine == 0)
        {
            if (countGelatine == 0)
                printf("Test: OK\n");
            else
                printf("error Gelatine TC1\n");
        }
        // test 2,3,4,5
        else 
        {
            if (countGelatine == nbGelatine)
                printf("Gelatine: OK\n");
            else
                printf("error Gelatine\n");
        }

        if (erreurCouleur == 0)
            printf("Couleur: OK\n");
        else
            printf("error Couleur\n");

    }

    return 0;
}