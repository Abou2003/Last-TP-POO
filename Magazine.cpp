#include "Magazine.h"

Magazine::Magazine(int id, string titre, int annee, int numero, string periodicite)
    : Document(id, titre, annee), numero(numero), periodicite(periodicite) {}

void Magazine::afficher() const {
    cout << "[Magazine] ID:" << id << " | " << titre << " | N°" << numero
         << " | " << periodicite << " | " << annee
         << " | " << (disponible ? "Disponible" : "Emprunte") << endl;
}

string Magazine::getType() const { return "Magazine"; }
