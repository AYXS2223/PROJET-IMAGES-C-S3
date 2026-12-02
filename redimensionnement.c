#include <stdlib.h>
#include <stdio.h>
#include "reduire.h"

Image reduire(Image image) {


    Pixel moyenne;
    
    Image imageReduite;
    imageReduite.largeur = image.largeur/2;
    imageReduite.hauteur = image.hauteur/2;

    imageReduite.pixels = malloc (imageReduite.hauteur *sizeof(Pixel*));
    if (imageReduite.pixels == NULL) {
        return (Image){0,0,NULL};
    }

    for (int i=0; i<imageReduite.hauteur; i++) {
        imageReduite.pixels[i]=malloc(imageReduite.largeur*sizeof(Pixel));
        if (imageReduite.pixels[i]==NULL) {
            for (int k=0; k<i; k++) 
                free(imageReduite.pixels[k]);
            free(imageReduite.pixels);
            return (Image){0,0,NULL};
        }
    }

    
    for (int i=0; i<imageReduite.hauteur; i++)
    { for (int j=0; j<imageReduite.largeur; j++) {
        moyenne.rouge = (image.pixels[2*i][2*j].rouge +
                    image.pixels[2*i+1][2*j].rouge +
                    image.pixels[2*i][2*j+1].rouge +
                    image.pixels[2*i+1][2*j+1].rouge
                )/4;

        moyenne.vert = (image.pixels[2*i][2*j].vert +
                    image.pixels[2*i+1][2*j].vert +
                    image.pixels[2*i][2*j+1].vert +
                    image.pixels[2*i+1][2*j+1].vert
                ) /4;

        moyenne.bleu = (image.pixels[2*i][2*j].bleu +
                    image.pixels[2*i+1][2*j].bleu +
                    image.pixels[2*i][2*j+1].bleu +
                    image.pixels[2*i+1][2*j+1].bleu
                ) /4;

        imageReduite.pixels[i][j] = moyenne;

        }
    }
    return imageReduite;

}

Image format_1024(Image image){

    Image imageFormat;

    imageFormat.largeur = 1024;
    imageFormat.hauteur = 768;

    imageFormat.pixels = malloc (imageFormat.hauteur *sizeof(Pixel*));
    if (imageFormat.pixels == NULL) {
        return (Image){0,0,NULL};
    }

    for (int i=0; i<imageFormat.hauteur; i++) {
        imageFormat.pixels[i]=malloc(imageFormat.largeur*sizeof(Pixel));
        if (imageFormat.pixels[i]==NULL) {
            for (int k=0; k<i; k++) 
                free(imageFormat.pixels[k]);
            free(imageFormat.pixels);
            return (Image){0,0,NULL};
        }
    }


    // produit en croix pour une taille quelconque d'image
    // le calcul permet d'être sûr d'avoir à la fin une image de dimensions 1024x768
    for (int i=0; i<768; i++){
        for (int j=0; j<1024; j++) {
            int hauteur = (i * image.hauteur) / 768;
            int largeur = (j * image.largeur) / 1024;
            imageFormat.pixels[i][j]=image.pixels[hauteur][largeur];

        }
    }
    return imageFormat;

}

Image format_512(Image image1024) { 
    return reduire(image1024);
}
//stcoker l'image en format ppm en la déclarant dans le main()
//ecrireImagePPM("images/512x384/image_512.ppm",image512);

Image format_256(Image image512){
    return reduire(image512);
}
//stcoker l'image en format ppm en la déclarant dans le main()
//ecrireImagePPM("images/256x192/image_256.ppm",image256);

Image format_128(Image image256){
    return reduire(image256);
}
//stcoker l'image en format ppm en la déclarant dans le main()
//ecrireImagePPM("images/128x96/image_128.ppm",image128);

Image format_64(Image image128){
    return reduire(image128);
}
//stcoker l'image en format ppm en la déclarant dans le main()
//ecrireImagePPM("images/64x48/image_64.ppm",image64);


Image format_32(Image image64){
    return reduire(image64);
}
//stcoker l'image en format ppm en la déclarant dans le main()
//ecrireImagePPM("images/32x24/image_32.ppm",image32);

Image format_16(Image image32){
    return reduire(image32);
}
//stcoker l'image en format ppm en la déclarant dans le main()
//ecrireImagePPM("images/16x12/image_16.ppm",image16);

Image format_8(Image image16){
    return reduire(image16);
}
//stcoker l'image en format ppm en la déclarant dans le main()
//ecrireImagePPM("images/8x6/image_8.ppm",image8);

Image format_4(Image image8){
    return reduire(image8);
}
//stcoker l'image en format ppm en la déclarant dans le main()
//ecrireImagePPM("images/4x3/image_4.ppm",image4);



