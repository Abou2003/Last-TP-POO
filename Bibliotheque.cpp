#include "Bibliotheque.h"
#include <iostream>
using namespace std;

Bibliotheque::Bibliotheque(string nom) : nom(nom) {}

Bibliotheque::~Bibliotheque() {
    for (Document* doc : documents)
        delete doc;
}

void Bibliotheque::ajouterDocument(Document* doc) {
    documents.push_back(doc);
}

void Bibliotheque::ajouterMembre(const Membre& m) {
    membres.push_back(m);
}

Document* Bibliotheque::rechercherDocument(int id) {
    for (Document* doc : documents)
        if (doc->getId() == id) return doc;
    return nullptr;
}

Membre* Bibliotheque::rechercherMembre(int id) {
    for (Membre& m : membres)
        if (m.getIdMembre() == id) return &m;
    return nullptr;
}

void Bibliotheque::emprunter(int idMembre, int idDoc) {
    Membre* m = rechercherMembre(idMembre);
    Document* doc = rechercherDocument(idDoc);

    if (!m) { cout << "Erreur : membre introuvable." << endl; return; }
    if (!doc) { cout << "Erreur : document introuvable." << endl; return; }
    if (!doc->isDisponible()) { cout << "Erreur : document deja emprunte." << endl; return; }

    doc->setDisponible(false);
    m->ajouterEmprunt(idDoc);
    cout << "Succes : " << m->getPrenom() << " a emprunte \"" << doc->getTitre() << "\"." << endl;
}

void Bibliotheque::retourner(int idMembre, int idDoc) {
    Membre* m = rechercherMembre(idMembre);
    Document* doc = rechercherDocument(idDoc);

    if (!m) { cout << "Erreur : membre introuvable." << endl; return; }
    if (!doc) { cout << "Erreur : document introuvable." << endl; return; }
    if (doc->isDisponible()) { cout << "Erreur : document non emprunte." << endl; return; }

    doc->setDisponible(true);
    m->retirerEmprunt(idDoc);
    cout << "Retour effectue : \"" << doc->getTitre() << "\" est de nouveau disponible." << endl;
}

void Bibliotheque::afficherCatalogue() const {
    cout << "\n=== Catalogue : " << nom << " ===" << endl;
    for (Document* doc : documents)
        doc->afficher();
}

void Bibliotheque::afficherMembres() const {
    cout << "\n=== Membres ===" << endl;
    for (const Membre& m : membres)
        m.afficher();
}

void Bibliotheque::afficherStatistiques() const {
    int total = documents.size();
    int dispo = 0;
    for (Document* doc : documents)
        if (doc->isDisponible()) dispo++;
    cout << "\n=== Statistiques ===" << endl;
    cout << "Total documents  : " << total << endl;
    cout << "Disponibles      : " << dispo << endl;
    cout << "Emprunts actifs  : " << (total - dispo) << endl;
}
