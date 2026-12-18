#include <stdio.h>
#include <stdlib.h>
#include "uvsq_graphics.h"
#include "reduire.h"
#include "moyenne4x3.h"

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
    FILE *fp;

    fp = fopen(nom_image, "rb"); //rb = mode pour lire l'image 

    if (fp == NULL)
    {
        printf("Erreur lors de l'ouverture de l'image");
        return;
    }

    printf("Image ouverte avec succes !");

    fclose(fp);
}

// Affichage de la mosaïque: but = parcour par morceau de 4x3 l'image et associer à chaque morceau la partie de l'image 
// en miniature qui correspond le plus à l'image du morceau de départ recherchée dans pixel-image.liste
void afficher_mosaique()
{
// Parcourir l'image par morceaux de 4 × 3 pixels
void decouper_image(Image image){
    for (int h = 0; h < image.hauteur / 3; h++)
    {
        for (int l = 0; l < image.largeur / 4; l++)
        {
            Pixel moyenne = moyenne4x3(image, h * 3, l * 4);
        }
    }
}

// calcule la différence entre les couleurs RGB de deux pixels
    int distance(Pixel p1, Pixel p2)
{
    int r = p1.rouge - p2.rouge;
    int v = p1.vert - p2.vert;
    int b = p1.bleu - p2.bleu;

    return r*r + v*v + b*b;
}

//Compare la couleur du bloc avec la première petite image
//Compare ensuite avec toutes les autres
//Garde en mémoire la plus petite distance
//Retourne l'indice de la petite image la plus proche
int chercher_image(Pixel moyenne, Pixel moyennes[], int nb_images)
{
    int indice_proche = 0;
    int distance_min = distance(moyenne, moyennes[0]);

    for (int i = 1; i < nb_images; i++)
    {
        int d = distance(moyenne, moyennes[i]);

        if (d < distance_min)
        {
            distance_min = d;
            indice_proche = i;
        }
    }

    return indice_proche;
}	//Trouver la petite image dont la couleur est la plus proche


void creer_mosaique(Image image, Image petites_images[], Pixel moyennes[], int nb_images)
{
    // Parcourir les blocs de l'image de départ
    for (int h = 0; h < image.hauteur / 3; h++)
    {
        for (int l = 0; l < image.largeur / 4; l++)
        {
            // Calculer la couleur moyenne du bloc
            Pixel moyenne = moyenne43(image, h * 3, l * 4);

            // Chercher la petite image qui correspond le mieux
            int indice = chercher_image(moyenne, moyennes, nb_images);

            // Récupérer la petite image choisie
            Image petite = petites_images[indice];

            // Il reste à placer ses pixels dans l'image finale
        }
    }
}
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