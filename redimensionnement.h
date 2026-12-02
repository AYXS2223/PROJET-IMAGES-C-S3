#ifndef REDIMENSIONNEMENT_H
#define REDIMENSIONNEMENT_H

//#include "images.h"

typedef struct
{
    int rouge;
    int vert;
    int bleu;
} Pixel;

typedef struct
{
    int largeur;
    int hauteur;
    Pixel **pixels;
} Image;

Image reduire(Image image);
Image format_1024(Image image);
Image reduire(Image image);
Image format_512(Image image1024);

#endif