
/*
 * Nom : Peter Ike
 * Filiere : GSI I - ISTAG
 * Exercice 3 : Gestion des stocks et conditionnement logistique
 */

// Bibliotheque standard pour printf
#include <stdio.h>

// Fonction principale
int main() {
    // Constante : capacite d'un carton
    const int CAPACITE_CARTON = 8;

    // 1. Stock initial
    int stockInitial = 47;
    printf("Stock initial : %d unites\n", stockInitial);

    // 2. Technicien preleve 1 unite pour un test
    stockInitial--;
    printf("Apres prelevement de 1 unite (test) : %d unites\n", stockInitial);

    // 2. Livraison supplementaire de 15 unites
    stockInitial += 15;
    printf("Apres livraison de 15 unites : %d unites\n", stockInitial);

    // 3. Calcul des cartons pleins et restes
    int nbCartonsPleins = stockInitial / CAPACITE_CARTON;
    int unitesRestantes = stockInitial % CAPACITE_CARTON;

    // 4. Taux de remplissage
    double tauxSimple = (unitesRestantes * 100.0) / CAPACITE_CARTON;

    // 5. Bilan complet
    printf("\n--- BILAN DU CONDITIONNEMENT ---\n");
    printf("Stock final : %d unites\n", stockInitial);
    printf("Nombre de cartons pleins : %d\n", nbCartonsPleins);
    printf("Unites restantes non emballees : %d\n", unitesRestantes);
    printf("Taux de remplissage du dernier carton : %.2f %%\n", tauxSimple);

    return 0;
}
