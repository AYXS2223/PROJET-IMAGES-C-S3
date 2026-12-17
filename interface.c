#include <stdio.h>
#include <stdlib.h>
#include "uvsq_graphics.h"

#define LARGEUR 1024
#define HAUTEUR 768

#define NB_IMAGES_X 256
#define NB_IMAGES_Y 192

// Variables globales
int niveau_zoom = 0;

int centre_x = LARGEUR / 2;
int centre_y = HAUTEUR / 2;

// Initialisation de la fenêtre
void initialiser_interface()
{
    init_graphics(LARGEUR, HAUTEUR);
}

// Affichage de l'image principale
void afficher_image_initiale(char *nom_image)
{
    // Afficher l'image de départ
}

// Affichage de la mosaïque
void afficher_mosaique()
{
    // Parcourir les morceaux de l'image
    // Associer chaque morceau à une petite image
    // Afficher les petites images
}

// Gestion du zoom
void zoomer()
{
    niveau_zoom++;
    
    // Calculer la nouvelle zone à afficher
    // Agrandir les morceaux
    // Afficher la nouvelle mosaïque
}

// Gestion des déplacements
void deplacer_image(int dx, int dy)
{
    centre_x += dx;
    centre_y += dy;

    // Actualiser l'affichage
}

// Gestion des événements clavier
void gerer_evenements()
{
    // Détecter les touches du clavier
    centre_x -= 20; // Touche Gauche
    centre_x += 20; // Touche Droite

    centre_y -= 20; // Touche Haut
    centre_y += 20; // Touche Bas
    // Appeler zoomer() ou deplacer_image()
}

// Programme principal
int main(int argc, char *argv[])
{
    if (argc != 2)
    {
        printf("Utilisation : mosaique Image_Depart\n");
        return 1;
    }

    initialiser_interface();

    afficher_image_initiale(argv[1]);

    while (1)
    {
        gerer_evenements();
    }

    return 0;
}