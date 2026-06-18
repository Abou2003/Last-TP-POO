#ifndef MEMBRE_H
#define MEMBRE_H

#include <string>
#include <vector>
#include <iostream>
using namespace std;

class Membre {
private:
    int idMembre;
    string nom;
    string prenom;
    vector<int> documentsEmpruntes;

public:
    Membre(int idMembre, string nom, string prenom);

    int getIdMembre() const;
    string getNom() const;
    string getPrenom() const;
    vector<int> getDocumentsEmpruntes() const;

    void ajouterEmprunt(int idDoc);
    void retirerEmprunt(int idDoc);
    int nbEmpruntsActifs() const;
    void afficher() const;

    bool operator==(const Membre& other) const;
};

#endif
