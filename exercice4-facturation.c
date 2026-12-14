
/*
 * Nom : Peter Ike
 * Filiere : GSI I - ISTAG
 * Exercice 4 : Simulateur de facturation et d'acces aux services du SI
 */
#include <stdio.h>

int main() {
    char choix;

    printf("=== GUICHET ETUDIANT - ISTAG ===\n");
    printf("A : Calcul des frais d'inscription et remise\n");
    printf("B : Verification de validation de semestre\n");
    printf("Q : Quitter le programme\n");
    printf("Votre choix : ");
    scanf(" %c", &choix);

    switch (choix) {
        case 'A':
        case 'a': {
            double montantBase, moyenneBac, montantNet;
            int estBoursier;
            double tauxRemise = 0;

            printf("Montant de base de la scolarite : ");
            scanf("%lf", &montantBase);
            printf("Etes-vous boursier ? (1 = Oui, 0 = Non) : ");
            scanf("%d", &estBoursier);
            printf("Moyenne du baccalaureat : ");
            scanf("%lf", &moyenneBac);

            if (estBoursier == 1 && moyenneBac >= 14.0) {
                tauxRemise = 50;
            } else if (estBoursier == 1 || moyenneBac >= 15.0) {
                tauxRemise = 25;
            } else {
                tauxRemise = 0;
            }

            montantNet = montantBase * (1 - tauxRemise / 100.0);
            printf("Taux de remise accorde : %.0f %%\n", tauxRemise);
            printf("Montant net a payer : %.2f\n", montantNet);
            break;
        }
        case 'B':
        case 'b': {
            double note;
            int absences;

            printf("Note finale sur 20 : ");
            scanf("%lf", &note);
            printf("Nombre d'absences injustifiees : ");
            scanf("%d", &absences);

            if (note < 0 || note > 20) {
                printf("Erreur : Note invalide !\n");
            } else if (note >= 10.0 && absences <= 3) {
                printf("Semestre VALIDE\n");
                if (note >= 14.0) {
                    printf("Mention Bien\n");
                }
            } else {
                printf("Semestre NON VALIDE (Rattrapage requis)\n");
            }
            break;
        }
        case 'Q':
        case 'q':
            printf("Au revoir !\n");
            break;
        default:
            printf("Option invalide !\n");
            break;
    }
    return 0;
}
