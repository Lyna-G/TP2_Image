
#include <stdio.h>
#include <string.h>

int main() {
    int hauteur, largeur;
    int dureeFilm, dureeGenerique, ips;
    char unite[3];
    double tailleOctetsCouleur, tailleOctetsNB, tailleTotale;

    scanf("%d %d %d %d %d %s", &hauteur, &largeur, &dureeFilm, &dureeGenerique, &ips, unite);

    tailleOctetsCouleur = (double)(hauteur * largeur * 3);
    tailleOctetsNB = (double)(hauteur * largeur * 1);

    int nbImagesFilm = dureeFilm * ips;
    int nbImagesGenerique = dureeGenerique * ips;

    tailleTotale = nbImagesFilm * tailleOctetsCouleur + nbImagesGenerique * tailleOctetsNB;


    if (strcmp(unite, "bt") == 0) {
        tailleTotale *= 8;
    } else if (strcmp(unite, "ko") == 0) {
        tailleTotale /= 1024.0;
    } else if (strcmp(unite, "mo") == 0) {
        tailleTotale /= (1024.0 * 1024.0);
    } else if (strcmp(unite, "go") == 0) {
        tailleTotale /= (1024.0 * 1024.0 * 1024.0);
    } else {
        printf("Unité non reconnue\n");
        return 1;
    }
    printf("%.2f\n", tailleTotale);
    return 0;
}
