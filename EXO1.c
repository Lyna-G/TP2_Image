#include <stdio.h>

int main() {
    int hauteur, largeur;
    double tailleKo;
    scanf("%d %d", &hauteur, &largeur);
    tailleKo = (double)(hauteur * largeur) / 1024.0;
    printf("%.2f\n", tailleKo);
    return 0;
}
