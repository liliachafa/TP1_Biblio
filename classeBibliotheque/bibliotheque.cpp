#include "bibliotheque.h"

Bibliotheque::Bibliotheque( const Auteur& auteur, const Date& date, const Lecteur& lecteur, const Livre& livre, const Emprunt& emprunt)
    : auteur_(auteur),date_(date),lecteur_(lecteur),livre_(livre),emprunt_(emprunt) {}

const Auteur& Bibliotheque::auteur() const {
    return auteur_;
}
const Date& Bibliotheque::date() const {
    return date_;
}
const Lecteur& Bibliotheque::lecteur() const {
    return lecteur_;
}
const Livre& Bibliotheque::livre() const {
    return livre_;
}
const Emprunt& Bibliotheque::emprunt() const {
    return emprunt_;
}

void Bibliotheque::setAuteur(Auteur& newAuteur) {
    auteur_=newAuteur;
}
void Bibliotheque::setLivre(Livre& newLivre) {
    livre_=newLivre;
}
void Bibliotheque::setLecteur(Lecteur& newLecteur) {
    lecteur_=newLecteur;
}