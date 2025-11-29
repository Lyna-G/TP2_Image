#include <stdio.h>
#include <string.h>

int main() {
    int hauteur, largeur;
    char unite[3];
    double tailleOctets;

    // Lecture des paramètres
    scanf("%d %d %s", &hauteur, &largeur, unite);

    // Taille de l'image couleur en octets (3 octets par pixel)
    tailleOctets = (double)(hauteur * largeur * 3);

    // Conversion selon l'unité
    if (strcmp(unite, "bt") == 0) {
        tailleOctets *= 8; // octets -> bits
    } else if (strcmp(unite, "ko") == 0) {
        tailleOctets /= 1024.0; // octets -> ko
    } else if (strcmp(unite, "mo") == 0) {
        tailleOctets /= (1024.0 * 1024.0); // octets -> mo
    } else if (strcmp(unite, "go") == 0) {
        tailleOctets /= (1024.0 * 1024.0 * 1024.0); // octets -> go
    } else {
        printf("Unité non reconnue\n");
        return 1;
    }

    // Affichage avec 2 chiffres après la virgule
    printf("%.2f\n", tailleOctets);

    return 0;
}
