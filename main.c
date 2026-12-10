/*******************************************************************************
 * PROGRAMME   : Gestion et analyse des notes d'une classe (sur 20)
 * DESCRIPTION : Saisie controlee des notes (0 a 20), calcul des statistiques
 *               (somme, moyenne, min, max, nombre d'admis), recherche d'une
 *               note cible et inversion du tableau sur place.
 * GROUPE      : Groupe 5
 * AUTEURS     : - ADI Andre
 *               - ADOKOUM Arsene
 *               - ATCHOU Andre Benoit
 *               - BLAOU David
 *               - KOUDEHA Elisee
 * MATIERE     : Algorithmique et Programmation en C
 * DATE        : 10/12/2026
 ******************************************************************************/

#include <stdio.h>

#define TAILLE_MAX 50

int main()
{
    ///Declaration des variables
    float notes[TAILLE_MAX];
    int n, i;
    float somme, moyenne, min, max;
    int nb_admis;
    float cible, temp;
    int nb_occurrences, pos_premiere;

    ///Saisie et affichage
    do
    {
        printf("Entrez le nombre d'etudiants (entre 1 et %d) : ", TAILLE_MAX);
        scanf("%d", &n);
    }
    while (n < 1 || n > TAILLE_MAX);

    for (i = 0; i < n; i++)
    {
        do
        {
            printf("Entrez la note %d (entre 0 et 20) : ", i + 1);
            scanf("%f", &notes[i]);

            if (notes[i] < 0.0 || notes[i] > 20.0)
            {
                printf("Erreur : la note doit etre comprise entre 0 et 20.\n");
            }
        }
        while (notes[i] < 0.0 || notes[i] > 20.0);
    }

    printf("\nListe des notes :\n");
    for (i = 0; i < n; i++)
    {
        printf("Note %d : %.2f\n", i + 1, notes[i]);
    }

    ///Statistiques de base
    somme = 0;
    min = notes[0];
    max = notes[0];
    nb_admis = 0;

    for (i = 0; i < n; i++)
    {
        somme += notes[i];

        if (notes[i] < min)
            min = notes[i];

        if (notes[i] > max)
            max = notes[i];

        if (notes[i] >= 10.0)
            nb_admis++;
    }

    moyenne = somme / n;

    printf("\nStatistiques de la classe :\n");
    printf("Somme des notes : %.2f\n", somme);
    printf("Moyenne de la classe : %.2f\n", moyenne);
    printf("Note minimale : %.2f\n", min);
    printf("Note maximale : %.2f\n", max);
    printf("Nombre d'etudiants admis : %d\n", nb_admis);

    ///Recherche d'une valeur
    printf("\nEntrez la note a rechercher : ");
    scanf("%f", &cible);

    nb_occurrences = 0;
    pos_premiere = -1;

    for (i = 0; i < n; i++)
    {
        if (notes[i] == cible)
        {
            if (pos_premiere == -1)
                pos_premiere = i + 1;

            nb_occurrences++;
        }
    }

    if (nb_occurrences > 0)
    {
        printf("La note %.2f est presente %d fois.\n", cible, nb_occurrences);
        printf("Position de sa premiere occurrence : %d\n", pos_premiere);
    }
    else
    {
        printf("La note %.2f n'est pas presente dans le tableau.\n", cible);
    }

    ///Inversion du tableau sur place
    for (i = 0; i < n / 2; i++)
    {
        temp = notes[i];
        notes[i] = notes[n - 1 - i];
        notes[n - 1 - i] = temp;
    }

    printf("\nTableau apres inversion :\n");
    for (i = 0; i < n; i++)
    {
        printf("Note %d : %.2f\n", i + 1, notes[i]);
    }

    return 0;
}
