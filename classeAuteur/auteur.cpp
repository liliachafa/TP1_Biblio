#include "auteur.h"

Auteur::Auteur(const std::string& nom, const std::string& prenom, int idNum, Date dateNaissance)
 : nom_(nom), prenom_(prenom), idNum_(idNum), dateNaissance_(dateNaissance) {}

std::string const& Auteur::nom() const {
    return nom_;
}

std::string const& Auteur::prenom() const {
    return prenom_;
}
int Auteur::idNum() const {
    return idNum_;
}

Date Auteur::dateNaissance() const {
    return dateNaissance_;
}