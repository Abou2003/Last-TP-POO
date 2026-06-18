#include "Livre.h"

Livre::Livre(int id, string titre, int annee, string auteur, string isbn, int nbPages)
    : Document(id, titre, annee), auteur(auteur), isbn(isbn), nbPages(nbPages) {}

void Livre::afficher() const {
    cout << "[Livre] ID:" << id << " | " << titre << " | " << auteur
         << " | ISBN:" << isbn << " | " << nbPages << " pages | " << annee
         << " | " << (disponible ? "Disponible" : "Emprunte") << endl;
}

string Livre::getType() const { return "Livre"; }
