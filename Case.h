#pragma once
#ifndef CASE_H
enum etCouleursCase {
	red, blue, green, yellow, orange, purple
};

// Une case de la grille
typedef struct
{
    enum etCouleursCase couleur;  // Couleur du pion
    bool gelatine;                 // Présence de gélatine
} etCase;

#endif // !CASE_H
