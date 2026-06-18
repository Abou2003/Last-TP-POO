
#ifndef DOCUMENT_H
#define DOCUMENT_H

#include <string>
#include <iostream>
using namespace std;

class Document {
protected:
    int id;
    string titre;
    int annee;
    bool disponible;

public:
    Document(int id, string titre, int annee);
    virtual ~Document();

    int getId() const;
    string getTitre() const;
    int getAnnee() const;
    bool isDisponible() const;
    void setDisponible(bool d);

    virtual void afficher() const = 0;
    virtual string getType() const;

    friend ostream& operator<<(ostream& os, const Document& doc);
};

#endif

#endif // DOCUMENT_H_INCLUDED
