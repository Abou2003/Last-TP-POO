#include "Membre.h"
#include <algorithm>

Membre::Membre(int idMembre, string nom, string prenom)
    : idMembre(idMembre), nom(nom), prenom(prenom) {}

int Membre::getIdMembre() const { return idMembre; }
string Membre::getNom() const { return nom; }
string Membre::getPrenom() const { return prenom; }
vector<int> Membre::getDocumentsEmpruntes() const { return documentsEmpruntes; }

void Membre::ajouterEmprunt(int idDoc) {
    documentsEmpruntes.push_back(idDoc);
}

void Membre::retirerEmprunt(int idDoc) {
    auto it = find(documentsEmpruntes.begin(), documentsEmpruntes.end(), idDoc);
    if (it != documentsEmpruntes.end())
        documentsEmpruntes.erase(it);
}

int Membre::nbEmpruntsActifs() const {
    return documentsEmpruntes.size();
}

void Membre::afficher() const {
    cout << "[Membre] ID:" << idMembre << " | " << prenom << " " << nom
         << " | Emprunts actifs: " << nbEmpruntsActifs() << endl;
    for (int id : documentsEmpruntes)
        cout << "   -> Doc ID: " << id << endl;
}

bool Membre::operator==(const Membre& other) const {
    return idMembre == other.idMembre;
}
