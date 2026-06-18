#include <iostream>
#include "Bibliotheque.h"
#include "Livre.h"
#include "Magazine.h"
using namespace std;

int main() {
    Bibliotheque bu("BU Centrale");

    // Documents
    bu.ajouterDocument(new Livre(1, "Le C++ Moderne", 2020, "Dupont", "111-222", 350));
    bu.ajouterDocument(new Livre(2, "Algorithmes", 2018, "Cormen", "333-444", 500));
    bu.ajouterDocument(new Livre(3, "POO en pratique", 2021, "Martin", "555-666", 280));
    bu.ajouterDocument(new Magazine(4, "Science & Vie", 2023, 101, "Mensuel"));
    bu.ajouterDocument(new Magazine(5, "Tech Today", 2024, 45, "Hebdomadaire"));

    // Membres
    bu.ajouterMembre(Membre(1, "Diallo", "Amadou"));
    bu.ajouterMembre(Membre(2, "Seck", "Fatou"));
    bu.ajouterMembre(Membre(3, "Ndiaye", "Omar"));

    // Emprunts
    bu.emprunter(1, 1);
    bu.emprunter(2, 3);
    bu.emprunter(3, 4);

    // Cas d'erreur : document deja emprunte
    bu.emprunter(2, 1);

    // Catalogue
    bu.afficherCatalogue();

    // Retour
    bu.retourner(1, 1);

    // Membres
    bu.afficherMembres();

    // Statistiques
    bu.afficherStatistiques();

    // Polymorphisme
    cout << "\n=== Demonstration polymorphisme ===" << endl;
    // (acces interne non expose, on passe par le catalogue)
    bu.afficherCatalogue();

    return 0;
}
