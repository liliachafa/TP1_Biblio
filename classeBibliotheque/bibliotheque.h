#ifndef BIBLIOTHEQUE_H
#define BIBLIOTHEQUE_H

#include "../classeAuteur/auteur.h"
#include "../classeDate/date.h"
#include "../classeLecteur/lecteur.h"
#include "../classeLivre/livre.h"
#include "../classeEmprunt/emprunt.h"


class Bibliotheque {

private :
    Auteur auteur_;
    Date date_;
    Lecteur lecteur_;
    Livre livre_;
    Emprunt emprunt_;
public:
    Bibliotheque( const Auteur& auteur, const Date& date, const Lecteur& lecteur, const Livre& livre, const Emprunt& emprunt);
    const Auteur& auteur() const;
    const Date& date() const;
    const Lecteur& lecteur() const;
    const Livre& livre() const;
    const Emprunt& emprunt() const;

    void setAuteur(Auteur& newAuteur);
    void setLivre(Livre& newLivre);
    void setLecteur(Lecteur& newLecteur);

};
#endif